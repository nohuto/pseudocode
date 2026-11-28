/*
 * XREFs of ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1801A21F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000C708 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180013FE0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180086438 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18008C210 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x180090A34 (--$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x180090BAC (--$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801121B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801A079C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@C.c)
 *     ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x1801A1DF8 (-_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z.c)
 *     ?_RegisterForWindowReadiness@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801A2BE4 (-_RegisterForWindowReadiness@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall ComponentUIPlugin::_OnViewEvent(
        ComponentUIPlugin *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  int v6; // eax
  unsigned int LastError; // edi
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned int v16; // r8d
  __int64 v17; // r8
  int v18; // eax
  unsigned int v19; // r8d
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // r8
  int v23; // eax
  char v24; // r13
  unsigned int v25; // r8d
  __int64 v26; // r8
  int v27; // eax
  unsigned int v28; // r12d
  int v29; // eax
  __int64 v30; // rdx
  int v31; // eax
  void *v32; // rdx
  const char *v33; // r9
  void *v34; // rdx
  void *v35; // rdx
  int v36; // eax
  __int64 v37; // rdx
  int v38; // eax
  void *v39; // rdx
  const char *v40; // r9
  void *v41; // rdx
  _BYTE v43[4]; // [rsp+30h] [rbp-A9h] BYREF
  unsigned int v44; // [rsp+34h] [rbp-A5h] BYREF
  wil::details *v45; // [rsp+38h] [rbp-A1h] BYREF
  wil::details *v46; // [rsp+40h] [rbp-99h] BYREF
  __int64 v47; // [rsp+48h] [rbp-91h] BYREF
  unsigned int v48[4]; // [rsp+50h] [rbp-89h] BYREF
  _DWORD v49[4]; // [rsp+60h] [rbp-79h] BYREF
  int v50; // [rsp+70h] [rbp-69h] BYREF
  __int64 v51; // [rsp+78h] [rbp-61h] BYREF
  int v52; // [rsp+80h] [rbp-59h] BYREF
  __int64 v53; // [rsp+88h] [rbp-51h]
  _BYTE v54[24]; // [rsp+90h] [rbp-49h] BYREF
  __int64 v55; // [rsp+A8h] [rbp-31h]
  _BYTE v56[24]; // [rsp+B0h] [rbp-29h] BYREF
  __int64 v57; // [rsp+C8h] [rbp-11h]
  _BYTE v58[24]; // [rsp+D0h] [rbp-9h] BYREF
  __int64 v59; // [rsp+E8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  v53 = -2LL;
  v51 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
  v6 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2)(
         a2,
         &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
         &v51);
  LastError = v6;
  if ( v6 < 0 )
  {
    v8 = 568LL;
LABEL_67:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_78;
  }
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v52);
  LastError = v6;
  if ( v6 < 0 )
  {
    v8 = 571LL;
    goto LABEL_67;
  }
  v44 = 0;
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, unsigned int *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v44);
  LastError = v6;
  if ( v6 < 0 )
  {
    v8 = 575LL;
    goto LABEL_67;
  }
  if ( !v52 )
  {
    wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsageToService(v10, v9, v11);
    v46 = 0LL;
    v12 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, wil::details **))a2)(
            a2,
            &GUID_e67b82e2_7249_4743_98e4_2ac1c012e15f,
            &v46);
    LastError = v12;
    if ( v12 < 0 )
    {
      v13 = 587LL;
      goto LABEL_18;
    }
    v12 = (*(__int64 (__fastcall **)(wil::details *, const wchar_t *, __int64))(*(_QWORD *)v46 + 88LL))(
            v46,
            L"CUI_IsShowRequested",
            1LL);
    LastError = v12;
    if ( v12 < 0 )
    {
      v13 = 588LL;
      goto LABEL_18;
    }
    v12 = (*(__int64 (__fastcall **)(wil::details *, const wchar_t *, __int64))(*(_QWORD *)v46 + 88LL))(
            v46,
            L"CUI_DialogsEnabled",
            1LL);
    LastError = v12;
    if ( v12 < 0 )
    {
      v13 = 589LL;
      goto LABEL_18;
    }
    v12 = (*(__int64 (__fastcall **)(wil::details *, const wchar_t *, _QWORD))(*(_QWORD *)v46 + 88LL))(
            v46,
            L"CUI_IsSuspendable",
            0LL);
    LastError = v12;
    if ( v12 < 0 )
    {
      v13 = 590LL;
      goto LABEL_18;
    }
    v12 = (*(__int64 (__fastcall **)(wil::details *, const wchar_t *, _QWORD))(*(_QWORD *)v46 + 88LL))(
            v46,
            L"CUI_HostRights",
            0LL);
    LastError = v12;
    if ( v12 < 0 )
    {
      v13 = 591LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v12);
      v14 = (__int64)v46;
      if ( v46 )
      {
        v46 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      goto LABEL_78;
    }
    v15 = (__int64)v46;
    if ( v46 )
    {
      v46 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    v50 = 0;
    v45 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v45);
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, wil::details **))(*(_QWORD *)a3 + 56LL))(
      a3,
      &v45);
    v46 = v45;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v46);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v56, (const WCHAR **)off_1804AD138, v16);
    v18 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v46, v57, v17, &v50);
    LastError = v18;
    if ( v18 < 0 )
    {
      v20 = 602LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v18);
LABEL_45:
      v57 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v46);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v45);
      goto LABEL_78;
    }
    v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v58, (const WCHAR **)off_1804AD128, v19);
    v23 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
            &v46,
            *(_QWORD *)(v21 + 24),
            v22,
            v43);
    v24 = v43[0];
    if ( v23 < 0 )
      v24 = 0;
    v59 = 0LL;
    v18 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, _QWORD))(*(_QWORD *)a2 + 392LL))(
            a2,
            v24 != 0 ? 1 : 4);
    LastError = v18;
    if ( v18 < 0 )
    {
      v20 = 608LL;
      goto LABEL_28;
    }
    v48[0] = 0;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v54, (const WCHAR **)off_1804AD130, v25);
    v27 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v46, v55, v26, v48);
    LastError = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x265,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v27);
LABEL_44:
      v55 = 0LL;
      goto LABEL_45;
    }
    v28 = v48[0];
    if ( v50 )
    {
      v49[0] = 0;
      v49[1] = v50;
    }
    else
    {
      v49[0] = 1;
      ComponentUIPlugin::_MonitorViewlessHostForCrashes(this, v48[0]);
    }
    v47 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v47);
    v29 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2)(
            a2,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            &v47);
    LastError = v29;
    if ( v29 < 0 )
    {
      v30 = 629LL;
LABEL_43:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v30,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v29);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v47);
      goto LABEL_44;
    }
    v49[2] = v28;
    if ( v24 )
    {
      v29 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD, __int64))(**((_QWORD **)this + 32) + 184LL))(
              *((_QWORD *)this + 32),
              v49,
              v44,
              v47);
      LastError = v29;
      if ( v29 < 0 )
      {
        v30 = 632LL;
        goto LABEL_43;
      }
    }
    else
    {
      v29 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 32) + 48LL))(
              *((_QWORD *)this + 32),
              v49,
              v48[0],
              v44,
              v47);
      LastError = v29;
      if ( v29 < 0 )
      {
        v30 = 636LL;
        goto LABEL_43;
      }
    }
    v29 = ComponentUIPlugin::_RegisterForWindowReadiness(this, a2);
    LastError = v29;
    if ( v29 < 0 )
    {
      v30 = 638LL;
      goto LABEL_43;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v47);
    v55 = 0LL;
    v57 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v46);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v45);
LABEL_77:
    LastError = 0;
    goto LABEL_78;
  }
  if ( v52 == 4 )
  {
    v43[0] = 0;
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 32) + 200LL))(
           *((_QWORD *)this + 32),
           v44,
           v43);
    LastError = v6;
    if ( v6 < 0 )
    {
      v8 = 643LL;
      goto LABEL_67;
    }
    if ( !v43[0] )
    {
      v45 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        &v45,
        0LL);
      v31 = (*(__int64 (__fastcall **)(char *, _QWORD, __int64, wil::details **))(*((_QWORD *)this + 15) + 24LL))(
              (char *)this + 120,
              v44,
              1LL,
              &v45);
      LastError = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x288,
          (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
          (const char *)(unsigned int)v31);
        goto LABEL_73;
      }
      if ( !v45 )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x289,
                      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                      v33);
        goto LABEL_73;
      }
      wil::details::SetEvent(v45, v32);
      if ( v45 )
        wil::details::CloseHandle(v45, v35);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
    v45 = (ComponentUIPlugin *)((char *)this + 176);
    v36 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 32) + 96LL))(
            *((_QWORD *)this + 32),
            v44,
            &v47);
    LastError = v36;
    if ( v36 >= 0 )
    {
      v36 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 32) + 104LL))(
              *((_QWORD *)this + 32),
              v44,
              0LL);
      LastError = v36;
      if ( v36 >= 0 )
      {
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&v45);
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v51 + 88LL))(v51, v47);
        v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 32) + 56LL))(*((_QWORD *)this + 32), v44);
        LastError = v6;
        if ( v6 < 0 )
        {
          v8 = 662LL;
          goto LABEL_67;
        }
        goto LABEL_77;
      }
      v37 = 659LL;
    }
    else
    {
      v37 = 656LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v37,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v36);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&v45);
    goto LABEL_78;
  }
  if ( v52 != 34 )
    goto LABEL_77;
  v43[0] = 0;
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 32) + 200LL))(
         *((_QWORD *)this + 32),
         v44,
         v43);
  LastError = v6;
  if ( v6 < 0 )
  {
    v8 = 667LL;
    goto LABEL_67;
  }
  if ( v43[0] )
    goto LABEL_77;
  v45 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    &v45,
    0LL);
  v38 = (*(__int64 (__fastcall **)(char *, _QWORD, __int64, wil::details **))(*((_QWORD *)this + 15) + 24LL))(
          (char *)this + 120,
          v44,
          2LL,
          &v45);
  LastError = v38;
  if ( v38 >= 0 )
  {
    if ( v45 )
    {
      wil::details::SetEvent(v45, v39);
      if ( v45 )
        wil::details::CloseHandle(v45, v41);
      goto LABEL_77;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x2A1,
                  (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                  v40);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A0,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v38);
  }
LABEL_73:
  if ( v45 )
    wil::details::CloseHandle(v45, v34);
LABEL_78:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
  return LastError;
}
