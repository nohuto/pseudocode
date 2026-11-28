/*
 * XREFs of wil::RunWhenCompleteNoThrow_Microsoft::WRL::FtmBase_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__lambda_85233daced2754a7fddcd112f49ee5d9__&___ptr64_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_ @ 0x180177C4C
 * Callers:
 *     ?_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1801797F4 (-_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$RunWhenComplete@VFtmBase@WRL@Microsoft@@PEAU?$IAsyncOperation@W4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Foundation@Windows@@V?$function@$$A6AJJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Z@wistd@@@details@wil@@YAJPEAU?$IAsyncOperation@W4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Foundation@Windows@@$$QEAV?$function@$$A6AJJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Z@wistd@@@Z @ 0x180177B44 (--$RunWhenComplete@VFtmBase@WRL@Microsoft@@PEAU-$IAsyncOperation@W4AppRequestHandledResult@ViewM.c)
 *     ?_Tidy@?$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Nil@wistd@@U67@U67@U67@U67@@wistd@@IEAAXXZ @ 0x1803DCE30 (-_Tidy@-$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Ni.c)
 */

__int64 __fastcall wil::RunWhenCompleteNoThrow_Microsoft::WRL::FtmBase_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__lambda_85233daced2754a7fddcd112f49ee5d9______ptr64_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_(
        Windows::Foundation::IAsyncOperation<enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult> *operation,
        CAppCrusher::_NotifyApplicationViaCloseRequest::__l5::<lambda_85233daced2754a7fddcd112f49ee5d9> *func)
{
  unsigned int v4; // ebx
  wistd::function<long __cdecl(long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult)> v6; // [rsp+20h] [rbp-88h] BYREF

  v6._Impl = 0LL;
  v6._Space._Pfn[0] = (void (__fastcall *)())wistd::_Func_impl_wistd::_Callable_obj__lambda_85233daced2754a7fddcd112f49ee5d9__0__wistd::details::function_allocator_wistd::_Func_class_long_long_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_long_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_vftable_;
  v6._Space._Pfn[1] = (void (__fastcall *)())func->marshaledAppCrusher._spAgileReference.ptr_;
  if ( v6._Space._Pfn[1] )
    (*(void (__fastcall **)(void (__fastcall *)()))(*(_QWORD *)v6._Space._Pfn[1] + 8LL))(v6._Space._Pfn[1]);
  v6._Space._Pfn[2] = (void (__fastcall *)())func->spApp.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v6._Space._Buffer[16]);
  v6._Impl = (wistd::_Func_base<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)&v6;
  v4 = wil::details::RunWhenComplete<Microsoft::WRL::FtmBase,Windows::Foundation::IAsyncOperation<enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult> *,wistd::function<long (long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult)>>(
         operation,
         (wistd::_Func_base<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)&v6);
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy((wistd::_Func_class<bool,unsigned short const *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)&v6);
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy((wistd::_Func_class<bool,unsigned short const *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)&v6);
  return v4;
}
