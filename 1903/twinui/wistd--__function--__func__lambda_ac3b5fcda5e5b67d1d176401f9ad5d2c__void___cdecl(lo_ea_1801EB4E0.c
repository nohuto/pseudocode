/*
 * XREFs of wistd::__function::__func__lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__void___cdecl(long_Windows::Internal::ComposableShell::Tabs::ITabThumbnail__)_::_scalar_deleting_destructor_ @ 0x1801EB4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

Microsoft::WRL::ComPtr<IImmersiveWindowManager> *__fastcall wistd::__function::__func__lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__void___cdecl_long_Windows::Internal::ComposableShell::Tabs::ITabThumbnail____::_scalar_deleting_destructor_(
        Microsoft::WRL::ComPtr<IImmersiveWindowManager> *a1,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 2);
  a1->ptr_ = (IImmersiveWindowManager *)wistd::__function::__base<long (long,IInspectable *)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
