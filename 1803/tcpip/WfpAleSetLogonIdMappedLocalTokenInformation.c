/*
 * XREFs of WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C0002F30
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C0006CA4 (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpAleCaptureTokenIdByHandle @ 0x1C0002FE4 (WfpAleCaptureTokenIdByHandle.c)
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C000764C (WfpAleAcquireTokenInformationFromToken.c)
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
    v4 = WfpAleAcquireTokenInformationFromToken(0LL, (__int64)&v7);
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
