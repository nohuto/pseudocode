/*
 * XREFs of _lambda_5ace844276a1a792a6365cb6c7f15881_::__lambda_5ace844276a1a792a6365cb6c7f15881_ @ 0x18014AB8C
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_5ace844276a1a792a6365cb6c7f15881_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18014AED0 (--_G-$CTaskWrapper@V_lambda_5ace844276a1a792a6365cb6c7f15881_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x18014B804 (-PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall lambda_5ace844276a1a792a6365cb6c7f15881_::__lambda_5ace844276a1a792a6365cb6c7f15881_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(a1 + 1));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
