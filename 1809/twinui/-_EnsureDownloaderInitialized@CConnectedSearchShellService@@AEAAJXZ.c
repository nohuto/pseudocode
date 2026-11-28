/*
 * XREFs of ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801948D4
 * Callers:
 *     ?DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z @ 0x18018CF80 (-DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z.c)
 *     ?DownloadTemplate@CConnectedSearchShellService@@UEAAJPEBGK0@Z @ 0x18018D0F0 (-DownloadTemplate@CConnectedSearchShellService@@UEAAJPEBGK0@Z.c)
 *     ?IsTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z @ 0x18018E770 (-IsTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z.c)
 *     ?LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z @ 0x18018E7D0 (-LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?MarkTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180192820 (-MarkTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 *     ?RemoveDownloadedTemplate@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180192CB0 (-RemoveDownloadedTemplate@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x180194690 (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x180194FA4 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1801952E8 (-_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$MakeAndInitialize@VCTemplateDownloader@@V1@PEAVCConnectedSearchTransport@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloader@@$$QEAPEAVCConnectedSearchTransport@@@Z @ 0x180186B40 (--$MakeAndInitialize@VCTemplateDownloader@@V1@PEAVCConnectedSearchTransport@@@Details@WRL@Micros.c)
 *     ??4?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z @ 0x180189F8C (--4-$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z.c)
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180194824 (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::_EnsureDownloaderInitialized(CConnectedSearchShellService *this)
{
  int v2; // edi
  struct CConnectedSearchTransport *v4; // [rsp+38h] [rbp+10h] BYREF
  RTL_SRWLOCK *v5; // [rsp+40h] [rbp+18h] BYREF

  v2 = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((RTL_SRWLOCK *)this);
  if ( v2 >= 0 && !*((_BYTE *)this + 696) )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v5, (RTL_SRWLOCK *)this + 86);
    if ( !*((_BYTE *)this + 696) )
    {
      v4 = (struct CConnectedSearchTransport *)*((_QWORD *)this + 33);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 88);
      v2 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader,CTemplateDownloader,CConnectedSearchTransport *>(
             (CTemplateDownloader **)this + 88,
             &v4);
      if ( v2 >= 0 )
      {
        Microsoft::WRL::ComPtr<INamedPropertyStore>::operator=(
          (__int64 *)(*((_QWORD *)this + 88) + 40LL),
          (__int64)this + 104);
        v2 = 0;
      }
      *((_BYTE *)this + 696) = v2 >= 0;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
  }
  return (unsigned int)v2;
}
