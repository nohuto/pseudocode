/*
 * XREFs of ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@6@_NK@Z @ 0x180091574
 * Callers:
 *     ?LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180094F78 (-LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DeleteAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1800E65AC (-DeleteAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180141BF8 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXVTraceSlotType@23@@Z @ 0x18014C504 (-ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXVTraceSlotType@23@@Z.c)
 *     ?ReadFromRegistry@AriaTenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x180182820 (-ReadFromRegistry@AriaTenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 *     ?ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@23@PEAUHKEY__@@PEBG_N@Z @ 0x18019AF48 (-ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV-$ModeEstimato.c)
 *     ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B6C1C (-Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180003F94 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180037BF8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x18004AD80 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004AD80.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@G@Z @ 0x18004AEA0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004AEA0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004F430 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x18004F774 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_s.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x1800906A8 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(
        _QWORD *a1,
        HKEY a2,
        char a3,
        REGSAM a4)
{
  const WCHAR *v8; // rax
  REGSAM v9; // r9d
  int v10; // eax
  unsigned int v11; // esi
  __int64 v12; // rdx
  HKEY v13; // rcx
  LSTATUS v15; // eax
  unsigned int v16; // esi
  __int64 v17; // rdx
  HKEY v18; // rcx
  DWORD i; // r14d
  unsigned __int64 v20; // rdx
  LPWSTR *v21; // rax
  WCHAR *v22; // r8
  LSTATUS v23; // eax
  unsigned int v24; // esi
  __int64 v25; // rdx
  HKEY v26; // rcx
  LPWSTR *v27; // rax
  char **v28; // rax
  const WCHAR *v29; // rdx
  const char *v30; // r9
  __int64 v31; // rdx
  HKEY v32; // rcx
  DWORD cchName; // [rsp+60h] [rbp-D8h] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+64h] [rbp-D4h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-D0h] BYREF
  DWORD cSubKeys; // [rsp+70h] [rbp-C8h] BYREF
  HKEY phkResult[4]; // [rsp+78h] [rbp-C0h] BYREF
  LPWSTR lpName[2]; // [rsp+98h] [rbp-A0h] BYREF
  unsigned __int64 v39; // [rsp+A8h] [rbp-90h]
  unsigned __int64 v40; // [rsp+B0h] [rbp-88h]
  LPCWSTR pwsz[4]; // [rsp+B8h] [rbp-80h] BYREF
  char *Src[4]; // [rsp+D8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  phkResult[3] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  phkResult[2] = a2;
  phkResult[1] = a2;
  hKey = 0LL;
  v8 = (const WCHAR *)std::wstring::c_str(a1);
  v10 = Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, v8, &hKey, v9);
  v11 = v10;
  if ( v10 >= 0 )
  {
    cSubKeys = 0;
    cbMaxSubKeyLen = 0;
    v15 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v16 = v15;
    if ( v15 > 0 )
      v16 = (unsigned __int16)v15 | 0x80070000;
    if ( (v16 & 0x80000000) == 0 )
    {
      std::wstring::wstring((__int64)lpName, cbMaxSubKeyLen + 1, 0LL);
      for ( i = 0; i < cSubKeys; ++i )
      {
        cchName = cbMaxSubKeyLen + 1;
        v20 = cbMaxSubKeyLen + 1;
        if ( v20 > v39 )
        {
          std::wstring::append((__int64)lpName, v20 - v39, 0LL);
        }
        else
        {
          v39 = cbMaxSubKeyLen + 1;
          v21 = lpName;
          if ( v40 >= 8 )
            v21 = (LPWSTR *)lpName[0];
          *((_WORD *)v21 + v20) = 0;
        }
        v22 = (WCHAR *)lpName;
        if ( v40 >= 8 )
          v22 = lpName[0];
        v23 = RegEnumKeyExW(hKey, i, v22, &cchName, 0LL, 0LL, 0LL, 0LL);
        v24 = v23;
        if ( v23 > 0 )
          v24 = (unsigned __int16)v23 | 0x80070000;
        if ( (v24 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x627,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            (const char *)v24);
          std::wstring::_Tidy_deallocate((__int64)lpName);
          if ( hKey )
            RegCloseKey(hKey);
          v26 = (HKEY)*((_QWORD *)a2 + 7);
          if ( v26 )
          {
            LOBYTE(v25) = v26 != a2;
            (*(void (__fastcall **)(HKEY, __int64))(*(_QWORD *)v26 + 32LL))(v26, v25);
            *((_QWORD *)a2 + 7) = 0LL;
          }
          return v24;
        }
        if ( cchName > v39 )
        {
          std::wstring::append((__int64)lpName, cchName - v39, 0LL);
        }
        else
        {
          v39 = cchName;
          v27 = lpName;
          if ( v40 >= 8 )
            v27 = (LPWSTR *)lpName[0];
          *((_WORD *)v27 + cchName) = 0;
        }
        if ( a3 )
        {
          std::_Func_class<void,>::operator()((__int64)a2);
        }
        else
        {
          v28 = std::operator+<unsigned short>(Src, a1);
          std::operator+<unsigned short>((__int64)pwsz, (const void **)v28, (unsigned __int64 *)lpName);
          std::wstring::_Tidy_deallocate((__int64)Src);
          phkResult[0] = 0LL;
          v29 = (const WCHAR *)pwsz;
          if ( pwsz[3] >= (LPCWSTR)8 )
            v29 = pwsz[0];
          if ( (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, v29, phkResult, a4) < 0 )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x63E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
              v30);
          else
            std::_Func_class<void,>::operator()((__int64)a2);
          if ( phkResult[0] )
            RegCloseKey(phkResult[0]);
          std::wstring::_Tidy_deallocate((__int64)pwsz);
        }
      }
      std::wstring::_Tidy_deallocate((__int64)lpName);
      if ( hKey )
        RegCloseKey(hKey);
      v32 = (HKEY)*((_QWORD *)a2 + 7);
      if ( v32 )
      {
        LOBYTE(v31) = v32 != a2;
        (*(void (__fastcall **)(HKEY, __int64))(*(_QWORD *)v32 + 32LL))(v32, v31);
        *((_QWORD *)a2 + 7) = 0LL;
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x614,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)v16);
      if ( hKey )
        RegCloseKey(hKey);
      v18 = (HKEY)*((_QWORD *)a2 + 7);
      if ( v18 )
      {
        LOBYTE(v17) = v18 != a2;
        (*(void (__fastcall **)(HKEY, __int64))(*(_QWORD *)v18 + 32LL))(v18, v17);
        *((_QWORD *)a2 + 7) = 0LL;
      }
      return v16;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x603,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)(unsigned int)v10);
    if ( hKey )
      RegCloseKey(hKey);
    v13 = (HKEY)*((_QWORD *)a2 + 7);
    if ( v13 )
    {
      LOBYTE(v12) = v13 != a2;
      (*(void (__fastcall **)(HKEY, __int64))(*(_QWORD *)v13 + 32LL))(v13, v12);
      *((_QWORD *)a2 + 7) = 0LL;
    }
    return v11;
  }
}
