/*
 * XREFs of SystemSettings::DataModel::__SetValue @ 0x1800C24A4
 * Callers:
 *     ?SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800C2840 (-SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800C2CF0 (-SetValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800C2F90 (-SetValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetProperty@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C3EA0 (-SetProperty@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@P.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180002644 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Provider@KeyboardSettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800C2260 (-Provider@KeyboardSettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?Instance@KeyboardSettingsTelemetry@@KAPEAV1@XZ @ 0x1800C2394 (-Instance@KeyboardSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1802196CC (-CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJP.c)
 */

__int64 __fastcall SystemSettings::DataModel::__SetValue(unsigned __int8 a1, const WCHAR *a2, WCHAR *a3)
{
  int v4; // ebp
  LSTATUS AppContainerAccessibleRegistryKey; // eax
  unsigned __int32 v6; // edi
  __int64 v7; // rdx
  _DWORD *v8; // rcx
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-20h] BYREF
  __int64 v15; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int Data; // [rsp+78h] [rbp+20h] BYREF

  hKey = 0LL;
  v4 = a1;
  AppContainerAccessibleRegistryKey = WindowsInternal::TextInputSettings::SettingsManager::CreateAppContainerAccessibleRegistryKey(
                                        a3,
                                        (const unsigned __int16 *)&hKey,
                                        (HKEY *)a3);
  v6 = AppContainerAccessibleRegistryKey;
  if ( AppContainerAccessibleRegistryKey < 0 )
  {
    v7 = 140LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
      (const char *)(unsigned int)AppContainerAccessibleRegistryKey);
    goto LABEL_13;
  }
  Data = v4;
  AppContainerAccessibleRegistryKey = RegSetValueExW(hKey, a2, 0, 4u, (const BYTE *)&Data, 4u);
  v6 = AppContainerAccessibleRegistryKey;
  if ( AppContainerAccessibleRegistryKey < 0 )
  {
    v7 = 144LL;
    goto LABEL_5;
  }
  v8 = (_DWORD *)*((_QWORD *)KeyboardSettingsTelemetry::Instance() + 1);
  if ( v8 )
  {
    if ( *v8 )
    {
      KeyboardSettingsTelemetry::Instance();
      v9 = KeyboardSettingsTraceLogging::Provider();
      if ( *(_DWORD *)v9 > 5u
        && (*((_QWORD *)v9 + 2) & 0x200000000000LL) != 0
        && (*((_QWORD *)v9 + 3) & 0x200000000000LL) == *((_QWORD *)v9 + 3) )
      {
        LODWORD(v13) = v4;
        v15 = (__int64)a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
          (__int64)v9,
          (unsigned __int8 *)dword_180325F53,
          v10,
          v11,
          (const WCHAR **)&v15,
          (__int64)&v13);
      }
    }
  }
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"touch keyboard");
  v6 = 0;
LABEL_13:
  if ( hKey )
    RegCloseKey(hKey);
  return v6;
}
