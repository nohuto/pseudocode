/*
 * XREFs of wistd::__function::__func__lambda_16795923e1c3fbecdcfd7c0d5b8ca95d__long___cdecl(unsigned_long)_::_scalar_deleting_destructor_ @ 0x180198B30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Microsoft::WRL::ComPtr<ICallingProcessInfo> *__fastcall wistd::__function::__func__lambda_16795923e1c3fbecdcfd7c0d5b8ca95d__long___cdecl_unsigned_long__::_scalar_deleting_destructor_(
        Microsoft::WRL::ComPtr<ICallingProcessInfo> *a1,
        char a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 1);
  a1->ptr_ = (ICallingProcessInfo *)wistd::__function::__base<long (long,IInspectable *)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
