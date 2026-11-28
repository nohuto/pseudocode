/*
 * XREFs of ?AddRef@CInputHostLayout@@UEAAKXZ @ 0x18029BC00
 * Callers:
 *     ?AddRef@CInputHostLayout@@WCA@EAAKXZ @ 0x1800D6990 (-AddRef@CInputHostLayout@@WCA@EAAKXZ.c)
 *     ?AddRef@CInputHostLayout@@WEI@EAAKXZ @ 0x1800D69A0 (-AddRef@CInputHostLayout@@WEI@EAAKXZ.c)
 *     ?AddRef@CInputHostLayout@@WFA@EAAKXZ @ 0x1800D69B0 (-AddRef@CInputHostLayout@@WFA@EAAKXZ.c)
 *     ?AddRef@CInputHostLayout@@WII@EAAKXZ @ 0x1800D69C0 (-AddRef@CInputHostLayout@@WII@EAAKXZ.c)
 *     ?AddRef@CInputHostLayout@@WJA@EAAKXZ @ 0x1800D69D0 (-AddRef@CInputHostLayout@@WJA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CInputHostLayout::AddRef(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IDialogManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::AddRef(this);
}
