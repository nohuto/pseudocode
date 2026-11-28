/*
 * XREFs of ?TouchSwipeEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x1802338E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall CEdgeUiManager::TouchSwipeEnd(CEdgeUiManager *this, IEdgeUiInput *pEdgeInput)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_rgPointerDevices._parrayT);
  return 0LL;
}
