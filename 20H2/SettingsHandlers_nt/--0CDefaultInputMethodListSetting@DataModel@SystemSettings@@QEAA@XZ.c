/*
 * XREFs of ??0CDefaultInputMethodListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C180C
 * Callers:
 *     ??$Make@VCDefaultInputMethodListSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDefaultInputMethodListSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800C32A8 (--$Make@VCDefaultInputMethodListSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-.c)
 * Callees:
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x180015DE0 (--0-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 *     ?_Initialization@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800C30D4 (-_Initialization@-$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@AEAAXX.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CDefaultInputMethodListSetting *__fastcall SystemSettings::DataModel::CDefaultInputMethodListSetting::CDefaultInputMethodListSetting(
        SystemSettings::DataModel::CDefaultInputMethodListSetting *this)
{
  _QWORD *v2; // rdi
  char *v3; // rbx
  char v4; // si
  HANDLE EventW; // rbx
  char *v6; // rcx
  __int64 v7; // rax
  DWORD dwindex; // [rsp+78h] [rbp+10h] BYREF
  __int64 v10; // [rsp+80h] [rbp+18h]
  __int64 v11; // [rsp+88h] [rbp+20h]

  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  v2 = (_QWORD *)((char *)this + 8);
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  v3 = (char *)this + 32;
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this + 32);
  *((_QWORD *)v3 + 11) = &SystemSettings::DataModel::CListSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::s_defaultHandlerData;
  *((_DWORD *)v3 + 52) = 0;
  *(_QWORD *)v3 = &SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CInputMethod,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)v3 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)v3 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)v3 + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)v3 + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)v3 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v3 + 216), 0, 0);
  v3[256] = 0;
  *((_QWORD *)v3 + 33) = 0LL;
  *((_QWORD *)v3 + 34) = 0LL;
  *((_QWORD *)v3 + 35) = 0LL;
  *((_QWORD *)v3 + 36) = 0LL;
  *((_QWORD *)v3 + 37) = 0LL;
  *(_QWORD *)this = &SystemSettings::DataModel::CDefaultInputMethodListSetting::`vftable';
  *(_QWORD *)v3 = &SystemSettings::DataModel::CDefaultInputMethodListSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v4 = 0;
  EnterCriticalSection(&stru_1803990E0);
  _InterlockedIncrement(&dword_180399108);
  if ( byte_180399140 && qword_180399138 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180399138, &dwindex);
  if ( !byte_1803990DA && !byte_1803990D8 )
  {
    byte_1803990D8 = 1;
    if ( !dword_1803990B8 )
      goto LABEL_12;
    EventW = qword_1803990C0;
    if ( !qword_1803990C0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v6 = (char *)qword_1803990C0;
      qword_1803990C0 = 0LL;
      if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v6);
      qword_1803990C0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180399150 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::s_InitializationThread,
            &g_KeyboardLogicSingleton,
            4u,
            0LL) )
LABEL_12:
      v4 = 1;
  }
  LeaveCriticalSection(&stru_1803990E0);
  v10 = 0LL;
  EnterCriticalSection(&stru_180399110);
  if ( (_QWORD *)*v2 == v2 )
  {
    v7 = qword_1803990C8;
    if ( *(__int64 **)(qword_1803990C8 + 8) != &qword_1803990C8 )
      __fastfail(3u);
    *v2 = qword_1803990C8;
    v2[1] = &qword_1803990C8;
    *(_QWORD *)(v7 + 8) = v2;
    qword_1803990C8 = (__int64)v2;
  }
  _InterlockedDecrement(&dword_180399108);
  LeaveCriticalSection(&stru_180399110);
  v11 = 0LL;
  if ( v4 )
    SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::_Initialization(&g_KeyboardLogicSingleton);
  return this;
}
