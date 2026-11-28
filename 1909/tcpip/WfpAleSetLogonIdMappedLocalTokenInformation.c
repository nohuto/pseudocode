/*
 * XREFs of WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C00A5ABC
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C00A56F4 (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0024538 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleCaptureTokenIdByHandle @ 0x1C00A5B88 (WfpAleCaptureTokenIdByHandle.c)
 */

__int64 __fastcall WfpAleSetLogonIdMappedLocalTokenInformation(PKSPIN_LOCK SpinLock, HANDLE TokenHandle)
{
  __int64 v4; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+78h] [rbp+28h] BYREF
  __int64 v8; // [rsp+80h] [rbp+30h] BYREF
  char *v9; // [rsp+88h] [rbp+38h] BYREF

  v9 = 0LL;
  v8 = 0LL;
  LOBYTE(v7) = 1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = WfpAleCaptureTokenIdByHandle(TokenHandle);
  if ( !v4 )
  {
    v4 = WfpAleAcquireTokenInformationFromToken(0LL, TokenHandle, (unsigned __int8 *)&v8, &v9, &v7);
    if ( !v4 )
    {
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      SpinLock[63] = (KSPIN_LOCK)v9;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  if ( TokenHandle && (_BYTE)v7 )
    ObCloseHandle(TokenHandle, 0);
  if ( v4 )
    WfpReportError(v4, (int)"WfpAleSetLogonIdMappedLocalTokenInformation");
  return v4;
}
