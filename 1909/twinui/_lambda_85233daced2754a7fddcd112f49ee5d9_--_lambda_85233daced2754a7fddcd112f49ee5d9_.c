/*
 * XREFs of _lambda_85233daced2754a7fddcd112f49ee5d9_::_lambda_85233daced2754a7fddcd112f49ee5d9_ @ 0x18012A5FC
 * Callers:
 *     wil::run_when_complete_nothrow_Microsoft::WRL::FtmBase_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__lambda_85233daced2754a7fddcd112f49ee5d9__&_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_ @ 0x18012A4A8 (wil--run_when_complete_nothrow_Microsoft--WRL--FtmBase_enum_Windows--Internal--Shell--ViewManage.c)
 *     wistd::__function::__func__lambda_85233daced2754a7fddcd112f49ee5d9__long___cdecl(long_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult)_::__clone @ 0x18012DD90 (wistd--__function--__func__lambda_85233daced2754a7fddcd112f49ee5d9__long___cdecl(lo_ea_18012DD90.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800827F8 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall lambda_85233daced2754a7fddcd112f49ee5d9_::_lambda_85233daced2754a7fddcd112f49ee5d9_(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // rcx

  v4 = *a2;
  *a1 = *a2;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  a1[1] = a2[1];
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(a1 + 1);
  return a1;
}
