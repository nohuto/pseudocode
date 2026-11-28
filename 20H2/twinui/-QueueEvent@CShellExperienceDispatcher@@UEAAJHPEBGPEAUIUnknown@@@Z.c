/*
 * XREFs of ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x180037B00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18002728C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x180038120 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18003A840 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800C8DFC (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180114CBC (-_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collection.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CShellExperienceDispatcher::QueueEvent(
        CShellExperienceDispatcher *this,
        int a2,
        const WCHAR *a3,
        struct IUnknown *a4)
{
  char *v5; // r12
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v6; // rdi
  __int64 v7; // r13
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v8; // rbx
  RTL_SRWLOCK *v9; // r15
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **v10; // rsi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **v11; // r12
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v12; // rcx
  __int64 v13; // r15
  CShellExperienceDispatcher *v14; // r13
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v15; // rsi
  unsigned __int64 v16; // rbx
  HRESULT v17; // eax
  int v18; // esi
  struct Windows::Foundation::Collections::IPropertySet *v19; // r9
  int v20; // eax
  __int64 v21; // rcx
  __int64 v23; // rcx
  int v24; // eax
  HRESULT v25; // eax
  int v26; // edx
  unsigned int v27; // r8d
  HSTRING v28; // rbx
  __int64 v29; // rcx
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rcx
  int v34; // eax
  unsigned __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rdx
  int v38; // eax
  int v39; // [rsp+20h] [rbp-89h]
  int v40; // [rsp+20h] [rbp-89h]
  int v41; // [rsp+20h] [rbp-89h]
  __int64 v42; // [rsp+30h] [rbp-79h] BYREF
  __int64 v43; // [rsp+38h] [rbp-71h] BYREF
  __int64 v44; // [rsp+40h] [rbp-69h] BYREF
  HSTRING string; // [rsp+48h] [rbp-61h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v46; // [rsp+50h] [rbp-59h] BYREF
  int v47; // [rsp+58h] [rbp-51h]
  RTL_SRWLOCK *v48; // [rsp+60h] [rbp-49h]
  CShellExperienceDispatcher *v49; // [rsp+68h] [rbp-41h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v50; // [rsp+70h] [rbp-39h]
  struct IUnknown *v51; // [rsp+78h] [rbp-31h]
  __int64 v52; // [rsp+80h] [rbp-29h]
  RTL_SRWLOCK *v53; // [rsp+88h] [rbp-21h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-19h] BYREF
  HSTRING v55; // [rsp+A8h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v52 = -2LL;
  v51 = a4;
  v47 = a2;
  v5 = (char *)this - 176;
  v49 = (CShellExperienceDispatcher *)((char *)this - 176);
  v6 = 0LL;
  v50 = 0LL;
  v7 = ~a2;
  v8 = 0LL;
  v46 = 0LL;
  v9 = (RTL_SRWLOCK *)((char *)this + 128);
  v48 = v9;
  AcquireSRWLockShared(v9);
  v53 = v9;
  v10 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)*((_QWORD *)v5 + 31);
  v11 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)*((_QWORD *)v5 + 30);
  if ( v11 != v10 )
  {
    do
    {
      v12 = *v11;
      v13 = 0LL;
      LODWORD(v44) = 0;
      v42 = 0LL;
      if ( (**(int (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))v12)(
             v12,
             &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
             &v42) < 0
        || (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v42 + 48LL))(v42, &v44) < 0 )
      {
        v23 = v42;
        if ( v42 )
        {
          v42 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        }
      }
      else
      {
        v13 = (int)v44;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
      }
      if ( v13 == v7 )
        break;
      v11 += 3;
    }
    while ( v11 != v10 );
    v9 = v48;
  }
  v14 = v49;
  if ( v11 == *((struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper ***)v49 + 31) )
  {
    if ( v9 )
      ReleaseSRWLockShared(v9);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v46);
LABEL_18:
    string = 0LL;
    if ( a3 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( a3[v16] );
      if ( v16 > 0xFFFFFFFF )
      {
        v18 = -2147024362;
        goto LABEL_60;
      }
      WindowsDeleteString(0LL);
      string = 0LL;
      v17 = WindowsCreateString(a3, v16, &string);
    }
    else
    {
      v17 = Microsoft::WRL::Wrappers::HString::Set(&string, &pszDefault, 0);
    }
    v18 = v17;
    if ( v17 >= 0 )
    {
      v19 = 0LL;
      v43 = 0LL;
      if ( !v51 )
      {
LABEL_25:
        if ( v6 )
        {
          v40 = (int)v19;
          v20 = CShellExperienceDispatcher::_NotifyListener(v14, v6, 2LL);
          if ( v20 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x365,
              (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\"
                            "shellexperiencedispatcher.cpp",
              (const char *)(unsigned int)v20,
              v40);
          goto LABEL_28;
        }
        v38 = CShellExperienceDispatcher::_BufferQueuedEvent(v14, v47, string, v19);
        v18 = v38;
        if ( v38 >= 0 )
        {
LABEL_28:
          v18 = 0;
          goto LABEL_29;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x370,
          (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shel"
                        "lexperiencedispatcher.cpp",
          (const char *)(unsigned int)v38,
          v39);
LABEL_29:
        v21 = v43;
        if ( v43 )
        {
          v43 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
        goto LABEL_31;
      }
      v44 = 0LL;
      v24 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *, _QWORD))v51->QueryInterface)(
              v51,
              &GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
              &v44,
              0LL);
      v18 = v24;
      if ( v24 < 0 )
      {
        v35 = (unsigned int)v24;
        v36 = 857LL;
      }
      else
      {
        v55 = 0LL;
        v25 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &v55);
        if ( v25 < 0 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v25, v26, v27);
          __debugbreak();
        }
        v28 = v55;
        v29 = v43;
        if ( v43 )
        {
          v43 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        }
        v43 = 0LL;
        v18 = RoActivateInstance(v28, &v46);
        if ( v18 >= 0 )
        {
          v30 = *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1
              - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
          if ( *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
            v30 = *(_QWORD *)GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data4
                - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
          if ( v30 )
          {
            v18 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v46)(
                    (__int64)v46,
                    &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                    &v43);
            (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v46 + 16LL))(v46);
          }
          else
          {
            v43 = (__int64)v46;
          }
          if ( v18 >= 0 )
          {
            v42 = 0LL;
            v31 = RoCreatePropertySetSerializer(&v42);
            v18 = v31;
            if ( v31 < 0 )
            {
              v37 = 862LL;
            }
            else
            {
              v31 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v42 + 56LL))(v42, v43, v44);
              v18 = v31;
              if ( v31 >= 0 )
              {
                v32 = v42;
                if ( v42 )
                {
                  v42 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
                }
                v33 = v44;
                if ( v44 )
                {
                  v44 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
                }
                v19 = (struct Windows::Foundation::Collections::IPropertySet *)v43;
                goto LABEL_25;
              }
              v37 = 863LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v37,
              (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\"
                            "shellexperiencedispatcher.cpp",
              (const char *)(unsigned int)v31,
              v39);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
LABEL_70:
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v44);
            goto LABEL_29;
          }
        }
        v35 = (unsigned int)v18;
        v36 = 858LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v36,
        (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shelle"
                      "xperiencedispatcher.cpp",
        (const char *)v35,
        v39);
      goto LABEL_70;
    }
LABEL_60:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x352,
      (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexp"
                    "eriencedispatcher.cpp",
      (const char *)(unsigned int)v18,
      v39);
LABEL_31:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_32;
  }
  v15 = v11[1];
  if ( *v11 )
  {
    v8 = *v11;
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)*v11 + 8LL))(*v11);
    v46 = v8;
  }
  if ( v9 )
    ReleaseSRWLockShared(v9);
  if ( v15 || (v34 = CShellExperienceDispatcher::_InitializeExperienceId(v14, v8), v18 = v34, v34 >= 0) )
  {
    if ( v8 )
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v8 + 8LL))(v8);
    v6 = v8;
    v50 = v8;
    if ( v8 )
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v8 + 16LL))(v8);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4BF,
    (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexper"
                  "iencedispatcher.cpp",
    (const char *)(unsigned int)v34,
    v39);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v46);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x34F,
    (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexper"
                  "iencedispatcher.cpp",
    (const char *)(unsigned int)v18,
    v41);
LABEL_32:
  if ( v6 )
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v18;
}
