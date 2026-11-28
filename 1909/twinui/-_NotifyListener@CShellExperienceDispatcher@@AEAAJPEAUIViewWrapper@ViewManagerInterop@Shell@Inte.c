/*
 * XREFs of ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x18002CF50
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18001F150 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18001FA78 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18002004C (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800203C4 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z @ 0x18002BCA0 (-ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z.c)
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x18002C170 (-QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z.c)
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180114E5C (-_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@She.c)
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180114F48 (-_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800B9B1C (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800C4364 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800CBD00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$NotificationDroppedBecauseNoListenerFound@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QEAIAEAI$$QEAPEBG@Z @ 0x1801131A8 (--$NotificationDroppedBecauseNoListenerFound@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$.c)
 *     ??$NotificationDroppedDueToNoExperienceSet@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QEAIAEAI$$QEAPEBG@Z @ 0x18011326C (--$NotificationDroppedDueToNoExperienceSet@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QE.c)
 *     ??1?$ComPtr@VCShellExperienceViewStateChangedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x180113724 (--1-$ComPtr@VCShellExperienceViewStateChangedEventArgs@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CShellExperienceDispatcher::_NotifyListener(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3,
        HSTRING a4,
        __int64 a5)
{
  int v5; // r14d
  __int64 v7; // r15
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rsi
  RTL_SRWLOCK *v11; // r13
  __int64 v12; // rbx
  __int64 v13; // rdi
  int (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rcx
  int v15; // r14d
  int v16; // eax
  HRESULT v17; // eax
  __int64 v18; // rbx
  __int64 v19; // rdi
  __int64 v20; // rax
  HRESULT v21; // eax
  int v22; // edx
  unsigned int v23; // r8d
  HRESULT v24; // eax
  int v25; // edx
  unsigned int v26; // r8d
  __int64 v27; // rax
  int v28; // r14d
  char *v29; // rbx
  int v30; // eax
  __int64 v31; // rcx
  LPUNKNOWN v32; // rcx
  __int64 v33; // rcx
  HSTRING v34; // r14
  HRESULT v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rdi
  volatile int *v38; // rdx
  signed __int64 v39; // rax
  unsigned int v40; // ecx
  signed __int64 v41; // rtt
  __int64 v42; // rbx
  __int64 v43; // r14
  __int64 v44; // r13
  __int64 v45; // r12
  _QWORD *v46; // rax
  _QWORD *v47; // rdi
  _QWORD *v48; // r15
  __int64 v49; // rcx
  int v51; // [rsp+20h] [rbp-C1h]
  HSTRING newString; // [rsp+30h] [rbp-B1h] BYREF
  HSTRING string; // [rsp+38h] [rbp-A9h] BYREF
  INT32 result; // [rsp+40h] [rbp-A1h] BYREF
  INT32 v55; // [rsp+44h] [rbp-9Dh] BYREF
  int v56; // [rsp+48h] [rbp-99h] BYREF
  char *v57; // [rsp+50h] [rbp-91h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+58h] [rbp-89h] BYREF
  int v59; // [rsp+60h] [rbp-81h] BYREF
  int v60; // [rsp+64h] [rbp-7Dh] BYREF
  unsigned int v61; // [rsp+68h] [rbp-79h]
  __int64 v62; // [rsp+70h] [rbp-71h] BYREF
  __int64 v63; // [rsp+78h] [rbp-69h] BYREF
  char *v64; // [rsp+80h] [rbp-61h] BYREF
  __int64 v65; // [rsp+88h] [rbp-59h]
  char *v66; // [rsp+90h] [rbp-51h] BYREF
  PCWSTR StringRawBuffer; // [rsp+98h] [rbp-49h] BYREF
  _QWORD v68[2]; // [rsp+A0h] [rbp-41h] BYREF
  __int64 v69; // [rsp+B0h] [rbp-31h] BYREF
  __int64 v70; // [rsp+B8h] [rbp-29h] BYREF
  __int64 v71; // [rsp+C0h] [rbp-21h] BYREF
  _QWORD v72[13]; // [rsp+C8h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+57h]
  int v75; // [rsp+148h] [rbp+67h] BYREF
  int v76; // [rsp+150h] [rbp+6Fh]
  HSTRING v77; // [rsp+158h] [rbp+77h]

  v77 = a4;
  v76 = a3;
  v72[1] = -2LL;
  v5 = a3;
  v7 = a1;
  WindowsDeleteString(0LL);
  string = 0LL;
  v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), HSTRING *))(*a2)[7])(a2, &string);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x249,
      (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexp"
                    "eriencedispatcher.cpp",
      (const char *)(unsigned int)v8,
      v51);
    goto LABEL_107;
  }
  v10 = 0LL;
  v65 = 0LL;
  v11 = (RTL_SRWLOCK *)(v7 + 304);
  AcquireSRWLockShared((PSRWLOCK)(v7 + 304));
  v72[2] = v7 + 304;
  v12 = *(_QWORD *)(v7 + 248);
  v13 = *(_QWORD *)(v7 + 240);
  if ( v13 != v12 )
  {
    do
    {
      v14 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))v13;
      if ( *(_QWORD *)v13 )
      {
        if ( v14 == (int (__fastcall ***)(_QWORD, GUID *, __int64 *))a2 )
          break;
        v63 = 0LL;
        v62 = 0LL;
        if ( (**v14)(v14, &GUID_00000000_0000_0000_c000_000000000046, &v63) >= 0 )
        {
          v15 = (**a2)(a2, &GUID_00000000_0000_0000_c000_000000000046, &v62);
          if ( v15 >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
          if ( v15 >= 0 && v63 == v62 )
            break;
        }
      }
      v13 += 24LL;
    }
    while ( v13 != v12 );
    v5 = v76;
  }
  if ( v13 == *(_QWORD *)(v7 + 248) )
  {
    v9 = -2147319765;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x253,
      (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexp"
                    "eriencedispatcher.cpp",
      (const char *)0x8002802BLL,
      v51);
    goto LABEL_21;
  }
  if ( !*(_QWORD *)(v13 + 8) )
  {
    v75 = 0;
    v16 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*a2)[6])(a2, &v75);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x25A,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v16);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v59 = v5;
    ShellExperienceDispatcherTelemetry::NotificationDroppedDueToNoExperienceSet<unsigned int,unsigned int &,unsigned short const *>(
      &v59,
      &v75,
      &StringRawBuffer);
    v9 = 0;
    goto LABEL_21;
  }
  WindowsDeleteString(0LL);
  newString = 0LL;
  v17 = WindowsDuplicateString(*(HSTRING *)(v13 + 8), &newString);
  v9 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x260,
      (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexp"
                    "eriencedispatcher.cpp",
      (const char *)(unsigned int)v17,
      v51);
    WindowsDeleteString(newString);
    newString = 0LL;
LABEL_21:
    if ( v7 != -304 )
      ReleaseSRWLockShared((PSRWLOCK)(v7 + 304));
    goto LABEL_105;
  }
  v18 = *(_QWORD *)(v7 + 224);
  v19 = *(_QWORD *)(v7 + 216);
  if ( v19 != v18 )
  {
    do
    {
      v20 = *(_QWORD *)(v19 + 8);
      result = 0;
      v21 = WindowsCompareStringOrdinal(*(HSTRING *)(v20 + 8), string, &result);
      if ( v21 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v21, v22, v23);
        JUMPOUT(0x18002D851LL);
      }
      if ( !result )
      {
        v55 = 0;
        v24 = WindowsCompareStringOrdinal(*(HSTRING *)v19, newString, &v55);
        if ( v24 < 0 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v24, v25, v26);
          __debugbreak();
        }
        if ( !v55 )
          break;
      }
      v19 += 40LL;
    }
    while ( v19 != v18 );
    v7 = a1;
  }
  if ( v19 == *(_QWORD *)(v7 + 224) )
  {
    v56 = 0;
    v30 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*a2)[6])(a2, &v56);
    if ( v30 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x271,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v30);
    v68[0] = WindowsGetStringRawBuffer(string, 0LL);
    v28 = v76;
    v60 = v76;
    ShellExperienceDispatcherTelemetry::NotificationDroppedBecauseNoListenerFound<unsigned int,unsigned int &,unsigned short const *>(
      &v60,
      &v56,
      v68);
  }
  else
  {
    v27 = *(_QWORD *)(v19 + 16);
    if ( v27 )
    {
      v10 = *(_QWORD *)(v19 + 16);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v10);
      v65 = v10;
    }
    v28 = v76;
  }
  WindowsDeleteString(newString);
  newString = 0LL;
  if ( v11 )
    ReleaseSRWLockShared(v11);
  if ( v10 )
  {
    v57 = 0LL;
    v29 = (char *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
    v64 = v29;
    if ( !v29 )
    {
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v64);
      v9 = -2147024882;
LABEL_57:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27A,
        (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shelle"
                      "xperiencedispatcher.cpp",
        (const char *)v9,
        v51);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
      goto LABEL_105;
    }
    *((_QWORD *)v29 + 1) = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v29 + 4) = 0LL;
    ppunkMarshal = 0LL;
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v31 = *((_QWORD *)v29 + 4);
      if ( v31 )
      {
        *((_QWORD *)v29 + 4) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
      }
      ((void (__fastcall *)(LPUNKNOWN, GUID *, char *))ppunkMarshal->QueryInterface)(
        ppunkMarshal,
        &GUID_00000003_0000_0000_c000_000000000046,
        v29 + 32);
    }
    v32 = ppunkMarshal;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v32->Release)(v32);
    }
    *((_QWORD *)v29 + 8) = 1LL;
    *(_QWORD *)v29 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `IInspectable'};
    *((_QWORD *)v29 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
    *((_QWORD *)v29 + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `IWeakReferenceSource'};
    *((_QWORD *)v29 + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v29 = &CShellExperienceViewStateChangedEventArgs::`vftable'{for `IInspectable'};
    *((_QWORD *)v29 + 1) = &CShellExperienceViewStateChangedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
    *((_QWORD *)v29 + 5) = &CShellExperienceViewStateChangedEventArgs::`vftable'{for `IWeakReferenceSource'};
    *((_QWORD *)v29 + 6) = &CShellExperienceViewStateChangedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
    *((_QWORD *)v29 + 9) = 0LL;
    *((_QWORD *)v29 + 10) = 0LL;
    *((_QWORD *)v29 + 11) = 0LL;
    v66 = v29;
    v64 = 0LL;
    if ( *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v29 + 9) != a2 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a2)[1])(a2);
      v33 = *((_QWORD *)v29 + 9);
      *((_QWORD *)v29 + 9) = a2;
      if ( v33 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    *((_DWORD *)v29 + 24) = v28;
    v34 = v77;
    if ( !v77 || v77 != *((HSTRING *)v29 + 11) )
    {
      WindowsDeleteString(*((HSTRING *)v29 + 11));
      *((_QWORD *)v29 + 11) = 0LL;
      v35 = WindowsDuplicateString(v34, (HSTRING *)v29 + 11);
      v9 = v35;
      if ( v35 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B,
          (unsigned int)"internal\\onecoreuapshell\\private\\inc\\shellexperienceviewstatechangedeventargs.h",
          (const char *)(unsigned int)v35,
          v51);
        Microsoft::WRL::ComPtr<CShellExperienceViewStateChangedEventArgs>::~ComPtr<CShellExperienceViewStateChangedEventArgs>(&v66);
        Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v64);
        goto LABEL_57;
      }
    }
    v36 = *((_QWORD *)v29 + 10);
    v37 = a5;
    if ( v36 != a5 )
    {
      if ( a5 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
        v36 = *((_QWORD *)v29 + 10);
      }
      *((_QWORD *)v29 + 10) = v37;
      if ( v36 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
    }
    v57 = v29 + 48;
    (*(void (__fastcall **)(char *))(*((_QWORD *)v29 + 6) + 8LL))(v29 + 48);
    v66 = 0LL;
    v39 = *((_QWORD *)v29 + 8);
    v68[1] = v39;
    while ( v39 >= 0 )
    {
      if ( (_DWORD)v39 == 0x7FFFFFFF )
        goto LABEL_73;
      v40 = v39 - 1;
      v41 = v39;
      v39 = _InterlockedCompareExchange64((volatile signed __int64 *)v29 + 8, v39 - 1, v39);
      if ( v41 == v39 )
        goto LABEL_70;
    }
    v40 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v39 + 16), v38);
LABEL_70:
    if ( !v40 )
    {
      (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v29 + 48LL))(v29, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
LABEL_73:
    v10 = v65;
    v42 = v7 + 160;
    v69 = v7 + 160;
    if ( v7 != -160 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 8LL))(v7 + 160);
    v43 = (__int64)v57;
    v70 = (__int64)v57;
    if ( v57 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v57 + 8LL))(v57);
    v44 = v10;
    v71 = v10;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    v45 = v7 + 160;
    v72[0] = v7 + 160;
    if ( v7 != -160 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 8LL))(v7 + 160);
    v61 = *(_DWORD *)(v7 + 312);
    v72[3] = 0LL;
    v46 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v47 = v46;
    v48 = 0LL;
    if ( v46 )
    {
      *((_DWORD *)v46 + 3) = 1;
      *v46 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      v47[2] = 0LL;
      if ( v47 + 2 != &v70 )
      {
        v47[2] = v43;
        v43 = 0LL;
      }
      v47[3] = 0LL;
      if ( v47 + 3 != &v71 )
      {
        v47[3] = v10;
        v44 = 0LL;
      }
      v47[4] = 0LL;
      if ( v47 + 4 != v72 )
      {
        v47[4] = v42;
        v45 = 0LL;
      }
      *v47 = &off_1804790E8;
      v48 = v47;
    }
    v9 = SHTaskPoolQueueTask(3LL, 2LL, v61);
    if ( v48 )
      (*(void (__fastcall **)(_QWORD *))(*v48 + 16LL))(v48);
    if ( v45 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
    if ( v44 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    if ( v43 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    if ( (v9 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x285,
        (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shelle"
                      "xperiencedispatcher.cpp",
        (const char *)v9,
        (int)v48);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v69);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
      goto LABEL_105;
    }
    if ( v42 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    v49 = (__int64)v57;
    if ( v57 )
    {
      v57 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
    }
  }
  v9 = 0;
LABEL_105:
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
LABEL_107:
  WindowsDeleteString(string);
  return v9;
}
