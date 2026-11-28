/*
 * XREFs of _lambda_bfb91d9e2af00b5e0f3d405adfcbd455_::__lambda_bfb91d9e2af00b5e0f3d405adfcbd455_ @ 0x1802D5220
 * Callers:
 *     _ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync_::_1_::dtor$3 @ 0x1802E0084 (_ModalWindowExperienceManager--_PushLatestFullscreenRectToFrameAsync_--_1_--dtor$3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_bfb91d9e2af00b5e0f3d405adfcbd455_::__lambda_bfb91d9e2af00b5e0f3d405adfcbd455_(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)(a1 + 8));
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)a1);
}
