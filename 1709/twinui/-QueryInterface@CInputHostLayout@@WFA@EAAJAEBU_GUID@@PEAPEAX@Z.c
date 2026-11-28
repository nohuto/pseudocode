/*
 * XREFs of ?QueryInterface@CInputHostLayout@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180105CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputHostLayout::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager> **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>::QueryInterface(
           (CInputHostLayout *)(a1 - 80),
           a2,
           a3);
}
