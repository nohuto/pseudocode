/*
 * XREFs of wistd::__function::__func__lambda_85233daced2754a7fddcd112f49ee5d9__long___cdecl(long_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult)_::_scalar_deleting_destructor_ @ 0x18012B340
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x18004A170 (--1CLockScreenInterop@@QEAA@XZ.c)
 */

__int64 *__fastcall wistd::__function::__func__lambda_85233daced2754a7fddcd112f49ee5d9__long___cdecl_long_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__::_scalar_deleting_destructor_(
        __int64 *a1,
        char a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 2);
  CLockScreenInterop::~CLockScreenInterop((CLockScreenInterop *)(a1 + 1));
  *a1 = (__int64)&wistd::__function::__base<long (long,IInspectable *)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
