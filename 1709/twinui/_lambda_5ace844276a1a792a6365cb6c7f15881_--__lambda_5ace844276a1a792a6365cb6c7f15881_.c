/*
 * XREFs of _lambda_5ace844276a1a792a6365cb6c7f15881_::__lambda_5ace844276a1a792a6365cb6c7f15881_ @ 0x180200874
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_5ace844276a1a792a6365cb6c7f15881_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180200BC0 (--_G-$CTaskWrapper@V_lambda_5ace844276a1a792a6365cb6c7f15881_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x180201484 (-PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall lambda_5ace844276a1a792a6365cb6c7f15881_::__lambda_5ace844276a1a792a6365cb6c7f15881_(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)(a1 + 40));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(a1 + 8));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)a1);
}
