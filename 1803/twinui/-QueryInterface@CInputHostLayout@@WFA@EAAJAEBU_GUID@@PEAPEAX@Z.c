/*
 * XREFs of ?QueryInterface@CInputHostLayout@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006E4F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputHostLayout::QueryInterface(__int64 a1, const GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>::QueryInterface(
           a1 - 80,
           a2,
           a3);
}
