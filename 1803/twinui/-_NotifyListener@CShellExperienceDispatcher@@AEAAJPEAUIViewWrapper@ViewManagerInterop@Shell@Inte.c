/*
 * XREFs of ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x18002B4E0
 * Callers:
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800076EC (-_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18002A38C (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18002A630 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x18002A750 (-QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z.c)
 *     ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z @ 0x18002AB40 (-ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18002AE20 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18002B040 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800931A4 (-_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@She.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x180023FC0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x180032EDC (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18005F704 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?PopFront@TaskList@ComTaskPool@Internal@Windows@@QEAAPEAUTaskData@234@XZ @ 0x18009607C (-PopFront@TaskList@ComTaskPool@Internal@Windows@@QEAAPEAUTaskData@234@XZ.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800967C8 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     ??1?$ComPtr@VCShellExperienceViewStateChangedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x1800967E0 (--1-$ComPtr@VCShellExperienceViewStateChangedEventArgs@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$NotificationDroppedBecauseNoListenerFound@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QEAIAEAI$$QEAPEBG@Z @ 0x18009AE5C (--$NotificationDroppedBecauseNoListenerFound@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$.c)
 *     ??$NotificationDroppedDueToNoExperienceSet@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QEAIAEAI$$QEAPEBG@Z @ 0x18009AF8C (--$NotificationDroppedDueToNoExperienceSet@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QE.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CShellExperienceDispatcher::_NotifyListener(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3,
        HSTRING a4,
        __int64 a5)
{
  __int64 v6; // rsi
  int v7; // eax
  int Error; // r15d
  __int64 v9; // r14
  RTL_SRWLOCK *v10; // r13
  __int64 v11; // rbx
  __int64 v12; // rdi
  int (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rcx
  int v14; // esi
  int v15; // eax
  HRESULT v16; // eax
  __int64 v17; // rbx
  __int64 v18; // rdi
  __int64 v19; // rax
  HRESULT v20; // eax
  HRESULT v21; // eax
  __int64 v22; // rax
  int v23; // r15d
  char *v24; // rbx
  int v25; // eax
  __int64 v26; // rcx
  LPUNKNOWN v27; // rcx
  __int64 v28; // rcx
  HSTRING v29; // r15
  HRESULT v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rdi
  volatile int *v33; // rdx
  signed __int64 v34; // rax
  unsigned int v35; // ecx
  signed __int64 v36; // rtt
  __int64 v37; // rdi
  __int64 v38; // r12
  __int64 v39; // r13
  void *v40; // rsi
  _QWORD *v41; // rax
  _QWORD *v42; // rbx
  _QWORD *v43; // rcx
  int v44; // eax
  struct Windows::Internal::ComTaskPool::TaskData *v45; // rcx
  unsigned int v46; // edx
  Windows::Internal::ComTaskPool::TaskData *v47; // rax
  HMODULE *v48; // rbx
  __int64 v49; // rcx
  int v51; // [rsp+20h] [rbp-E0h]
  HSTRING newString; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+48h] [rbp-B8h] BYREF
  INT32 result; // [rsp+50h] [rbp-B0h] BYREF
  INT32 v55; // [rsp+54h] [rbp-ACh] BYREF
  int v56; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE hObject; // [rsp+60h] [rbp-A0h]
  char *v58; // [rsp+68h] [rbp-98h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+70h] [rbp-90h] BYREF
  int v60; // [rsp+78h] [rbp-88h] BYREF
  int v61; // [rsp+7Ch] [rbp-84h] BYREF
  unsigned int v62; // [rsp+80h] [rbp-80h]
  __int64 v63; // [rsp+88h] [rbp-78h] BYREF
  __int64 v64; // [rsp+90h] [rbp-70h] BYREF
  char *v65; // [rsp+98h] [rbp-68h] BYREF
  __int64 v66; // [rsp+A0h] [rbp-60h]
  Windows::Internal::ComTaskPool::TaskData *v67[2]; // [rsp+A8h] [rbp-58h] BYREF
  char *v68; // [rsp+B8h] [rbp-48h] BYREF
  HMODULE *v69; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v70; // [rsp+C8h] [rbp-38h]
  __int64 v71; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v72; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v73; // [rsp+E0h] [rbp-20h] BYREF
  PCWSTR StringRawBuffer; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v75[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v76[14]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]
  int v79; // [rsp+188h] [rbp+88h] BYREF
  int v80; // [rsp+190h] [rbp+90h]
  HSTRING v81; // [rsp+198h] [rbp+98h]

  v81 = a4;
  v80 = a3;
  v76[1] = -2LL;
  v6 = a1;
  WindowsDeleteString(0LL);
  string = 0LL;
  v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), HSTRING *))(*a2)[7])(a2, &string);
  Error = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      579LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_131;
  }
  v9 = 0LL;
  v66 = 0LL;
  v10 = (RTL_SRWLOCK *)(v6 + 304);
  AcquireSRWLockShared((PSRWLOCK)(v6 + 304));
  v76[2] = v6 + 304;
  v11 = *(_QWORD *)(v6 + 248);
  v12 = *(_QWORD *)(v6 + 240);
  if ( v12 != v11 )
  {
    do
    {
      v13 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))v12;
      if ( *(_QWORD *)v12 )
      {
        if ( v13 == (int (__fastcall ***)(_QWORD, GUID *, __int64 *))a2 )
          break;
        v64 = 0LL;
        v63 = 0LL;
        if ( (**v13)(v13, &GUID_00000000_0000_0000_c000_000000000046, &v64) >= 0 )
        {
          v14 = (**a2)(a2, &GUID_00000000_0000_0000_c000_000000000046, &v63);
          if ( v14 >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
          if ( v14 >= 0 && v64 == v63 )
            break;
        }
      }
      v12 += 24LL;
    }
    while ( v12 != v11 );
    v6 = a1;
  }
  if ( v12 == *(_QWORD *)(v6 + 248) )
  {
    Error = -2147319765;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      589LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)0x8002802BLL);
    goto LABEL_21;
  }
  if ( !*(_QWORD *)(v12 + 8) )
  {
    v79 = 0;
    v15 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*a2)[6])(a2, &v79);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x254,
        (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shelle"
                      "xperiencedispatcher.cpp",
        (const char *)(unsigned int)v15,
        v51);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v60 = v80;
    ShellExperienceDispatcherTelemetry::NotificationDroppedDueToNoExperienceSet<unsigned int,unsigned int &,unsigned short const *>(
      &v60,
      &v79,
      &StringRawBuffer);
    Error = 0;
    goto LABEL_21;
  }
  WindowsDeleteString(0LL);
  newString = 0LL;
  v16 = WindowsDuplicateString(*(HSTRING *)(v12 + 8), &newString);
  Error = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      602LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v16);
    WindowsDeleteString(newString);
    newString = 0LL;
LABEL_21:
    if ( v10 )
      ReleaseSRWLockShared(v10);
    goto LABEL_129;
  }
  v17 = *(_QWORD *)(v6 + 224);
  v18 = *(_QWORD *)(v6 + 216);
  if ( v18 != v17 )
  {
    do
    {
      v19 = *(_QWORD *)(v18 + 8);
      result = 0;
      v20 = WindowsCompareStringOrdinal(*(HSTRING *)(v19 + 8), string, &result);
      if ( v20 < 0 )
      {
        RaiseException(v20, 1u, 0, 0LL);
        __debugbreak();
      }
      if ( !result )
      {
        v55 = 0;
        v21 = WindowsCompareStringOrdinal(*(HSTRING *)v18, newString, &v55);
        if ( v21 < 0 )
        {
          RaiseException(v21, 1u, 0, 0LL);
          __debugbreak();
        }
        if ( !v55 )
          break;
      }
      v18 += 40LL;
    }
    while ( v18 != v17 );
    v6 = a1;
  }
  if ( v18 == *(_QWORD *)(v6 + 224) )
  {
    v56 = 0;
    v25 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*a2)[6])(a2, &v56);
    if ( v25 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x26B,
        (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shelle"
                      "xperiencedispatcher.cpp",
        (const char *)(unsigned int)v25,
        v51);
    v75[0] = WindowsGetStringRawBuffer(string, 0LL);
    v23 = v80;
    v61 = v80;
    ShellExperienceDispatcherTelemetry::NotificationDroppedBecauseNoListenerFound<unsigned int,unsigned int &,unsigned short const *>(
      &v61,
      &v56,
      v75);
  }
  else
  {
    v22 = *(_QWORD *)(v18 + 16);
    if ( v22 )
    {
      v9 = *(_QWORD *)(v18 + 16);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v9);
      v66 = v9;
    }
    v23 = v80;
  }
  WindowsDeleteString(newString);
  newString = 0LL;
  if ( v10 )
    ReleaseSRWLockShared(v10);
  if ( v9 )
  {
    v58 = 0LL;
    v24 = (char *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
    v65 = v24;
    if ( !v24 )
    {
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v65);
      Error = -2147024882;
LABEL_59:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        628LL,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)Error);
LABEL_123:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
      goto LABEL_129;
    }
    *((_QWORD *)v24 + 1) = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v24 + 4) = 0LL;
    ppunkMarshal = 0LL;
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v26 = *((_QWORD *)v24 + 4);
      if ( v26 )
      {
        *((_QWORD *)v24 + 4) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
      ((void (__fastcall *)(LPUNKNOWN, GUID *, char *))ppunkMarshal->QueryInterface)(
        ppunkMarshal,
        &GUID_00000003_0000_0000_c000_000000000046,
        v24 + 32);
    }
    v27 = ppunkMarshal;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v27->Release)(v27);
    }
    *((_QWORD *)v24 + 8) = 1LL;
    *(_QWORD *)v24 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `IInspectable'};
    *((_QWORD *)v24 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
    *((_QWORD *)v24 + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `IWeakReferenceSource'};
    *((_QWORD *)v24 + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v24 = &CShellExperienceViewStateChangedEventArgs::`vftable'{for `IInspectable'};
    *((_QWORD *)v24 + 1) = &CShellExperienceViewStateChangedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
    *((_QWORD *)v24 + 5) = &CShellExperienceViewStateChangedEventArgs::`vftable'{for `IWeakReferenceSource'};
    *((_QWORD *)v24 + 6) = &CShellExperienceViewStateChangedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
    *((_QWORD *)v24 + 9) = 0LL;
    *((_QWORD *)v24 + 10) = 0LL;
    *((_QWORD *)v24 + 11) = 0LL;
    v68 = v24;
    v65 = 0LL;
    if ( *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v24 + 9) != a2 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a2)[1])(a2);
      v28 = *((_QWORD *)v24 + 9);
      *((_QWORD *)v24 + 9) = a2;
      if ( v28 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    *((_DWORD *)v24 + 24) = v23;
    v29 = v81;
    if ( !v81 || v81 != *((HSTRING *)v24 + 11) )
    {
      WindowsDeleteString(*((HSTRING *)v24 + 11));
      *((_QWORD *)v24 + 11) = 0LL;
      v30 = WindowsDuplicateString(v29, (HSTRING *)v24 + 11);
      Error = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          27LL,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\shellexperienceviewstatechangedeventargs.h",
          (const char *)(unsigned int)v30);
        Microsoft::WRL::ComPtr<CShellExperienceViewStateChangedEventArgs>::~ComPtr<CShellExperienceViewStateChangedEventArgs>(&v68);
        Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v65);
        goto LABEL_59;
      }
    }
    v31 = *((_QWORD *)v24 + 10);
    v32 = a5;
    if ( v31 != a5 )
    {
      if ( a5 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
        v31 = *((_QWORD *)v24 + 10);
      }
      *((_QWORD *)v24 + 10) = v32;
      if ( v31 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
    }
    v58 = v24 + 48;
    (*(void (__fastcall **)(char *))(*((_QWORD *)v24 + 6) + 8LL))(v24 + 48);
    v68 = 0LL;
    v34 = *((_QWORD *)v24 + 8);
    v75[1] = v34;
    while ( v34 >= 0 )
    {
      if ( (_DWORD)v34 == 0x7FFFFFFF )
        goto LABEL_74;
      v35 = v34 - 1;
      v36 = v34;
      v34 = _InterlockedCompareExchange64((volatile signed __int64 *)v24 + 8, v34 - 1, v34);
      if ( v36 == v34 )
        goto LABEL_71;
    }
    v35 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v34 + 16), v33);
LABEL_71:
    if ( !v35 )
    {
      (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v24 + 48LL))(v24, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
LABEL_74:
    v9 = v66;
    v37 = v6 + 160;
    v76[0] = v6 + 160;
    if ( v6 != -160 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 8LL))(v6 + 160);
    v38 = (__int64)v58;
    v71 = (__int64)v58;
    if ( v58 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v58 + 8LL))(v58);
    v70 = v9;
    v72 = v9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    v39 = v6 + 160;
    v73 = v6 + 160;
    if ( v6 != -160 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 8LL))(v6 + 160);
    v62 = *(_DWORD *)(v6 + 312);
    v40 = 0LL;
    v76[3] = 0LL;
    v41 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v42 = v41;
    v43 = 0LL;
    if ( v41 )
    {
      *v41 = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
      *((_DWORD *)v41 + 3) = 1;
      *v41 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      *v42 = &off_1803FE6D8;
      v42[2] = 0LL;
      if ( v42 + 2 != &v71 )
      {
        v42[2] = v38;
        v38 = 0LL;
        v71 = 0LL;
      }
      v42[3] = 0LL;
      if ( v42 + 3 != &v72 )
      {
        v42[3] = v9;
        v70 = 0LL;
        v72 = 0LL;
      }
      v42[4] = 0LL;
      if ( v42 + 4 != &v73 )
      {
        v42[4] = v37;
        v39 = 0LL;
        v73 = 0LL;
      }
      v40 = v42;
      v43 = v42;
    }
    v76[4] = (__int64)v40;
    v44 = 0;
    if ( !v43 )
      v44 = -2147024882;
    Error = v44;
    if ( v43 )
    {
      v76[5] = 0LL;
      hObject = 0LL;
      v69 = 0LL;
      *(_OWORD *)v67 = 0LL;
      AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
      Error = Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock((HMODULE)hObject, 0, 2u, v62, v40, v67, &v69);
      ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
      v45 = v67[0];
      if ( v67[0] )
      {
        v67[0] = *((Windows::Internal::ComTaskPool::TaskData **)v67[0] + 3);
        v46 = 0;
        *((_QWORD *)v45 + 3) = 0LL;
        v47 = v67[1];
        if ( v67[1] == v45 )
          v47 = 0LL;
        for ( v67[1] = v47;
              v45;
              v45 = Windows::Internal::ComTaskPool::TaskList::PopFront((Windows::Internal::ComTaskPool::TaskList *)v67) )
        {
          Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v45, v46);
        }
      }
      v48 = v69;
      if ( Error >= 0 && v69 )
      {
        Error = 0;
        if ( WaitForSingleObject(v69[7], 0xFFFFFFFF) == -1 )
          Error = ResultFromKnownLastError();
        if ( (*((_BYTE *)v48 + 132) & 2) == 0 )
        {
          CloseHandle(v48[7]);
          v48[7] = 0LL;
        }
        if ( Error >= 0 )
          Error = *((_DWORD *)v48 + 13);
      }
      if ( hObject )
      {
        AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
        if ( !Windows::Internal::ComTaskPool::s_hEventCache )
        {
          Windows::Internal::ComTaskPool::s_hEventCache = hObject;
          hObject = 0LL;
        }
        ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
        if ( hObject )
          CloseHandle(hObject);
      }
      if ( v48 )
        (*((void (__fastcall **)(HMODULE *))*v48 + 2))(v48);
    }
    if ( v40 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v40 + 16LL))(v40);
    if ( v39 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
    if ( v70 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
    if ( v38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
    if ( Error < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        639LL,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)Error);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v76);
      goto LABEL_123;
    }
    if ( v37 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
    v49 = (__int64)v58;
    if ( v58 )
    {
      v58 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
    }
  }
  Error = 0;
LABEL_129:
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
LABEL_131:
  WindowsDeleteString(string);
  return (unsigned int)Error;
}
