/*
 * XREFs of ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801919B0
 * Callers:
 *     ?GetPreferDomain@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18018A750 (-GetPreferDomain@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?GetSQMIDHeader@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18018A7A0 (-GetSQMIDHeader@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18018AFC0 (-GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x18018F8C0 (-ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 *     ?ResetDomain@CConnectedSearchShellService@@UEAAJXZ @ 0x18018FEE0 (-ResetDomain@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180191904 (-_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180191A4C (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180191B0C (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x180191BCC (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180191CD8 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180087988 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCConnectedSearchTransport@@@Z @ 0x180182C0C (--$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCConnec.c)
 *     ?Advise@CConnectedSearchTransport@@QEAAJPEAUIConnectedSearchLogger@@@Z @ 0x18019E5AC (-Advise@CConnectedSearchTransport@@QEAAJPEAUIConnectedSearchLogger@@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_EnsureCommonComponentsInitialized(CConnectedSearchShellService *this)
{
  int v1; // esi
  RTL_SRWLOCK *v3; // rbx
  char v4; // al
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( !*((_BYTE *)this + 256) )
  {
    v3 = (RTL_SRWLOCK *)((char *)this + 248);
    AcquireSRWLockExclusive((PSRWLOCK)this + 31);
    v4 = *((_BYTE *)this + 256);
    v6 = v3;
    if ( !v4 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 33);
      v1 = Microsoft::WRL::Details::MakeAndInitialize<CConnectedSearchTransport,CConnectedSearchTransport,>((CConnectedSearchTransport **)this + 33);
      if ( v1 >= 0 )
      {
        v1 = CConnectedSearchTransport::Advise(
               *((CConnectedSearchTransport **)this + 33),
               (CConnectedSearchShellService *)((char *)this + 104));
        *((_BYTE *)this + 256) = v1 >= 0;
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  }
  return (unsigned int)v1;
}
