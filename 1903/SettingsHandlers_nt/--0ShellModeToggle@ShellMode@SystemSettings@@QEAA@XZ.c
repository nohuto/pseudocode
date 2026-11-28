/*
 * XREFs of ??0ShellModeToggle@ShellMode@SystemSettings@@QEAA@XZ @ 0x18000F150
 * Callers:
 *     ??$Make@VShellModeToggle@ShellMode@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShellModeToggle@ShellMode@SystemSettings@@@12@XZ @ 0x180048094 (--$Make@VShellModeToggle@ShellMode@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VShe.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXXZ @ 0x18000F6EC (-_Initialization@-$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x18001ED24 (--0-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 *     ??1?$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18001EF64 (--1-$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001EFC4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=8
char *__fastcall SystemSettings::ShellMode::ShellModeToggle::ShellModeToggle(char *CallbackContext)
{
  char v2; // si
  HANDLE EventW; // rbx
  char *v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  int v7; // esi
  HRESULT v8; // ebx
  LPVOID v9; // rcx
  wil::details::in1diag3 *v10; // rcx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // r14
  __int64 v15; // rcx
  _DWORD *v16; // rax
  _DWORD *v17; // rbx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int lpdwindex; // [rsp+20h] [rbp-88h]
  int lpdwindexa; // [rsp+20h] [rbp-88h]
  _DWORD *v24; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v25[12]; // [rsp+48h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  DWORD dwindex; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v28; // [rsp+C0h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+C8h] [rbp+20h] BYREF

  v25[1] = -2LL;
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>();
  *((_QWORD *)CallbackContext + 11) = &SystemSettings::DataModel::CBoolSetting_False::s_defaultHandlerData;
  *((_QWORD *)CallbackContext + 29) = 0LL;
  *((_QWORD *)CallbackContext + 28) = CallbackContext + 216;
  *((_QWORD *)CallbackContext + 27) = CallbackContext + 216;
  *(_QWORD *)CallbackContext = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)CallbackContext + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)CallbackContext + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)CallbackContext + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)CallbackContext + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)CallbackContext + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)CallbackContext + 26) = &SystemSettings::DataModel::CKeyboardCHTIMEBopomofoLinkSetting::`vftable';
  *((_QWORD *)CallbackContext + 30) = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `TabletModeAvailabilityEvents::ITabletModeAvailabilityHandler'};
  *((_QWORD *)CallbackContext + 31) = 0LL;
  *((_DWORD *)CallbackContext + 64) = 0;
  *((_QWORD *)CallbackContext + 33) = 0LL;
  v2 = 0;
  EnterCriticalSection(&stru_180366E10);
  _InterlockedIncrement(&dword_180366E38);
  if ( byte_180366E70 && pHandles )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &pHandles, &dwindex);
  if ( !byte_180366E0A && !(_BYTE)word_180366E08 )
  {
    LOBYTE(word_180366E08) = 1;
    if ( !dword_180366DE8 )
      goto LABEL_12;
    EventW = hEvent;
    if ( !hEvent )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v4 = (char *)hEvent;
      hEvent = 0LL;
      if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v4);
      hEvent = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180366E80 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<unsigned long>::s_InitializationThread,
            &SystemSettings::ShellMode::g_ShellModeSingleton,
            4u,
            0LL) )
LABEL_12:
      v2 = 1;
  }
  LeaveCriticalSection(&stru_180366E10);
  v25[2] = 0LL;
  EnterCriticalSection(&stru_180366E40);
  v5 = CallbackContext + 216;
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_180366DF8;
    if ( *(__int64 **)(qword_180366DF8 + 8) != &qword_180366DF8 )
      __fastfail(3u);
    *v5 = qword_180366DF8;
    *((_QWORD *)CallbackContext + 28) = &qword_180366DF8;
    *(_QWORD *)(v6 + 8) = v5;
    qword_180366DF8 = (__int64)(CallbackContext + 216);
  }
  _InterlockedDecrement(&dword_180366E38);
  LeaveCriticalSection(&stru_180366E40);
  v25[3] = 0LL;
  if ( v2 )
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Initialization(&SystemSettings::ShellMode::g_ShellModeSingleton);
  (*(void (__fastcall **)(__int64 *))(SystemSettings::ShellMode::g_ShellModeSingleton + 8))(&SystemSettings::ShellMode::g_ShellModeSingleton);
  RtlSubscribeWnfStateChangeNotification(
    (PVOID *)CallbackContext + 31,
    WNF_TMCN_ISTABLETMODE,
    0,
    SystemSettings::ShellMode::ShellModeToggleWnfCallback,
    CallbackContext,
    0LL,
    0,
    1u);
  v7 = -2147024882;
  if ( !*((_QWORD *)CallbackContext + 31) )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF8,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\shellmode\\lib\\shellmode.cpp",
      (const char *)0x8007000ELL,
      lpdwindex);
  v28 = 0LL;
  ppv = 0LL;
  v8 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
           &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
           &v28);
  v9 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = retaddr;
  if ( v8 < 0 )
  {
    v11 = (unsigned int)v8;
    v12 = 251LL;
LABEL_47:
    wil::details::in1diag3::_Log_Hr(
      v10,
      (void *)v12,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\shellmode\\lib\\shellmode.cpp",
      (const char *)v11,
      lpdwindexa);
    goto LABEL_48;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v28 + 64LL))(v28, CallbackContext + 256);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFD,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\shellmode\\lib\\shellmode.cpp",
      (const char *)(unsigned int)v13,
      lpdwindexa);
  v14 = v28;
  v15 = *((_QWORD *)CallbackContext + 33);
  if ( v15 )
  {
    *((_QWORD *)CallbackContext + 33) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  *((_QWORD *)CallbackContext + 33) = 0LL;
  v16 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v16;
  v24 = v16;
  if ( v16 )
  {
    v16[3] = 1;
    *(_QWORD *)v16 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITabletModeAvailabilityChangeListener>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v17 = &TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::`vftable';
    *((_QWORD *)v17 + 2) = 0LL;
    v17[8] = 0;
    v25[0] = v17;
    v24 = 0LL;
    v18 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _DWORD *))(*(_QWORD *)v14 + 88LL))(v14, v17, v17 + 8);
    v7 = v18;
    if ( v18 >= 0 )
    {
      if ( *((_QWORD *)v17 + 2) != v14 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
        v19 = *((_QWORD *)v17 + 2);
        *((_QWORD *)v17 + 2) = v14;
        if ( v19 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      *((_QWORD *)v17 + 3) = CallbackContext + 240;
      if ( v17 )
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v17 + 8LL))(v17);
      *((_QWORD *)CallbackContext + 33) = v17;
      if ( v17 )
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v17 + 16LL))(v17);
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\shellmode\\lib\\TabletModeAvailabilityEvents.h",
        (const char *)(unsigned int)v18,
        lpdwindexa);
      Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>(v25);
      Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v24);
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v24);
  }
  v10 = retaddr;
  if ( v7 < 0 )
  {
    v11 = (unsigned int)v7;
    v12 = 254LL;
    goto LABEL_47;
  }
LABEL_48:
  v20 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  return CallbackContext;
}
