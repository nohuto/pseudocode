/*
 * XREFs of ?OnViewEvent@GamingOverlayExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180236E00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800207EC (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801110F0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIClientWindo.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180166C50 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18017ED74 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 *     ?SetInitialWindowPosition@GamingOverlayExperienceManager@@AEAAJXZ @ 0x18023AAB8 (-SetInitialWindowPosition@GamingOverlayExperienceManager@@AEAAJXZ.c)
 *     ?UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x18023BD70 (-UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall GamingOverlayExperienceManager::OnViewEvent(
        GamingOverlayExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  _RTL_CRITICAL_SECTION *v6; // rsi
  _QWORD *v7; // r13
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rbx
  _QWORD *v12; // rdi
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rbx
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // eax
  unsigned int v22; // ebx
  __int64 v23; // rbx
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  int v28; // eax
  unsigned int v29; // ebx
  int v30; // eax
  unsigned int v31; // ebx
  int v32; // eax
  unsigned int v33; // ebx
  int v34; // eax
  unsigned int v35; // ebx
  int v36; // eax
  unsigned int v37; // ebx
  int v38; // eax
  unsigned int v39; // ebx
  __int64 v40; // rdi
  _OWORD *v41; // rax
  _OWORD *v42; // rbx
  int v43; // eax
  unsigned int v44; // ebx
  const char *v45; // r9
  int v46; // eax
  unsigned int v47; // ebx
  int v48; // eax
  unsigned int v49; // ebx
  int updated; // eax
  __int64 *v51; // rbx
  __int64 v52; // rcx
  int v53; // eax
  unsigned int v54; // edi
  __int64 v55; // rcx
  __int64 v56; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v57; // [rsp+28h] [rbp-F0h] BYREF
  __int64 v58; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v59; // [rsp+38h] [rbp-E0h] BYREF
  __int64 v60; // [rsp+40h] [rbp-D8h] BYREF
  int v61; // [rsp+48h] [rbp-D0h]
  int v62; // [rsp+50h] [rbp-C8h]
  int v63; // [rsp+58h] [rbp-C0h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+60h] [rbp-B8h]
  __int128 v65; // [rsp+68h] [rbp-B0h]
  _BYTE v66[24]; // [rsp+78h] [rbp-A0h]
  int v67; // [rsp+90h] [rbp-88h] BYREF
  int *v68; // [rsp+98h] [rbp-80h]
  int v69; // [rsp+A0h] [rbp-78h]
  __int64 v70; // [rsp+A8h] [rbp-70h]
  _RTL_CRITICAL_SECTION *v71; // [rsp+B0h] [rbp-68h]
  char *v72; // [rsp+B8h] [rbp-60h]
  wil::details::in1diag3 *v73; // [rsp+C0h] [rbp-58h]
  __int64 v74; // [rsp+C8h] [rbp-50h]
  char *v75; // [rsp+D0h] [rbp-48h]
  __int64 v76; // [rsp+D8h] [rbp-40h]
  char *v77; // [rsp+E0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]
  int v79; // [rsp+120h] [rbp+8h] BYREF
  int v80; // [rsp+138h] [rbp+20h] BYREF

  v70 = -2LL;
  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 272);
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 272);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 272));
  v71 = v6;
  v7 = (_QWORD *)((char *)this + 240);
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 30, (__int64)a2);
  if ( !*((_QWORD *)this + 24) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAE7,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)0x80004003LL);
    if ( v6 )
      LeaveCriticalSection(v6);
    return 2147500035LL;
  }
  v9 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v79);
  v10 = v9;
  v61 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAEA,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
    if ( v6 )
      LeaveCriticalSection(v6);
    return v10;
  }
  if ( !v79 )
  {
    v11 = *((_QWORD *)this + 24);
    v12 = (_QWORD *)((char *)this + 200);
    v13 = *((_QWORD *)this + 25);
    if ( v13 )
    {
      *v12 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v14 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v11 + 24LL))(v11, (char *)this + 200);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAEE,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)(unsigned int)v14);
      if ( v6 )
        LeaveCriticalSection(v6);
      return v15;
    }
    v56 = 0LL;
    v16 = *v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
    v17 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 32LL))(v16, &v56);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAF2,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)(unsigned int)v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
      if ( v6 )
        LeaveCriticalSection(v6);
      return v18;
    }
    v19 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64))(*(_QWORD *)v56 + 72LL))(
            v56,
            L"Microsoft.XboxGamingOverlay_8wekyb3d8bbwe!App",
            1LL);
    v20 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAF5,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)(unsigned int)v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
      if ( v6 )
        LeaveCriticalSection(v6);
      return v20;
    }
    v21 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v56 + 112LL))(v56, 255LL, 16LL);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAF8,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)(unsigned int)v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
      if ( v6 )
        LeaveCriticalSection(v6);
      return v22;
    }
    v57 = 0LL;
    v23 = v56;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
    v24 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v23 + 144LL))(v23, &v57);
    v25 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAFC,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)(unsigned int)v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
      if ( v6 )
        LeaveCriticalSection(v6);
      return v25;
    }
    v26 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v57 + 64LL))(v57, 1LL, 1LL);
    v27 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAFD,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)(unsigned int)v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
      if ( v6 )
        LeaveCriticalSection(v6);
      return v27;
    }
    v28 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v57 + 32LL))(v57, 0LL);
    v29 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAFE,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)(unsigned int)v28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
      if ( v6 )
        LeaveCriticalSection(v6);
      return v29;
    }
    v30 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v12 + 120LL))(*v12, 1LL);
    v31 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB01,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)(unsigned int)v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
      if ( v6 )
        LeaveCriticalSection(v6);
      return v31;
    }
    v32 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v12 + 48LL))(*v12, 4LL);
    v33 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB04,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)(unsigned int)v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
      if ( v6 )
        LeaveCriticalSection(v6);
      return v33;
    }
    v34 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v12 + 104LL))(*v12, *v7);
    v35 = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB07,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)(unsigned int)v34);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
      if ( v6 )
        LeaveCriticalSection(v6);
      return v35;
    }
    v36 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v12 + 128LL))(*v12, 0LL);
    v37 = v36;
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB0A,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)(unsigned int)v36);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
      if ( v6 )
        LeaveCriticalSection(v6);
      return v37;
    }
    v58 = 0LL;
    v38 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
            (_QWORD *)this + 30,
            &v58);
    v39 = v38;
    if ( v38 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB0E,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)(unsigned int)v38);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
      if ( v6 )
        LeaveCriticalSection(v6);
      return v39;
    }
    *(_QWORD *)&v65 = GamingOverlayExperienceManager::OnClientWindowReadyForPresentationChanged;
    DWORD2(v65) = 0;
    *(_QWORD *)v66 = this;
    *(_OWORD *)&v66[8] = v65;
    v40 = 0LL;
    v41 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v42 = v41;
    if ( v41 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>((__int64)v41);
      v42[1] = *(_OWORD *)v66;
      *((_QWORD *)v42 + 4) = *(_QWORD *)&v66[16];
      *(_QWORD *)v42 = &off_1804653D0;
      v40 = (__int64)v42;
    }
    v59 = v40;
    v43 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v58 + 80LL))(v58, v40, (char *)this + 256);
    v44 = v43;
    if ( v43 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB18,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)(unsigned int)v43);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
      if ( v6 )
        LeaveCriticalSection(v6);
      return v44;
    }
    v60 = 0LL;
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v56 + 24LL))(v56, &v60);
    if ( v60 )
    {
      v80 = 1;
      v67 = 24;
      v68 = &v80;
      v69 = 4;
      if ( !(unsigned int)SetWindowCompositionAttribute(v60, &v67) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0xB27,
          (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          v45);
    }
    v46 = GamingOverlayExperienceManager::SetInitialWindowPosition(this);
    v47 = v46;
    if ( v46 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB2B,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)(unsigned int)v46);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
      if ( v6 )
        LeaveCriticalSection(v6);
      return v47;
    }
    v48 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v7 + 392LL))(*v7, 4LL);
    v49 = v48;
    if ( v48 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB2E,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)(unsigned int)v48);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
      if ( v6 )
        LeaveCriticalSection(v6);
      return v49;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
    goto LABEL_92;
  }
  if ( v79 != 4 )
  {
LABEL_92:
    if ( v6 )
      LeaveCriticalSection(v6);
    return 0LL;
  }
  v72 = (char *)this + 240;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 30);
  updated = GamingOverlayExperienceManager::UpdateOverlayDisplayModeVisibility(this, 0);
  v62 = updated;
  v73 = retaddr;
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB36,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)(unsigned int)updated);
  v51 = (__int64 *)((char *)this + 200);
  if ( !*((_QWORD *)this + 25) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB38,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)0x80004003LL);
    if ( v6 )
      LeaveCriticalSection(v6);
    return 2147500035LL;
  }
  v52 = *((_QWORD *)this + 24);
  v74 = *((_QWORD *)this + 25);
  v53 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v52 + 32LL))(v52);
  v54 = v53;
  v63 = v53;
  if ( v53 >= 0 )
  {
    v75 = (char *)this + 200;
    v55 = *v51;
    v76 = v55;
    if ( v55 )
    {
      *v51 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
    }
    v77 = (char *)this + 912;
    _InterlockedExchange((volatile __int32 *)this + 228, 1);
    goto LABEL_92;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB3B,
    (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    (const char *)(unsigned int)v53);
  if ( v6 )
    LeaveCriticalSection(v6);
  return v54;
}
