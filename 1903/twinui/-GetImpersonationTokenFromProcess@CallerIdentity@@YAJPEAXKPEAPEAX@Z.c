/*
 * XREFs of ?GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z @ 0x180045EB8
 * Callers:
 *     ?CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z @ 0x18000FFE4 (-CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z.c)
 *     ?RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1800A4980 (-RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROC.c)
 *     ?get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x1804234B0 (-get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@S.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180084B90 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 */

__int64 __fastcall CallerIdentity::GetImpersonationTokenFromProcess(
        void *hProcess,
        unsigned int dwExtraTokenAccess,
        void **phToken)
{
  int v5; // edx
  HANDLE v6; // r9
  int Error; // ebx
  CAutoHandle<void *> shPrimaryToken; // [rsp+50h] [rbp+18h] BYREF

  *phToken = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&shPrimaryToken);
  if ( OpenProcessToken(v6, v5 | 0xE, &shPrimaryToken._obj) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( DuplicateTokenEx(
           shPrimaryToken._obj,
           dwExtraTokenAccess | 0xC,
           0LL,
           SecurityImpersonation,
           TokenImpersonation,
           phToken) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
  }
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((CCaptureByMoving<CAutoHandle<void *> > *)&shPrimaryToken);
  return (unsigned int)Error;
}
