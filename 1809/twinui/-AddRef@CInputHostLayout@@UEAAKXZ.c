/*
 * XREFs of ?AddRef@CInputHostLayout@@UEAAKXZ @ 0x18027FD80
 * Callers:
 *     ?AddRef@CInputHostLayout@@WCA@EAAKXZ @ 0x1800BBE10 (-AddRef@CInputHostLayout@@WCA@EAAKXZ.c)
 *     ?AddRef@CInputHostLayout@@WEI@EAAKXZ @ 0x1800BBE20 (-AddRef@CInputHostLayout@@WEI@EAAKXZ.c)
 *     ?AddRef@CInputHostLayout@@WFA@EAAKXZ @ 0x1800BBE30 (-AddRef@CInputHostLayout@@WFA@EAAKXZ.c)
 *     ?AddRef@CInputHostLayout@@WII@EAAKXZ @ 0x1800BBE40 (-AddRef@CInputHostLayout@@WII@EAAKXZ.c)
 *     ?AddRef@CInputHostLayout@@WJA@EAAKXZ @ 0x1800BBE50 (-AddRef@CInputHostLayout@@WJA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CInputHostLayout::AddRef(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IDialogManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::AddRef(this);
}
