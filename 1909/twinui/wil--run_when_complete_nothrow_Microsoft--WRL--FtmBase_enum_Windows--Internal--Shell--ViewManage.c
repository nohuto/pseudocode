/*
 * XREFs of wil::run_when_complete_nothrow_Microsoft::WRL::FtmBase_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__lambda_85233daced2754a7fddcd112f49ee5d9__&_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_ @ 0x18012A4A8
 * Callers:
 *     ?_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18012DA98 (-_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x18001CCD8 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x18004A170 (--1CLockScreenInterop@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??$RunWhenComplete@VFtmBase@WRL@Microsoft@@PEAU?$IAsyncOperation@W4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Foundation@Windows@@V?$function@$$A6AJJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Z@wistd@@@details@wil@@YAJPEAU?$IAsyncOperation@W4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Foundation@Windows@@$$QEAV?$function@$$A6AJJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Z@wistd@@@Z @ 0x18012A37C (--$RunWhenComplete@VFtmBase@WRL@Microsoft@@PEAU-$IAsyncOperation@W4AppRequestHandledResult@ViewM.c)
 *     _lambda_85233daced2754a7fddcd112f49ee5d9_::_lambda_85233daced2754a7fddcd112f49ee5d9_ @ 0x18012A5FC (_lambda_85233daced2754a7fddcd112f49ee5d9_--_lambda_85233daced2754a7fddcd112f49ee5d9_.c)
 */

__int64 __fastcall wil::run_when_complete_nothrow_Microsoft::WRL::FtmBase_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__lambda_85233daced2754a7fddcd112f49ee5d9____enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_(
        __int64 a1)
{
  __int64 *v2; // rbx
  __int64 *v3; // rcx
  unsigned int v4; // ebx
  char v6[16]; // [rsp+20h] [rbp-49h] BYREF
  char v7[8]; // [rsp+30h] [rbp-39h] BYREF
  __int64 (__fastcall **v8)(); // [rsp+38h] [rbp-31h] BYREF
  __int64 v9; // [rsp+40h] [rbp-29h] BYREF
  __int64 v10; // [rsp+48h] [rbp-21h] BYREF
  __int64 (__fastcall ***v11)(); // [rsp+A0h] [rbp+37h]

  v2 = (__int64 *)lambda_85233daced2754a7fddcd112f49ee5d9_::_lambda_85233daced2754a7fddcd112f49ee5d9_(v6);
  v11 = 0LL;
  v8 = off_180479218;
  v9 = 0LL;
  if ( &v9 != v2 )
  {
    v9 = *v2;
    *v2 = 0LL;
  }
  v3 = v2 + 1;
  v10 = 0LL;
  if ( &v10 != v2 + 1 )
  {
    v10 = *v3;
    *v3 = 0LL;
  }
  v11 = &v8;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v3);
  CLockScreenInterop::~CLockScreenInterop((CLockScreenInterop *)v2);
  v4 = wil::details::RunWhenComplete<Microsoft::WRL::FtmBase,Windows::Foundation::IAsyncOperation<enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult> *,wistd::function<long (long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult)>>(
         a1,
         (__int64)v7);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v7);
  return v4;
}
