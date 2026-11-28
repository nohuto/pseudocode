/*
 * XREFs of WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C0043AA0
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C00459B8 (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0044240 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleCaptureTokenIdByHandle @ 0x1C0044994 (WfpAleCaptureTokenIdByHandle.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 */

__int64 __fastcall WfpAleSetLogonIdMappedLocalTokenInformation(PKSPIN_LOCK SpinLock, HANDLE TokenHandle)
{
  __int64 v4; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7; // [rsp+78h] [rbp+10h] BYREF
  KSPIN_LOCK v8; // [rsp+80h] [rbp+18h]

  v8 = 0LL;
  LOBYTE(v7) = 1;
  v4 = WfpAleCaptureTokenIdByHandle(TokenHandle);
  if ( !v4 )
  {
    v4 = WfpAleAcquireTokenInformationFromToken(0LL, TokenHandle, (__int64)&v7);
    if ( !v4 )
    {
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      SpinLock[63] = v8;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  if ( TokenHandle && (_BYTE)v7 )
    ObCloseHandle(TokenHandle, 0);
  if ( v4 )
    WfpReportError(v4, "WfpAleSetLogonIdMappedLocalTokenInformation");
  return v4;
}
