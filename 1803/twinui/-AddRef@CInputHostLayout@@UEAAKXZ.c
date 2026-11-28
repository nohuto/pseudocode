/*
 * XREFs of ?AddRef@CInputHostLayout@@UEAAKXZ @ 0x18020ECB0
 * Callers:
 *     ?AddRef@CInputHostLayout@@WCA@EAAKXZ @ 0x18006E480 (-AddRef@CInputHostLayout@@WCA@EAAKXZ.c)
 *     ?AddRef@CInputHostLayout@@WEI@EAAKXZ @ 0x18006E490 (-AddRef@CInputHostLayout@@WEI@EAAKXZ.c)
 *     ?AddRef@CInputHostLayout@@WFA@EAAKXZ @ 0x18006E4A0 (-AddRef@CInputHostLayout@@WFA@EAAKXZ.c)
 *     ?AddRef@CInputHostLayout@@WII@EAAKXZ @ 0x18006E4B0 (-AddRef@CInputHostLayout@@WII@EAAKXZ.c)
 *     ?AddRef@CInputHostLayout@@WJA@EAAKXZ @ 0x18006E4C0 (-AddRef@CInputHostLayout@@WJA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CInputHostLayout::AddRef(CInputHostLayout *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IDialogManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::AddRef(this);
}
