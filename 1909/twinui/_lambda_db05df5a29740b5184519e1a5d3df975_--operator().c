/*
 * XREFs of _lambda_db05df5a29740b5184519e1a5d3df975_::operator() @ 0x18019F154
 * Callers:
 *     ?_RecoverViews@ComponentUIPlugin@@AEAAJXZ @ 0x1801A2ACC (-_RecoverViews@ComponentUIPlugin@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180013FE0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180086438 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18008C210 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800AB7A8 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801323C0 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ?_RegisterForWindowReadiness@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801A2BE4 (-_RegisterForWindowReadiness@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_db05df5a29740b5184519e1a5d3df975_::operator()(ComponentUIPlugin **a1)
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
  __int64 v16; // rcx
  int v17; // eax
  int v19; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v20; // [rsp+34h] [rbp-3Ch] BYREF
  _BYTE v21[8]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-30h] BYREF
  wil::details *v23; // [rsp+48h] [rbp-28h] BYREF
  __int64 v24[3]; // [rsp+50h] [rbp-20h] BYREF
  char v25; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  char v27; // [rsp+A0h] [rbp+30h] BYREF
  unsigned int v28; // [rsp+A8h] [rbp+38h] BYREF
  int v29; // [rsp+B0h] [rbp+40h] BYREF
  int v30; // [rsp+B8h] [rbp+48h] BYREF

  v24[1] = -2LL;
  v2 = *a1;
  v24[2] = (__int64)*a1;
  v3 = 1;
  v25 = 1;
  v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)*a1 + 48LL))(*(_QWORD *)*a1, &v28);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E0,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_43;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)a1[1] + 32) + 80LL))(
         *((_QWORD *)a1[1] + 32),
         v28,
         v21);
  if ( v5 < 0 )
    goto LABEL_43;
  v22 = 0LL;
  v6 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
         *a1,
         &v22);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = 757LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_41;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, int *))(*(_QWORD *)v22 + 80LL))(
         v22,
         L"CUI_IsShowRequested",
         &v29);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = 760LL;
    goto LABEL_27;
  }
  if ( v29 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)a1[1] + 32) + 120LL))(
           *((_QWORD *)a1[1] + 32),
           v28,
           1LL);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 763LL;
      goto LABEL_27;
    }
  }
  v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, int *))(*(_QWORD *)v22 + 80LL))(
         v22,
         L"CUI_IsSuspendable",
         &v30);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = 767LL;
    goto LABEL_27;
  }
  v8 = 1LL;
  if ( !v30 )
    v8 = (unsigned int)(v29 != 0) + 3;
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)*a1 + 392LL))(*(_QWORD *)*a1, v8);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = 776LL;
    goto LABEL_27;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, int *))(*(_QWORD *)v22 + 80LL))(
         v22,
         L"CUI_DialogsEnabled",
         &v19);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = 780LL;
    goto LABEL_27;
  }
  LOBYTE(v9) = v19 != 0;
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)a1[1] + 32) + 160LL))(
         *((_QWORD *)a1[1] + 32),
         v28,
         v9);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = 781LL;
    goto LABEL_27;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, unsigned int *))(*(_QWORD *)v22 + 80LL))(
         v22,
         L"CUI_HostRights",
         &v20);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = 785LL;
    goto LABEL_27;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**((_QWORD **)a1[1] + 32) + 168LL))(
         *((_QWORD *)a1[1] + 32),
         v28,
         3LL,
         v20);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = 787LL;
    goto LABEL_27;
  }
  v6 = ComponentUIPlugin::_RegisterForWindowReadiness(
         a1[1],
         *(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)*a1);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = 789LL;
    goto LABEL_27;
  }
  v24[0] = 0LL;
  v10 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
          *a1,
          v24);
  v5 = v10;
  if ( v10 < 0 )
  {
    v11 = 795LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_40;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v24[0] + 72LL))(v24[0], &v27);
  v5 = v10;
  if ( v10 < 0 )
  {
    v11 = 796LL;
    goto LABEL_32;
  }
  if ( v27 )
  {
    v23 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      &v23,
      0LL);
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, wil::details **))(*((_QWORD *)a1[1] + 15) + 24LL))(
            (__int64)a1[1] + 120,
            v28,
            0LL,
            &v23);
    v5 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x320,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v12);
      if ( v23 )
        wil::details::CloseHandle(v23, v14);
      goto LABEL_40;
    }
    wil::details::SetEvent(v23, v13);
    if ( v23 )
      wil::details::CloseHandle(v23, v15);
  }
  v3 = 0;
  v25 = 0;
  v5 = 0;
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v24);
LABEL_41:
  v16 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
LABEL_43:
  if ( v3 )
  {
    v25 = 0;
    v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v2 + 392LL))(*(_QWORD *)v2, 0LL);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2DC,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v17);
  }
  return (unsigned int)v5;
}
