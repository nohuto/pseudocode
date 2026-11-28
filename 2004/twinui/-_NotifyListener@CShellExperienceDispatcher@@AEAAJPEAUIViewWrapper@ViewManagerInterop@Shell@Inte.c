/*
 * XREFs of ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x180037690
 * Callers:
 *     ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z @ 0x180036D80 (-ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z.c)
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x180037070 (-QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180039DB0 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18004D710 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180050C68 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180052258 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801127F0 (-_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@She.c)
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801128E0 (-_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004E5A0 (--4-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800BFB44 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800C603C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$NotificationDroppedBecauseNoListenerFound@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QEAIAEAI$$QEAPEBG@Z @ 0x1801104A0 (--$NotificationDroppedBecauseNoListenerFound@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$.c)
 *     ??$NotificationDroppedDueToNoExperienceSet@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QEAIAEAI$$QEAPEBG@Z @ 0x180110524 (--$NotificationDroppedDueToNoExperienceSet@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QE.c)
 *     ??1?$ComPtr@VCShellExperienceViewStateChangedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x18011119C (--1-$ComPtr@VCShellExperienceViewStateChangedEventArgs@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CShellExperienceDispatcher::_NotifyListener(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3,
        HSTRING a4,
        __int64 a5)
{
  RTL_SRWLOCK *v6; // r12
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rsi
  RTL_SRWLOCK *v10; // r13
  HSTRING *Ptr; // r15
  HSTRING *v12; // rbx
  int (__fastcall ***v13)(_QWORD, GUID *, _QWORD *); // rcx
  int v14; // edi
  int v15; // eax
  HRESULT v16; // eax
  HSTRING *v17; // rbx
  HSTRING *v18; // rdi
  HSTRING v19; // rax
  HRESULT v20; // eax
  int v21; // edx
  unsigned int v22; // r8d
  HRESULT v23; // eax
  int v24; // edx
  unsigned int v25; // r8d
  int v26; // r15d
  int v27; // eax
  char *v28; // rbx
  __int64 v29; // rcx
  LPUNKNOWN v30; // rcx
  __int64 v31; // rcx
  HSTRING v32; // r14
  HRESULT v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rdi
  volatile int *v36; // rdx
  signed __int64 v37; // rax
  unsigned int v38; // ecx
  signed __int64 v39; // rtt
  RTL_SRWLOCK *v40; // rbx
  __int64 v41; // r14
  __int64 v42; // r13
  RTL_SRWLOCK *v43; // r12
  _QWORD *v44; // rax
  _QWORD *v45; // rdi
  _QWORD *v46; // r15
  __int64 v47; // rcx
  int v49; // [rsp+20h] [rbp-B1h]
  HSTRING newString; // [rsp+30h] [rbp-A1h] BYREF
  HSTRING string; // [rsp+38h] [rbp-99h] BYREF
  INT32 result; // [rsp+40h] [rbp-91h] BYREF
  INT32 v53; // [rsp+44h] [rbp-8Dh] BYREF
  int v54; // [rsp+48h] [rbp-89h] BYREF
  char *v55; // [rsp+50h] [rbp-81h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+58h] [rbp-79h] BYREF
  int v57; // [rsp+60h] [rbp-71h] BYREF
  int v58; // [rsp+64h] [rbp-6Dh] BYREF
  unsigned int v59; // [rsp+68h] [rbp-69h]
  __int64 v60; // [rsp+70h] [rbp-61h] BYREF
  __int64 v61; // [rsp+78h] [rbp-59h] BYREF
  __int64 v62; // [rsp+80h] [rbp-51h] BYREF
  char *v63; // [rsp+88h] [rbp-49h] BYREF
  PCWSTR StringRawBuffer; // [rsp+90h] [rbp-41h] BYREF
  _QWORD v65[2]; // [rsp+98h] [rbp-39h] BYREF
  RTL_SRWLOCK *v66; // [rsp+A8h] [rbp-29h] BYREF
  __int64 v67; // [rsp+B0h] [rbp-21h] BYREF
  __int64 v68; // [rsp+B8h] [rbp-19h] BYREF
  _QWORD v69[12]; // [rsp+C0h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+57h]
  int v72; // [rsp+138h] [rbp+67h] BYREF
  int v73; // [rsp+140h] [rbp+6Fh]
  HSTRING v74; // [rsp+148h] [rbp+77h]

  v74 = a4;
  v73 = a3;
  v69[1] = -2LL;
  v6 = (RTL_SRWLOCK *)a1;
  WindowsDeleteString(0LL);
  string = 0LL;
  v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), HSTRING *))(*a2)[7])(a2, &string);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x249,
      (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexp"
                    "eriencedispatcher.cpp",
      (const char *)(unsigned int)v7,
      v49);
    goto LABEL_102;
  }
  v8 = 0;
  v9 = 0LL;
  v62 = 0LL;
  v10 = v6 + 38;
  AcquireSRWLockShared(v6 + 38);
  v69[2] = v6 + 38;
  Ptr = (HSTRING *)v6[31].Ptr;
  v12 = (HSTRING *)v6[30].Ptr;
  if ( v12 != Ptr )
  {
    do
    {
      v13 = (int (__fastcall ***)(_QWORD, GUID *, _QWORD *))*v12;
      if ( *v12 )
      {
        if ( v13 == (int (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2 )
          break;
        v61 = 0LL;
        v60 = 0LL;
        if ( (**v13)(v13, &GUID_00000000_0000_0000_c000_000000000046, &v61) >= 0 )
        {
          v14 = (**a2)(a2, &GUID_00000000_0000_0000_c000_000000000046, &v60);
          if ( v14 >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
          if ( v14 >= 0 && v61 == v60 )
            break;
        }
      }
      v12 += 3;
    }
    while ( v12 != Ptr );
    v8 = 0;
  }
  if ( v12 == v6[31].Ptr )
  {
    v8 = -2147319765;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x253,
      (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexp"
                    "eriencedispatcher.cpp",
      (const char *)0x8002802BLL,
      v49);
    goto LABEL_21;
  }
  if ( !v12[1] )
  {
    v72 = 0;
    v15 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*a2)[6])(a2, &v72);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x25A,
        (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shelle"
                      "xperiencedispatcher.cpp",
        (const char *)(unsigned int)v15,
        v49);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v57 = v73;
    ShellExperienceDispatcherTelemetry::NotificationDroppedDueToNoExperienceSet<unsigned int,unsigned int &,unsigned short const *>(
      &v57,
      &v72,
      &StringRawBuffer);
    goto LABEL_21;
  }
  WindowsDeleteString(0LL);
  newString = 0LL;
  v16 = WindowsDuplicateString(v12[1], &newString);
  v8 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x260,
      (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexp"
                    "eriencedispatcher.cpp",
      (const char *)(unsigned int)v16,
      v49);
    WindowsDeleteString(newString);
    newString = 0LL;
LABEL_21:
    if ( v6 != (RTL_SRWLOCK *)-304LL )
      ReleaseSRWLockShared(v6 + 38);
    goto LABEL_100;
  }
  v17 = (HSTRING *)v6[28].Ptr;
  v18 = (HSTRING *)v6[27].Ptr;
  if ( v18 != v17 )
  {
    do
    {
      v19 = v18[1];
      result = 0;
      v20 = WindowsCompareStringOrdinal(*((HSTRING *)v19 + 1), string, &result);
      if ( v20 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v20, v21, v22);
        JUMPOUT(0x180037F47LL);
      }
      if ( !result )
      {
        v53 = 0;
        v23 = WindowsCompareStringOrdinal(*v18, newString, &v53);
        if ( v23 < 0 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v23, v24, v25);
          __debugbreak();
        }
        if ( !v53 )
          break;
      }
      v18 += 5;
    }
    while ( v18 != v17 );
    v6 = (RTL_SRWLOCK *)a1;
  }
  if ( v18 == v6[28].Ptr )
  {
    v54 = 0;
    v27 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*a2)[6])(a2, &v54);
    if ( v27 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x271,
        (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shelle"
                      "xperiencedispatcher.cpp",
        (const char *)(unsigned int)v27,
        v49);
    v65[0] = WindowsGetStringRawBuffer(string, 0LL);
    v26 = v73;
    v58 = v73;
    ShellExperienceDispatcherTelemetry::NotificationDroppedBecauseNoListenerFound<unsigned int,unsigned int &,unsigned short const *>(
      &v58,
      &v54,
      v65);
  }
  else
  {
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=(&v62, v18 + 2);
    v9 = v62;
    v26 = v73;
  }
  WindowsDeleteString(newString);
  newString = 0LL;
  if ( v10 )
    ReleaseSRWLockShared(v10);
  if ( v9 )
  {
    v55 = 0LL;
    v28 = (char *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v28 )
    {
      v8 = -2147024882;
LABEL_54:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27A,
        (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shelle"
                      "xperiencedispatcher.cpp",
        (const char *)v8,
        v49);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
      goto LABEL_100;
    }
    *((_QWORD *)v28 + 1) = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v28 + 4) = 0LL;
    ppunkMarshal = 0LL;
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v29 = *((_QWORD *)v28 + 4);
      if ( v29 )
      {
        *((_QWORD *)v28 + 4) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      }
      ((void (__fastcall *)(LPUNKNOWN, GUID *, char *))ppunkMarshal->QueryInterface)(
        ppunkMarshal,
        &GUID_00000003_0000_0000_c000_000000000046,
        v28 + 32);
    }
    v30 = ppunkMarshal;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v30->Release)(v30);
    }
    *((_QWORD *)v28 + 8) = 1LL;
    *(_QWORD *)v28 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `IInspectable'};
    *((_QWORD *)v28 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
    *((_QWORD *)v28 + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `IWeakReferenceSource'};
    *((_QWORD *)v28 + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v28 = &CShellExperienceViewStateChangedEventArgs::`vftable'{for `IInspectable'};
    *((_QWORD *)v28 + 1) = &CShellExperienceViewStateChangedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
    *((_QWORD *)v28 + 5) = &CShellExperienceViewStateChangedEventArgs::`vftable'{for `IWeakReferenceSource'};
    *((_QWORD *)v28 + 6) = &CShellExperienceViewStateChangedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
    *((_QWORD *)v28 + 9) = 0LL;
    *((_QWORD *)v28 + 10) = 0LL;
    *((_QWORD *)v28 + 11) = 0LL;
    v63 = v28;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a2)[1])(a2);
    v31 = *((_QWORD *)v28 + 9);
    *((_QWORD *)v28 + 9) = a2;
    if ( v31 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
    *((_DWORD *)v28 + 24) = v26;
    v32 = v74;
    if ( !v74 || v74 != *((HSTRING *)v28 + 11) )
    {
      WindowsDeleteString(*((HSTRING *)v28 + 11));
      *((_QWORD *)v28 + 11) = 0LL;
      v33 = WindowsDuplicateString(v32, (HSTRING *)v28 + 11);
      v8 = v33;
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\ShellExperienceViewStateChangedEventArgs.h",
          (const char *)(unsigned int)v33,
          v49);
        Microsoft::WRL::ComPtr<CShellExperienceViewStateChangedEventArgs>::~ComPtr<CShellExperienceViewStateChangedEventArgs>(&v63);
        goto LABEL_54;
      }
    }
    v34 = *((_QWORD *)v28 + 10);
    v35 = a5;
    if ( v34 != a5 )
    {
      if ( a5 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
        v34 = *((_QWORD *)v28 + 10);
      }
      *((_QWORD *)v28 + 10) = v35;
      if ( v34 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
    }
    v55 = v28 + 48;
    (*(void (__fastcall **)(char *))(*((_QWORD *)v28 + 6) + 8LL))(v28 + 48);
    v63 = 0LL;
    v37 = *((_QWORD *)v28 + 8);
    v65[1] = v37;
    while ( v37 >= 0 )
    {
      if ( (_DWORD)v37 == 0x7FFFFFFF )
        goto LABEL_69;
      v38 = v37 - 1;
      v39 = v37;
      v37 = _InterlockedCompareExchange64((volatile signed __int64 *)v28 + 8, v37 - 1, v37);
      if ( v39 == v37 )
        goto LABEL_66;
    }
    v38 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v37 + 16), v36);
LABEL_66:
    if ( !v38 )
    {
      (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v28 + 48LL))(v28, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
LABEL_69:
    v40 = v6 + 20;
    v66 = v6 + 20;
    if ( v6 != (RTL_SRWLOCK *)-160LL )
      (*((void (__fastcall **)(RTL_SRWLOCK *))v40->Ptr + 1))(v6 + 20);
    v41 = (__int64)v55;
    v67 = (__int64)v55;
    if ( v55 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v55 + 8LL))(v55);
    v9 = v62;
    v42 = v62;
    v68 = v62;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 8LL))(v62);
    v43 = v6 + 20;
    v69[0] = v40;
    if ( v40 )
      (*((void (__fastcall **)(RTL_SRWLOCK *))v40->Ptr + 1))(v40);
    v59 = *(_DWORD *)(a1 + 312);
    v69[3] = 0LL;
    v44 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v45 = v44;
    v46 = 0LL;
    if ( v44 )
    {
      *((_DWORD *)v44 + 3) = 1;
      *v44 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      v45[2] = 0LL;
      if ( v45 + 2 != &v67 )
      {
        v45[2] = v41;
        v41 = 0LL;
      }
      v45[3] = 0LL;
      if ( v45 + 3 != &v68 )
      {
        v45[3] = v9;
        v42 = 0LL;
      }
      v45[4] = 0LL;
      if ( v45 + 4 != v69 )
      {
        v45[4] = v40;
        v43 = 0LL;
      }
      *v45 = &off_180446850;
      v46 = v45;
    }
    v8 = SHTaskPoolQueueTask(3LL, 2LL, v59);
    if ( v46 )
      (*(void (__fastcall **)(_QWORD *))(*v46 + 16LL))(v46);
    if ( v43 )
      (*((void (__fastcall **)(RTL_SRWLOCK *))v43->Ptr + 2))(v43);
    if ( v42 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    if ( v41 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
    if ( (v8 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x285,
        (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shelle"
                      "xperiencedispatcher.cpp",
        (const char *)v8,
        (int)v46);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v66);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
      goto LABEL_100;
    }
    if ( v40 )
      (*((void (__fastcall **)(RTL_SRWLOCK *))v40->Ptr + 2))(v40);
    v47 = (__int64)v55;
    if ( v55 )
    {
      v55 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
    }
  }
  v8 = 0;
LABEL_100:
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
LABEL_102:
  WindowsDeleteString(string);
  return v8;
}
