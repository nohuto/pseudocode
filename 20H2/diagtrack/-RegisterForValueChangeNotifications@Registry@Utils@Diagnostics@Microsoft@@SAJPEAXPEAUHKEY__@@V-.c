/*
 * XREFs of ?RegisterForValueChangeNotifications@Registry@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800D3F28
 * Callers:
 *     ?RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D3D94 (-RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800D4F38 (-RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180028B08 (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800D7280 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180143380 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::RegisterForValueChangeNotifications(
        HANDLE hEvent,
        HKEY hKey,
        __m128i *a3,
        HKEY *a4)
{
  HKEY v7; // rbx
  const WCHAR *v8; // rdx
  unsigned __int32 Key; // ebx
  int v10; // edi
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 result; // rax
  BOOL fAsynchronous; // [rsp+20h] [rbp-98h]
  __m128i v15; // [rsp+50h] [rbp-68h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    v15 = *a3;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, &v15, (__int64)a3, (__int64)a4);
    v10 = 0;
    while ( 1 )
    {
      v7 = *a4;
      if ( *a4 )
      {
        v15.m128i_i8[0] = 0;
        v15.m128i_i32[1] = GetLastError();
        RegCloseKey(v7);
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v15);
      }
      *a4 = 0LL;
      v8 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] >= (LPCWSTR)8 )
        v8 = lpSubKey[0];
      Key = RegCreateKeyExW(hKey, v8, 0, 0LL, 0, 0x10u, 0LL, a4, 0LL);
      if ( !Key )
      {
        Key = RegNotifyChangeKeyValue(*a4, 0, 4u, hEvent, 1);
        if ( !Key )
          break;
      }
      Sleep(0x64u);
      if ( (unsigned int)++v10 >= 3 )
      {
        v11 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x84C,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                (const char *)Key,
                fAsynchronous);
        std::wstring::_Tidy_deallocate((char **)lpSubKey);
        return v11;
      }
    }
    std::wstring::_Tidy_deallocate((char **)lpSubKey);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x84E,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                           v12);
  }
  return result;
}
