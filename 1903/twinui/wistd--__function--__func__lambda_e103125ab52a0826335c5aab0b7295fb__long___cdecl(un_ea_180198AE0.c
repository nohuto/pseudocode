/*
 * XREFs of wistd::__function::__func__lambda_e103125ab52a0826335c5aab0b7295fb__long___cdecl(unsigned_long)_::_scalar_deleting_destructor_ @ 0x180198AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

Microsoft::WRL::ComPtr<IImmersiveWindowManager> *__fastcall wistd::__function::__func__lambda_e103125ab52a0826335c5aab0b7295fb__long___cdecl_unsigned_long__::_scalar_deleting_destructor_(
        Microsoft::WRL::ComPtr<IImmersiveWindowManager> *a1,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  a1->ptr_ = (IImmersiveWindowManager *)wistd::__function::__base<long (long,IInspectable *)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
