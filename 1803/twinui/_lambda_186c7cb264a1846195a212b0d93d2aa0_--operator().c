/*
 * XREFs of _lambda_186c7cb264a1846195a212b0d93d2aa0_::operator() @ 0x18012EE4C
 * Callers:
 *     ?_RecoverViews@ComponentUIPlugin@@AEAAJXZ @ 0x1801328B4 (-_RecoverViews@ComponentUIPlugin@@AEAAJXZ.c)
 * Callees:
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000C6C0 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ?_RegisterForWindowReadiness@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000D4B0 (-_RegisterForWindowReadiness@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001AF1C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18001AFC8 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001AFE0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18012DDDC (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_186c7cb264a1846195a212b0d93d2aa0_::operator()(ComponentUIPlugin **a1)
{
  ComponentUIPlugin *v2; // rbx
  char v3; // r14
  int v4; // eax
  int v5; // edi
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  void *v13; // rdx
  void *v14; // rdx
  void *v15; // rdx
  int v16; // eax
  int v18; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v19; // [rsp+34h] [rbp-3Ch] BYREF
  _BYTE v20[8]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+40h] [rbp-30h] BYREF
  wil::details *v22; // [rsp+48h] [rbp-28h] BYREF
  __int64 v23[3]; // [rsp+50h] [rbp-20h] BYREF
  char v24; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  char v26; // [rsp+A0h] [rbp+30h] BYREF
  unsigned int v27; // [rsp+A8h] [rbp+38h] BYREF
  int v28; // [rsp+B0h] [rbp+40h] BYREF
  int v29; // [rsp+B8h] [rbp+48h] BYREF

  v23[1] = -2LL;
  v2 = *a1;
  v23[2] = (__int64)*a1;
  v3 = 1;
  v24 = 1;
  v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)*a1 + 48LL))(*(_QWORD *)*a1, &v27);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)a1[1] + 32) + 80LL))(
           *((_QWORD *)a1[1] + 32),
           v27,
           v20);
    if ( v5 < 0 )
      goto LABEL_42;
    v21 = 0LL;
    v6 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
           *a1,
           (__int64)&v21);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 787LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v6);
LABEL_41:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      goto LABEL_42;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, int *))(*(_QWORD *)v21 + 80LL))(
           v21,
           L"CUI_IsShowRequested",
           &v28);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 790LL;
      goto LABEL_27;
    }
    if ( v28 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)a1[1] + 32) + 120LL))(
             *((_QWORD *)a1[1] + 32),
             v27,
             1LL);
      v5 = v6;
      if ( v6 < 0 )
      {
        v7 = 793LL;
        goto LABEL_27;
      }
    }
    v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, int *))(*(_QWORD *)v21 + 80LL))(
           v21,
           L"CUI_IsSuspendable",
           &v29);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 797LL;
      goto LABEL_27;
    }
    v8 = 1LL;
    if ( !v29 )
      v8 = (unsigned int)(v28 != 0) + 3;
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)*a1 + 336LL))(*(_QWORD *)*a1, v8);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 806LL;
      goto LABEL_27;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, int *))(*(_QWORD *)v21 + 80LL))(
           v21,
           L"CUI_DialogsEnabled",
           &v18);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 810LL;
      goto LABEL_27;
    }
    LOBYTE(v9) = v18 != 0;
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)a1[1] + 32) + 160LL))(
           *((_QWORD *)a1[1] + 32),
           v27,
           v9);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 811LL;
      goto LABEL_27;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, unsigned int *))(*(_QWORD *)v21 + 80LL))(
           v21,
           L"CUI_HostRights",
           &v19);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 815LL;
      goto LABEL_27;
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**((_QWORD **)a1[1] + 32) + 168LL))(
           *((_QWORD *)a1[1] + 32),
           v27,
           3LL,
           v19);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 817LL;
      goto LABEL_27;
    }
    v6 = ComponentUIPlugin::_RegisterForWindowReadiness(
           a1[1],
           *(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)*a1);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 819LL;
      goto LABEL_27;
    }
    v23[0] = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
            *a1,
            v23);
    v5 = v10;
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v23[0] + 72LL))(v23[0], &v26);
      v5 = v10;
      if ( v10 >= 0 )
      {
        if ( v26 )
        {
          v22 = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
            &v22,
            0LL);
          v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, wil::details **))(*((_QWORD *)a1[1] + 15) + 24LL))(
                  (__int64)a1[1] + 120,
                  v27,
                  0LL,
                  &v22);
          v5 = v12;
          if ( v12 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              830LL,
              (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
              (const char *)(unsigned int)v12);
            if ( v22 )
              wil::details::CloseHandle(v22, v14);
            goto LABEL_40;
          }
          wil::details::SetEvent(v22, v13);
          if ( v22 )
            wil::details::CloseHandle(v22, v15);
        }
        v3 = 0;
        v24 = 0;
        v5 = 0;
LABEL_40:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v23);
        goto LABEL_41;
      }
      v11 = 826LL;
    }
    else
    {
      v11 = 825LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_40;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    766LL,
    (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)(unsigned int)v4);
LABEL_42:
  if ( v3 )
  {
    v24 = 0;
    v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v2 + 336LL))(*(_QWORD *)v2, 0LL);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        762LL,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v16);
  }
  return (unsigned int)v5;
}
