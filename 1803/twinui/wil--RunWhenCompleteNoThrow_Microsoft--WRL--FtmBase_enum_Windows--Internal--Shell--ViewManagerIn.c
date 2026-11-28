/*
 * XREFs of wil::RunWhenCompleteNoThrow_Microsoft::WRL::FtmBase_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__lambda_85233daced2754a7fddcd112f49ee5d9__&___ptr64_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_ @ 0x1800B2954
 * Callers:
 *     ?_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1800B5274 (-_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$RunWhenComplete@VFtmBase@WRL@Microsoft@@PEAU?$IAsyncOperation@W4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Foundation@Windows@@V?$function@$$A6AJJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Z@wistd@@@details@wil@@YAJPEAU?$IAsyncOperation@W4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Foundation@Windows@@$$QEAV?$function@$$A6AJJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Z@wistd@@@Z @ 0x1800B2838 (--$RunWhenComplete@VFtmBase@WRL@Microsoft@@PEAU-$IAsyncOperation@W4AppRequestHandledResult@ViewM.c)
 *     ?_Tidy@?$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Nil@wistd@@U67@U67@U67@U67@@wistd@@IEAAXXZ @ 0x180375C68 (-_Tidy@-$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Ni.c)
 */

__int64 __fastcall wil::RunWhenCompleteNoThrow_Microsoft::WRL::FtmBase_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__lambda_85233daced2754a7fddcd112f49ee5d9______ptr64_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_(
        __int64 a1,
        __int64 *a2)
{
  unsigned int v4; // ebx
  __int64 (__fastcall **v6)(); // [rsp+20h] [rbp-88h] BYREF
  __int64 v7; // [rsp+28h] [rbp-80h]
  __int64 v8[11]; // [rsp+30h] [rbp-78h] BYREF
  __int64 (__fastcall ***v9)(); // [rsp+88h] [rbp-20h]

  v9 = 0LL;
  v6 = off_1803FE8F0;
  v7 = *a2;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  v8[0] = a2[1];
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v8);
  v9 = &v6;
  v4 = wil::details::RunWhenComplete<Microsoft::WRL::FtmBase,Windows::Foundation::IAsyncOperation<enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult> *,wistd::function<long (long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult)>>(
         a1,
         (__int64)&v6);
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(&v6);
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(&v6);
  return v4;
}
