/*
 * XREFs of ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x18041575C
 * Callers:
 *     ?ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ @ 0x1802867A8 (-ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1803204FC (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180018D6C (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180018D9C (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CallerIdentity::GetCallerProcessImageName(LPWSTR lpExeName, PDWORD lpdwSize, unsigned int *a3)
{
  int CallingProcessHandle; // ebx
  HANDLE hProcess; // [rsp+40h] [rbp+18h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hProcess);
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 2, &hProcess);
  if ( CallingProcessHandle < 0 )
    goto LABEL_5;
  if ( !QueryFullProcessImageNameW(hProcess, 0, lpExeName, lpdwSize) )
  {
    CallingProcessHandle = ResultFromKnownLastError();
    if ( CallingProcessHandle >= 0 )
      goto LABEL_6;
LABEL_5:
    *lpExeName = 0;
    *lpdwSize = 0;
    goto LABEL_6;
  }
  CallingProcessHandle = 0;
LABEL_6:
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(&hProcess);
  return (unsigned int)CallingProcessHandle;
}
