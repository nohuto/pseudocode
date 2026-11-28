/*
 * XREFs of ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z @ 0x1800357A0
 * Callers:
 *     UtcSysprepGeneralize @ 0x1800383A0 (UtcSysprepGeneralize.c)
 *     ?PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z @ 0x18003B6D0 (-PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z.c)
 *     ?MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x180145284 (-MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801466FC (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B3C24 (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::DeleteValue(HKEY a1, const WCHAR *a2, const WCHAR *a3)
{
  const WCHAR *v4; // rbx
  unsigned __int64 v5; // r8
  unsigned __int32 v6; // eax
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  unsigned __int32 v10; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-58h]
  HKEY hKey[2]; // [rsp+30h] [rbp-48h] BYREF
  WCHAR v13[8]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v14; // [rsp+50h] [rbp-28h]
  unsigned __int64 v15; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v4 = a2;
  try
  {
    v14 = 0LL;
    v15 = 7LL;
    v13[0] = 0;
    if ( a2 )
    {
      if ( *a2 == 37 )
      {
        v5 = -1LL;
        do
          ++v5;
        while ( a2[v5] );
        std::wstring::assign((char *)v13, a2, v5);
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v13, 1);
        if ( v14 )
        {
          v4 = v13;
          if ( v15 >= 8 )
            v4 = *(const WCHAR **)v13;
        }
      }
    }
    hKey[0] = 0LL;
    v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v4, 0, 2u, hKey);
    if ( v6 )
    {
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x4F0,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
             (const char *)v6,
             phkResult);
      if ( hKey[0] )
        RegCloseKey(hKey[0]);
LABEL_12:
      std::wstring::_Tidy_deallocate((__int64)v13);
      return v7;
    }
    v10 = RegDeleteValueW(hKey[0], a3);
    if ( v10 )
    {
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x4F2,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
             (const char *)v10,
             phkResult);
      if ( hKey[0] )
        RegCloseKey(hKey[0]);
      goto LABEL_12;
    }
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
    std::wstring::_Tidy_deallocate((__int64)v13);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4F6,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                           v8);
  }
  return result;
}
