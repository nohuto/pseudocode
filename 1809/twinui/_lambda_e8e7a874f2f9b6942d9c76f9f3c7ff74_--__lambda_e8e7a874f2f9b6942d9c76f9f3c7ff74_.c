/*
 * XREFs of _lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_::__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_ @ 0x18019EDA0
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18019F100 (--_E-$CTaskWrapper@V_lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x18019FB3C (-PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_::__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(a1 + 1));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
