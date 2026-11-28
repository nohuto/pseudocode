/*
 * XREFs of ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z @ 0x18002AB40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18002A204 (-_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x18002B4E0 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CShellExperienceDispatcher::ShellExperienceChanged(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // r15
  int ViewWrapper; // eax
  int v4; // esi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rsi
  HRESULT v8; // eax
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v16; // rcx
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rdx
  int v20[2]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v21; // [rsp+40h] [rbp-21h] BYREF
  __int64 v22; // [rsp+48h] [rbp-19h] BYREF
  int v23; // [rsp+50h] [rbp-11h] BYREF
  __int64 v24; // [rsp+58h] [rbp-9h] BYREF
  __int64 v25; // [rsp+60h] [rbp-1h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v26; // [rsp+68h] [rbp+7h] BYREF
  __int64 v27[2]; // [rsp+70h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+1Fh] BYREF
  HSTRING string; // [rsp+98h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v27[1] = -2LL;
  v26 = 0LL;
  v2 = this - 22;
  ViewWrapper = CShellExperienceDispatcher::_GetViewWrapper(this - 22, a2, &v26);
  v4 = ViewWrapper;
  v5 = v26;
  if ( ViewWrapper < 0 )
  {
    v17 = (unsigned int)ViewWrapper;
    v18 = 821LL;
    goto LABEL_48;
  }
  if ( !v26 )
  {
LABEL_30:
    v4 = 0;
    goto LABEL_31;
  }
  v6 = 0LL;
  v27[0] = 0LL;
  v23 = 0;
  v24 = 0LL;
  if ( (**(int (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))v26)(
         v26,
         &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
         &v24) < 0
    || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 48LL))(v24, &v23) < 0 )
  {
    v16 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    v7 = 0LL;
  }
  else
  {
    v7 = v23;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  }
  v21 = 0LL;
  v4 = CoreQueryWindowService(
         v7,
         &GUID_c56c5799_4bb3_7fae_7fad_4db2f6a53eff,
         &GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
         &v21);
  if ( v4 >= 0 )
  {
    *(_QWORD *)v20 = 0LL;
    string = 0LL;
    v8 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &string);
    if ( v8 < 0 )
    {
      RaiseException(v8, 1u, 0, 0LL);
      JUMPOUT(0x18007F11FLL);
    }
    *(_QWORD *)v20 = 0LL;
    v4 = RoActivateInstance(string, &v25);
    if ( v4 >= 0 )
    {
      v9 = *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1
         - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
      if ( *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
        v9 = *(_QWORD *)GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data4
           - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
      if ( v9 )
      {
        v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, int *))v25)(
               v25,
               &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
               v20);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
      else
      {
        *(_QWORD *)v20 = v25;
      }
    }
    string = 0LL;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1104LL,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v4);
    }
    else
    {
      v22 = 0LL;
      v10 = RoCreatePropertySetSerializer(&v22);
      v4 = v10;
      if ( v10 < 0 )
      {
        v19 = 1108LL;
      }
      else
      {
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v22 + 56LL))(v22, *(_QWORD *)v20, v21);
        v4 = v10;
        if ( v10 >= 0 )
        {
          v6 = *(_QWORD *)v20;
          v11 = 0LL;
          *(_QWORD *)v20 = 0LL;
          v27[0] = v6;
          v12 = v22;
          if ( v22 )
          {
            v22 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            v11 = *(_QWORD *)v20;
          }
          if ( v11 )
          {
            *(_QWORD *)v20 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          v13 = v21;
          if ( v21 )
          {
            v21 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
          v4 = 0;
          goto LABEL_23;
        }
        v19 = 1109LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v19,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
LABEL_23:
  if ( v4 < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27);
  }
  else
  {
    v14 = CShellExperienceDispatcher::_NotifyListener(v2, v5, 1LL);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x49D,
        (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shelle"
                      "xperiencedispatcher.cpp",
        (const char *)(unsigned int)v14,
        v6);
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    v4 = 0;
  }
  if ( v4 >= 0 )
    goto LABEL_30;
  v17 = (unsigned int)v4;
  v18 = 828LL;
LABEL_48:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v18,
    (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)v17);
LABEL_31:
  if ( v5 )
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v4;
}
