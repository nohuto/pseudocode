/*
 * XREFs of _lambda_1a0458faa9eb0afafa21d8806d05367a_::__lambda_1a0458faa9eb0afafa21d8806d05367a_ @ 0x1802D7788
 * Callers:
 *     _s_SendEventsToListeners_::_1_::dtor$3 @ 0x1800DDDCE (_s_SendEventsToListeners_--_1_--dtor$3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_1a0458faa9eb0afafa21d8806d05367a_::__lambda_1a0458faa9eb0afafa21d8806d05367a_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)(a1 + 8));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)a1);
}
