/*
 * XREFs of ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B1E70
 * Callers:
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AD8C0 (-LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x1801ADD10 (-LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801ADE50 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18008D1A4 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B20B4 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x1801B9254 (-DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_DownloadPrefetchTemplates(CConnectedSearchShellService *this)
{
  unsigned __int64 v2; // rbx
  int v3; // esi
  const unsigned __int16 *const *v4; // r14
  unsigned __int64 v5; // rbp
  __int64 v6; // rax
  _QWORD v8[4]; // [rsp+30h] [rbp-38h] BYREF
  RTL_SRWLOCK *v9; // [rsp+78h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = CConnectedSearchShellService::_EnsureDownloaderInitialized(this);
  if ( v3 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v9, (RTL_SRWLOCK *)this + 41);
    v4 = (const unsigned __int16 *const *)*((_QWORD *)this + 50);
    v5 = *((_QWORD *)this + 51);
    v6 = *((_QWORD *)this + 53);
    v8[2] = *((_QWORD *)this + 52);
    v8[0] = v4;
    v8[1] = v5;
    v8[3] = v6;
    *((_QWORD *)this + 50) = 0LL;
    *((_QWORD *)this + 52) = 0LL;
    *((_QWORD *)this + 51) = 0LL;
    *((_QWORD *)this + 53) = 0LL;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
    if ( v5 )
    {
      v3 = CTemplateDownloader::DownloadMissingTemplates(*((CTemplateDownloader **)this + 88), v4, v5, 1, 0LL);
      do
        CoTaskMemFree((LPVOID)v4[v2++]);
      while ( v2 < v5 );
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v8);
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v8);
  }
  return (unsigned int)v3;
}
