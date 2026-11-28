/*
 * XREFs of ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x18002A750
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180010E70 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18002A38C (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x18002B4E0 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18009D844 (-_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collection.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CShellExperienceDispatcher::QueueEvent(
        CShellExperienceDispatcher *this,
        int a2,
        const WCHAR *a3,
        struct IUnknown *a4)
{
  RTL_SRWLOCK *v5; // r12
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v6; // rdi
  __int64 v7; // r13
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v8; // rbx
  RTL_SRWLOCK *v9; // r15
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **Ptr; // rsi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **v11; // r12
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v12; // rcx
  __int64 v13; // r15
  CShellExperienceDispatcher *v14; // r13
  bool v15; // si
  unsigned __int64 v16; // rbx
  HRESULT v17; // eax
  int v18; // esi
  struct Windows::Foundation::Collections::IPropertySet *v19; // r9
  int v20; // eax
  HRESULT v21; // eax
  HSTRING v22; // rbx
  struct Windows::Foundation::Collections::IPropertySet *v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v28; // eax
  struct Windows::Foundation::Collections::IPropertySet *v29; // rcx
  __int64 v31; // rcx
  int v32; // eax
  unsigned __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rdx
  int v36; // eax
  int v37; // [rsp+20h] [rbp-89h]
  __int64 v38; // [rsp+30h] [rbp-79h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v39; // [rsp+38h] [rbp-71h] BYREF
  __int64 v40; // [rsp+40h] [rbp-69h] BYREF
  HSTRING string; // [rsp+48h] [rbp-61h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v42; // [rsp+50h] [rbp-59h] BYREF
  int v43; // [rsp+58h] [rbp-51h]
  PSRWLOCK v44; // [rsp+60h] [rbp-49h]
  CShellExperienceDispatcher *v45; // [rsp+68h] [rbp-41h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v46; // [rsp+70h] [rbp-39h]
  struct IUnknown *v47; // [rsp+78h] [rbp-31h]
  __int64 v48; // [rsp+80h] [rbp-29h]
  char *v49; // [rsp+88h] [rbp-21h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-19h] BYREF
  HSTRING v51; // [rsp+A8h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v48 = -2LL;
  v47 = a4;
  v43 = a2;
  v5 = (RTL_SRWLOCK *)((char *)this - 176);
  v45 = (CShellExperienceDispatcher *)((char *)this - 176);
  v6 = 0LL;
  v46 = 0LL;
  v7 = ~a2;
  v8 = 0LL;
  v42 = 0LL;
  v9 = v5 + 38;
  v44 = (PSRWLOCK)((char *)this + 128);
  AcquireSRWLockShared(v44);
  v49 = (char *)&v5[38];
  Ptr = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)v5[31].Ptr;
  v11 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)v5[30].Ptr;
  if ( v11 != Ptr )
  {
    do
    {
      v12 = *v11;
      v13 = 0LL;
      LODWORD(v40) = 0;
      v38 = 0LL;
      if ( (**(int (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))v12)(
             v12,
             &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
             &v38) < 0
        || (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v38 + 48LL))(v38, &v40) < 0 )
      {
        v31 = v38;
        if ( v38 )
        {
          v38 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
        }
      }
      else
      {
        v13 = (int)v40;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      }
      if ( v13 == v7 )
        break;
      v11 += 3;
    }
    while ( v11 != Ptr );
    v9 = v44;
  }
  v14 = v45;
  if ( v11 == *((struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper ***)v45 + 31) )
  {
    if ( v9 )
      ReleaseSRWLockShared(v9);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v42);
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
      v17 = Microsoft::WRL::Wrappers::HString::Set(&string, (const WCHAR *)&word_180453F83[1], 0);
    }
    v18 = v17;
    if ( v17 >= 0 )
    {
      v19 = 0LL;
      v39 = 0LL;
      if ( !v47 )
      {
LABEL_42:
        if ( v6 )
        {
          v37 = (int)v19;
          v28 = CShellExperienceDispatcher::_NotifyListener(v14, v6, 2LL);
          if ( v28 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x35F,
              (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\"
                            "shellexperiencedispatcher.cpp",
              (const char *)(unsigned int)v28,
              v37);
          goto LABEL_45;
        }
        v36 = CShellExperienceDispatcher::_BufferQueuedEvent(v14, v43, string, v19);
        v18 = v36;
        if ( v36 >= 0 )
        {
LABEL_45:
          v18 = 0;
          goto LABEL_46;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          874LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v36);
LABEL_46:
        v29 = v39;
        if ( v39 )
        {
          v39 = 0LL;
          (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v29 + 16LL))(v29);
        }
        goto LABEL_48;
      }
      v40 = 0LL;
      v20 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *, _QWORD))v47->QueryInterface)(
              v47,
              &GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
              &v40,
              0LL);
      v18 = v20;
      if ( v20 < 0 )
      {
        v33 = (unsigned int)v20;
        v34 = 851LL;
      }
      else
      {
        v51 = 0LL;
        v21 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &v51);
        if ( v21 < 0 )
        {
          RaiseException(v21, 1u, 0, 0LL);
          JUMPOUT(0x18007F007LL);
        }
        v22 = v51;
        v23 = v39;
        if ( v39 )
        {
          v39 = 0LL;
          (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v23 + 16LL))(v23);
        }
        v39 = 0LL;
        v18 = RoActivateInstance(v22, &v42);
        if ( v18 >= 0 )
        {
          v24 = *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1
              - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
          if ( *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
            v24 = *(_QWORD *)GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data4
                - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
          if ( v24 )
          {
            v18 = (**(__int64 (__fastcall ***)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, struct Windows::Foundation::Collections::IPropertySet **))v42)(
                    v42,
                    &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                    &v39);
            (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v42 + 16LL))(v42);
          }
          else
          {
            v39 = v42;
          }
          if ( v18 >= 0 )
          {
            v38 = 0LL;
            v25 = RoCreatePropertySetSerializer(&v38);
            v18 = v25;
            if ( v25 < 0 )
            {
              v35 = 856LL;
            }
            else
            {
              v25 = (*(__int64 (__fastcall **)(__int64, struct Windows::Foundation::Collections::IPropertySet *, __int64))(*(_QWORD *)v38 + 56LL))(
                      v38,
                      v39,
                      v40);
              v18 = v25;
              if ( v25 >= 0 )
              {
                v26 = v38;
                if ( v38 )
                {
                  v38 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
                }
                v27 = v40;
                if ( v40 )
                {
                  v40 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
                }
                v19 = v39;
                goto LABEL_42;
              }
              v35 = 857LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v35,
              (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shell"
                       "experiencedispatcher.cpp",
              (const char *)(unsigned int)v25);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
LABEL_70:
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v40);
            goto LABEL_46;
          }
        }
        v33 = (unsigned int)v18;
        v34 = 852LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v34,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)v33);
      goto LABEL_70;
    }
LABEL_60:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      844LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v18);
LABEL_48:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_49;
  }
  v15 = v11[1] == 0LL;
  if ( *v11 )
  {
    v8 = *v11;
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)*v11 + 8LL))(*v11);
    v42 = v8;
  }
  if ( v9 )
    ReleaseSRWLockShared(v9);
  if ( !v15 || (v32 = CShellExperienceDispatcher::_InitializeExperienceId((RTL_SRWLOCK *)v14, v8), v18 = v32, v32 >= 0) )
  {
    if ( v8 )
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v8 + 8LL))(v8);
    v6 = v8;
    v46 = v8;
    if ( v8 )
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v8 + 16LL))(v8);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1210LL,
    (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)(unsigned int)v32);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v42);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    841LL,
    (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)(unsigned int)v18);
LABEL_49:
  if ( v6 )
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v18;
}
