/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180030300
 * Callers:
 *     ?AddRef@CLauncherOptions@@W7EAAKXZ @ 0x1800CBCB0 (-AddRef@CLauncherOptions@@W7EAAKXZ.c)
 *     ?AddRef@CLauncherOptions@@WBA@EAAKXZ @ 0x1800CBCC0 (-AddRef@CLauncherOptions@@WBA@EAAKXZ.c)
 *     ?AddRef@CLauncherOptions@@WBI@EAAKXZ @ 0x1800CBCD0 (-AddRef@CLauncherOptions@@WBI@EAAKXZ.c)
 *     ?AddRef@CLauncherOptions@@WCA@EAAKXZ @ 0x1800CBCE0 (-AddRef@CLauncherOptions@@WCA@EAAKXZ.c)
 *     ?AddRef@CLauncherOptions@@WCI@EAAKXZ @ 0x1800CBCF0 (-AddRef@CLauncherOptions@@WCI@EAAKXZ.c)
 *     ?AddRef@CLauncherOptions@@WGA@EAAKXZ @ 0x1800CBD00 (-AddRef@CLauncherOptions@@WGA@EAAKXZ.c)
 *     ?AddRef@CLauncherOptions@@WGI@EAAKXZ @ 0x1800CBD10 (-AddRef@CLauncherOptions@@WGI@EAAKXZ.c)
 *     ?AddRef@CLauncherOptions@@WHA@EAAKXZ @ 0x1800CBD20 (-AddRef@CLauncherOptions@@WHA@EAAKXZ.c)
 *     ?AddRef@CLauncherOptions@@WHI@EAAKXZ @ 0x1800CBD30 (-AddRef@CLauncherOptions@@WHI@EAAKXZ.c)
 *     ?AddRef@CLauncherOptions@@WIA@EAAKXZ @ 0x1800CBD40 (-AddRef@CLauncherOptions@@WIA@EAAKXZ.c)
 *     ?AddRef@CLauncherOptions@@WII@EAAKXZ @ 0x1800CBD50 (-AddRef@CLauncherOptions@@WII@EAAKXZ.c)
 *     ?AddRef@CLauncherOptions@@WJA@EAAKXZ @ 0x1800CBD60 (-AddRef@CLauncherOptions@@WJA@EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@WDA@EAAKXZ @ 0x1800D1C80 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImme_ea_1800D1C80.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@WDI@EAAKXZ @ 0x1800D1C90 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImme_ea_1800D1C90.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::AddRef(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> *this)
{
  signed __int64 rawValue; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  rawValue = this->refCount_.rawValue;
  while ( rawValue >= 0 )
  {
    v2 = rawValue + 1;
    v3 = rawValue;
    rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&this->refCount_, rawValue + 1, rawValue);
    if ( v3 == rawValue )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
}
