/*
 * XREFs of ?Release@CInputHostLayout@@UEAAKXZ @ 0x180019370
 * Callers:
 *     ?Release@CInputHostLayout@@WCA@EAAKXZ @ 0x18006E550 (-Release@CInputHostLayout@@WCA@EAAKXZ.c)
 *     ?Release@CInputHostLayout@@WEI@EAAKXZ @ 0x18006E560 (-Release@CInputHostLayout@@WEI@EAAKXZ.c)
 *     ?Release@CInputHostLayout@@WFA@EAAKXZ @ 0x18006E570 (-Release@CInputHostLayout@@WFA@EAAKXZ.c)
 *     ?Release@CInputHostLayout@@WII@EAAKXZ @ 0x18006E580 (-Release@CInputHostLayout@@WII@EAAKXZ.c)
 *     ?Release@CInputHostLayout@@WJA@EAAKXZ @ 0x18006E590 (-Release@CInputHostLayout@@WJA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CInputHostLayout::Release(CInputHostLayout *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>::Release(this);
}
