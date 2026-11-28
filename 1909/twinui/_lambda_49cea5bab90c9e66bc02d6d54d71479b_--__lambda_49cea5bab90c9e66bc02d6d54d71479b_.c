/*
 * XREFs of _lambda_49cea5bab90c9e66bc02d6d54d71479b_::__lambda_49cea5bab90c9e66bc02d6d54d71479b_ @ 0x1800BE04C
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_6f45459cbe2f850106d42d93512e28b3___ @ 0x1800BDEE8 (CShellChromeControls--_RunAsyncTask__lambda_6f45459cbe2f850106d42d93512e28b3___.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_49cea5bab90c9e66bc02d6d54d71479b___::_scalar_deleting_destructor_ @ 0x1800BE2F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_49cea5bab90c9e66bc02d6d54d71479b___--_scala.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_49cea5bab90c9e66bc02d6d54d71479b_::__lambda_49cea5bab90c9e66bc02d6d54d71479b_(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 24));
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 16));
}
