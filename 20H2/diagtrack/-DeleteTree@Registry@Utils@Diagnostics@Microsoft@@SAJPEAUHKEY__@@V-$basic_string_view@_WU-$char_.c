/*
 * XREFs of ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18009ECB8
 * Callers:
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1800A0218 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x1800B0D10 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?CreateGuaranteedVolatileKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18017C34C (-CreateGuaranteedVolatileKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_strin.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017EBD4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180192FF4 (-LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1801E5C90 (-CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXXZ @ 0x18022010C (-ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@23@@Z @ 0x18023E494 (-DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@.c)
 *     ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802665F0 (-Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180028B08 (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800D7280 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??R_lambda_b9e88d689e8ee0a4e8d7e5c9dcde824a_@@QEBA@XZ @ 0x18017AE28 (--R_lambda_b9e88d689e8ee0a4e8d7e5c9dcde824a_@@QEBA@XZ.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY a1, __m128i *a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  signed int v5; // ebx
  const WCHAR *v6; // rdx
  unsigned __int32 v7; // eax
  unsigned int v8; // ebx
  const WCHAR *v10; // rdx
  unsigned int v11; // [rsp+20h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+28h] [rbp-90h] BYREF
  _QWORD v13[4]; // [rsp+30h] [rbp-88h] BYREF
  char v14; // [rsp+50h] [rbp-68h]
  __m128i v15; // [rsp+60h] [rbp-58h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+70h] [rbp-48h] BYREF
  unsigned __int64 v17; // [rsp+88h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  char v19; // [rsp+D0h] [rbp+18h] BYREF

  v19 = a3;
  hKey = a1;
  v11 = -2147467259;
  v13[0] = &hKey;
  v13[1] = a2;
  v13[2] = &v19;
  v13[3] = &v11;
  v14 = 1;
  v15 = *a2;
  Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, &v15, a3, a4);
  v4 = 0;
  v5 = v11;
  while ( v5 < 0 && v4 < 3 )
  {
    v6 = (const WCHAR *)lpSubKey;
    if ( v17 >= 8 )
      v6 = lpSubKey[0];
    v7 = RegDeleteTreeW(hKey, v6);
    v5 = v7;
    v11 = v7;
    if ( v7 )
    {
      v8 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x653,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
             (const char *)v7,
             v11);
      std::wstring::_Tidy_deallocate((char **)lpSubKey);
      v14 = 0;
      _lambda_b9e88d689e8ee0a4e8d7e5c9dcde824a_::operator()(v13);
      return v8;
    }
    if ( v19 )
    {
      v10 = (const WCHAR *)lpSubKey;
      if ( v17 >= 8 )
        v10 = lpSubKey[0];
      v5 = RegDeleteKeyW(hKey, v10);
      v11 = v5;
    }
    ++v4;
  }
  std::wstring::_Tidy_deallocate((char **)lpSubKey);
  v14 = 0;
  _lambda_b9e88d689e8ee0a4e8d7e5c9dcde824a_::operator()(v13);
  return (unsigned int)v5;
}
