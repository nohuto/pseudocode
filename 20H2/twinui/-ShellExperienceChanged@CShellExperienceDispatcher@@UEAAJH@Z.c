/*
 * XREFs of ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z @ 0x180037810
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180037F40 (-_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x180038120 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800C8DFC (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CShellExperienceDispatcher::ShellExperienceChanged(CShellExperienceDispatcher *this, int a2)
{
  char *v2; // r14
  int ViewWrapper; // eax
  int v4; // esi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rsi
  HRESULT v8; // eax
  int v9; // edx
  unsigned int v10; // r8d
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v18; // rcx
  __int64 v19; // rdx
  int v20; // [rsp+28h] [rbp-39h]
  int v21[2]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v22; // [rsp+40h] [rbp-21h] BYREF
  __int64 v23; // [rsp+48h] [rbp-19h] BYREF
  int v24; // [rsp+50h] [rbp-11h] BYREF
  __int64 v25; // [rsp+58h] [rbp-9h] BYREF
  __int64 v26; // [rsp+60h] [rbp-1h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v27; // [rsp+68h] [rbp+7h] BYREF
  __int64 v28[2]; // [rsp+70h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+1Fh] BYREF
  HSTRING string; // [rsp+98h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v28[1] = -2LL;
  v27 = 0LL;
  v2 = (char *)this - 176;
  ViewWrapper = CShellExperienceDispatcher::_GetViewWrapper(
                  (CShellExperienceDispatcher *)((char *)this - 176),
                  a2,
                  &v27);
  v4 = ViewWrapper;
  v5 = v27;
  if ( ViewWrapper < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33B,
      (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexp"
                    "eriencedispatcher.cpp",
      (const char *)(unsigned int)ViewWrapper,
      v20);
  }
  else
  {
    if ( !v27 )
    {
LABEL_26:
      v4 = 0;
      goto LABEL_27;
    }
    v6 = 0LL;
    v28[0] = 0LL;
    v24 = 0;
    v25 = 0LL;
    if ( (**(int (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))v27)(
           v27,
           &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
           &v25) < 0
      || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 48LL))(v25, &v24) < 0 )
    {
      v18 = v25;
      if ( v25 )
      {
        v25 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      v7 = 0LL;
    }
    else
    {
      v7 = v24;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    }
    v22 = 0LL;
    v4 = CoreQueryWindowService(
           v7,
           &GUID_c56c5799_4bb3_7fae_7fad_4db2f6a53eff,
           &GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
           &v22);
    if ( v4 >= 0 )
    {
      *(_QWORD *)v21 = 0LL;
      string = 0LL;
      v8 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &string);
      if ( v8 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v8, v9, v10);
        __debugbreak();
      }
      *(_QWORD *)v21 = 0LL;
      v4 = RoActivateInstance(string, &v26);
      if ( v4 >= 0 )
      {
        v11 = *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1
            - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
        if ( *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
          v11 = *(_QWORD *)GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data4
              - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
        if ( v11 )
        {
          v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, int *))v26)(
                 v26,
                 &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                 v21);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
        else
        {
          *(_QWORD *)v21 = v26;
        }
      }
      string = 0LL;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x455,
          (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shel"
                        "lexperiencedispatcher.cpp",
          (const char *)(unsigned int)v4,
          v20);
      }
      else
      {
        v23 = 0LL;
        v12 = RoCreatePropertySetSerializer(&v23);
        v4 = v12;
        if ( v12 < 0 )
        {
          v19 = 1113LL;
        }
        else
        {
          v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v23 + 56LL))(v23, *(_QWORD *)v21, v22);
          v4 = v12;
          if ( v12 >= 0 )
          {
            v6 = *(_QWORD *)v21;
            v13 = 0LL;
            *(_QWORD *)v21 = 0LL;
            v28[0] = v6;
            v14 = v23;
            if ( v23 )
            {
              v23 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
              v13 = *(_QWORD *)v21;
            }
            if ( v13 )
            {
              *(_QWORD *)v21 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
            }
            v15 = v22;
            if ( v22 )
            {
              v22 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
            }
            goto LABEL_22;
          }
          v19 = 1114LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shel"
                        "lexperiencedispatcher.cpp",
          (const char *)(unsigned int)v12,
          v20);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v21);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
    if ( v4 >= 0 )
    {
LABEL_22:
      v16 = CShellExperienceDispatcher::_NotifyListener(v2, v5, 1LL);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4A2,
          (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shel"
                        "lexperiencedispatcher.cpp",
          (const char *)(unsigned int)v16,
          v6);
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      goto LABEL_26;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v28);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x342,
      (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexp"
                    "eriencedispatcher.cpp",
      (const char *)(unsigned int)v4,
      v20);
  }
LABEL_27:
  if ( v5 )
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v4;
}
