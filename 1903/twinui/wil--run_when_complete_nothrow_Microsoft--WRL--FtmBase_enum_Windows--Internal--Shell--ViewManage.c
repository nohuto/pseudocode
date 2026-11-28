/*
 * XREFs of wil::run_when_complete_nothrow_Microsoft::WRL::FtmBase_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__lambda_85233daced2754a7fddcd112f49ee5d9__&_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_ @ 0x180129708
 * Callers:
 *     ?_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18012CCF8 (-_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x1800146C0 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x180061540 (--1CLockScreenInterop@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$RunWhenComplete@VFtmBase@WRL@Microsoft@@PEAU?$IAsyncOperation@W4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Foundation@Windows@@V?$function@$$A6AJJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Z@wistd@@@details@wil@@YAJPEAU?$IAsyncOperation@W4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Foundation@Windows@@$$QEAV?$function@$$A6AJJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Z@wistd@@@Z @ 0x1801295DC (--$RunWhenComplete@VFtmBase@WRL@Microsoft@@PEAU-$IAsyncOperation@W4AppRequestHandledResult@ViewM.c)
 *     _lambda_85233daced2754a7fddcd112f49ee5d9_::_lambda_85233daced2754a7fddcd112f49ee5d9_ @ 0x18012985C (_lambda_85233daced2754a7fddcd112f49ee5d9_--_lambda_85233daced2754a7fddcd112f49ee5d9_.c)
 */

__int64 __fastcall wil::run_when_complete_nothrow_Microsoft::WRL::FtmBase_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__lambda_85233daced2754a7fddcd112f49ee5d9____enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_(
        Windows::Foundation::IAsyncOperation<enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult> *operation,
        CAppCrusher::_NotifyApplicationViaCloseRequest::__l5::<lambda_85233daced2754a7fddcd112f49ee5d9> *func)
{
  __int64 v3; // rax
  CLockScreenInterop *v4; // rbx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v5; // rcx
  unsigned int v6; // ebx
  CAppCrusher::_NotifyApplicationViaCloseRequest::__l5::<lambda_85233daced2754a7fddcd112f49ee5d9> __that; // [rsp+20h] [rbp-49h] BYREF
  wistd::function<long __cdecl(long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult)> v9; // [rsp+30h] [rbp-39h] BYREF

  lambda_85233daced2754a7fddcd112f49ee5d9_::_lambda_85233daced2754a7fddcd112f49ee5d9_(&__that);
  v4 = (CLockScreenInterop *)v3;
  v9.__f_ = 0LL;
  v9.__buf_.__align = (unsigned __int64)wistd::__function::__func__lambda_85233daced2754a7fddcd112f49ee5d9__long___cdecl_long_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__::_vftable_;
  *(_QWORD *)&v9.__buf_.__data[8] = 0LL;
  if ( &v9.__buf_.__data[8] != (unsigned __int8 *)v3 )
  {
    *(_QWORD *)&v9.__buf_.__data[8] = *(_QWORD *)v3;
    *(_QWORD *)v3 = 0LL;
  }
  v5 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)(v3 + 8);
  *(_QWORD *)&v9.__buf_.__data[16] = 0LL;
  if ( &v9.__buf_.__data[16] != (unsigned __int8 *)(v3 + 8) )
  {
    *(Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v9.__buf_.__data[16] = (Microsoft::WRL::ComPtr<ICallingProcessInfo>)v5->ptr_;
    v5->ptr_ = 0LL;
  }
  v9.__f_ = (wistd::__function::__base<long __cdecl(long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult)> *)&v9.__buf_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v5);
  CLockScreenInterop::~CLockScreenInterop(v4);
  v6 = wil::details::RunWhenComplete<Microsoft::WRL::FtmBase,Windows::Foundation::IAsyncOperation<enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult> *,wistd::function<long (long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult)>>(
         operation,
         &v9);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((wistd::function<bool __cdecl(unsigned short const *)> *)&v9);
  return v6;
}
