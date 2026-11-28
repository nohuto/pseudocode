/*
 * XREFs of ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18008BFD4
 * Callers:
 *     ?CreateGuaranteedVolatileKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18008BA74 (-CreateGuaranteedVolatileKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_strin.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800AFFB4 (-LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DeleteAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x180110204 (-DeleteAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180192338 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXVTraceSlotType@23@@Z @ 0x18019CD2C (-ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXVTraceSlotType@23@@Z.c)
 *     ?DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@23@@Z @ 0x1801D6960 (-DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@.c)
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1801F5698 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic.c)
 *     ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180211BA0 (-Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180044E7C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY hKey, __m128i *a2, char a3)
{
  const WCHAR *v5; // rdx
  unsigned __int32 v6; // eax
  LSTATUS v7; // ebx
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  const WCHAR *v11; // rdx
  unsigned int i; // edi
  __m128i v13; // [rsp+30h] [rbp-58h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int64 v15; // [rsp+58h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v13 = *a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName((char *)lpSubKey, &v13);
    v7 = -2147467259;
    for ( i = 0; v7 < 0 && i < 3; ++i )
    {
      v5 = (const WCHAR *)lpSubKey;
      if ( v15 >= 8 )
        v5 = lpSubKey[0];
      v6 = RegDeleteTreeW(hKey, v5);
      v7 = v6;
      if ( v6 )
      {
        v8 = wil::details::in1diag3::Return_Win32(
               retaddr,
               1319LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
               (const char *)v6);
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        return v8;
      }
      if ( a3 )
      {
        v11 = (const WCHAR *)lpSubKey;
        if ( v15 >= 8 )
          v11 = lpSubKey[0];
        v7 = RegDeleteKeyW(hKey, v11);
      }
    }
    std::wstring::_Tidy_deallocate((__int64)lpSubKey);
    result = (unsigned int)v7;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x531,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                           v9);
  }
  return result;
}
