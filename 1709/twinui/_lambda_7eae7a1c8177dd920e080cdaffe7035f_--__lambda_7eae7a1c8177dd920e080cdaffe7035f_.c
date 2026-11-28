/*
 * XREFs of _lambda_7eae7a1c8177dd920e080cdaffe7035f_::__lambda_7eae7a1c8177dd920e080cdaffe7035f_ @ 0x180264204
 * Callers:
 *     _FullScreenPositioner::UnsubscribeFromServices_::_1_::dtor$5 @ 0x1802655B0 (_FullScreenPositioner--UnsubscribeFromServices_--_1_--dtor$5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_7eae7a1c8177dd920e080cdaffe7035f_::__lambda_7eae7a1c8177dd920e080cdaffe7035f_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)(a1 + 8));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)a1);
}
