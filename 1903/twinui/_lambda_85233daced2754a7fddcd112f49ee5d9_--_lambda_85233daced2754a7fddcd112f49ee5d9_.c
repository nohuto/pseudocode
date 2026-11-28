/*
 * XREFs of _lambda_85233daced2754a7fddcd112f49ee5d9_::_lambda_85233daced2754a7fddcd112f49ee5d9_ @ 0x18012985C
 * Callers:
 *     wil::run_when_complete_nothrow_Microsoft::WRL::FtmBase_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__lambda_85233daced2754a7fddcd112f49ee5d9__&_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_ @ 0x180129708 (wil--run_when_complete_nothrow_Microsoft--WRL--FtmBase_enum_Windows--Internal--Shell--ViewManage.c)
 *     wistd::__function::__func__lambda_85233daced2754a7fddcd112f49ee5d9__long___cdecl(long_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult)_::__clone @ 0x18012CFF0 (wistd--__function--__func__lambda_85233daced2754a7fddcd112f49ee5d9__long___cdecl(lo_ea_18012CFF0.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_85233daced2754a7fddcd112f49ee5d9_::_lambda_85233daced2754a7fddcd112f49ee5d9_(
        const CAppCrusher::_NotifyApplicationViaCloseRequest::__l5::<lambda_85233daced2754a7fddcd112f49ee5d9> *__that,
        __int64 a2)
{
  IAgileReference *v4; // rcx

  v4 = *(IAgileReference **)a2;
  __that->marshaledAppCrusher.m_agileRef.ptr_ = *(IAgileReference **)a2;
  if ( v4 )
    v4->AddRef(v4);
  __that->spApp.ptr_ = *(IImmersiveApplication **)(a2 + 8);
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&__that->spApp);
}
