/*
 * XREFs of ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x1800ABC08
 * Callers:
 *     ?LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800AFFB4 (-LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DeleteAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x180110204 (-DeleteAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180192338 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXVTraceSlotType@23@@Z @ 0x18019CD2C (-ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXVTraceSlotType@23@@Z.c)
 *     ?ReadFromRegistry@AriaTenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x1801D7D20 (-ReadFromRegistry@AriaTenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 *     ?ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@PEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801F67F0 (-ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV-$ModeEstimato.c)
 *     ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180211BA0 (-Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180040824 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x1800418B4 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004529C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180045314 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180045470 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x18005CA20 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005CA20.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@_W@Z @ 0x18005CA7C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005CA7C.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800627BC (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(
        __m128i *a1,
        __int64 a2,
        char a3,
        REGSAM a4)
{
  __m128i v8; // xmm1
  HKEY v9; // rcx
  __int64 v10; // rax
  int v11; // ebx
  __int64 v12; // rdx
  const char *v13; // r9
  __int64 result; // rax
  LSTATUS v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rdx
  DWORD i; // esi
  unsigned __int64 v19; // rdx
  LPWSTR *v20; // rax
  WCHAR *v21; // r8
  LSTATUS v22; // eax
  unsigned int v23; // ebx
  __int64 v24; // rdx
  LPWSTR *v25; // rax
  LPWSTR *v26; // rax
  __m128i v27; // xmm1
  void **v28; // rax
  char *v29; // rax
  const char *v30; // r9
  char *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rdx
  DWORD cchName; // [rsp+60h] [rbp-148h] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+64h] [rbp-144h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-140h] BYREF
  DWORD cSubKeys[4]; // [rsp+70h] [rbp-138h] BYREF
  HKEY v38[2]; // [rsp+80h] [rbp-128h] BYREF
  __m128i v39; // [rsp+90h] [rbp-118h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-108h]
  __m128i v41; // [rsp+B0h] [rbp-F8h]
  __m128i v42; // [rsp+C0h] [rbp-E8h]
  __int64 v43; // [rsp+D0h] [rbp-D8h]
  LPWSTR lpName[2]; // [rsp+D8h] [rbp-D0h] BYREF
  unsigned __int64 v45; // [rsp+E8h] [rbp-C0h]
  unsigned __int64 v46; // [rsp+F0h] [rbp-B8h]
  char v47[16]; // [rsp+F8h] [rbp-B0h] BYREF
  __m128i si128; // [rsp+108h] [rbp-A0h]
  __m128i v49; // [rsp+120h] [rbp-88h] BYREF
  __int64 v50; // [rsp+130h] [rbp-78h]
  __int64 v51; // [rsp+138h] [rbp-70h]
  _BYTE v52[32]; // [rsp+140h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v43 = -2LL;
  try
  {
    v40 = a2;
    hKey = 0LL;
    v8 = *a1;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)v47 = 0;
    std::wstring::assign(v47, (const void *)v8.m128i_i64[0], _mm_srli_si128(v8, 8).m128i_u64[0]);
    v9 = (HKEY)v47;
    if ( si128.m128i_i64[1] >= 8uLL )
      v9 = *(HKEY *)v47;
    v38[0] = v9;
    v10 = -1LL;
    do
      ++v10;
    while ( *((_WORD *)v9 + v10) );
    v38[1] = (HKEY)v10;
    v39 = *(__m128i *)v38;
    v11 = Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, &v39, &hKey, a4);
    std::wstring::_Tidy_deallocate((__int64)v47);
    if ( v11 >= 0 )
    {
      cSubKeys[0] = 0;
      cbMaxSubKeyLen = 0;
      v15 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      v16 = v15;
      if ( v15 > 0 )
        v16 = (unsigned __int16)v15 | 0x80070000;
      if ( (v16 & 0x80000000) == 0 )
      {
        std::wstring::wstring((__int64)lpName, cbMaxSubKeyLen + 1, 0LL);
        for ( i = 0; i < cSubKeys[0]; ++i )
        {
          cchName = cbMaxSubKeyLen + 1;
          v19 = cbMaxSubKeyLen + 1;
          if ( v19 > v45 )
          {
            std::wstring::append(lpName, v19 - v45, 0LL);
          }
          else
          {
            v45 = cbMaxSubKeyLen + 1;
            v20 = lpName;
            if ( v46 >= 8 )
              v20 = (LPWSTR *)lpName[0];
            *((_WORD *)v20 + v19) = 0;
          }
          v21 = (WCHAR *)lpName;
          if ( v46 >= 8 )
            v21 = lpName[0];
          v22 = RegEnumKeyExW(hKey, i, v21, &cchName, 0LL, 0LL, 0LL, 0LL);
          v23 = v22;
          if ( v22 > 0 )
            v23 = (unsigned __int16)v22 | 0x80070000;
          if ( (v23 & 0x80000000) != 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x61C,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
              (const char *)v23);
            std::wstring::_Tidy_deallocate((__int64)lpName);
            if ( hKey )
              RegCloseKey(hKey);
            std::_Func_class<void,>::_Tidy(a2, v24);
            return v23;
          }
          if ( cchName > v45 )
          {
            std::wstring::append(lpName, cchName - v45, 0LL);
          }
          else
          {
            v45 = cchName;
            v25 = lpName;
            if ( v46 >= 8 )
              v25 = (LPWSTR *)lpName[0];
            *((_WORD *)v25 + cchName) = 0;
          }
          if ( a3 )
          {
            v26 = lpName;
            if ( v46 >= 8 )
              v26 = (LPWSTR *)lpName[0];
            v41.m128i_i64[0] = (__int64)v26;
            v41.m128i_i64[1] = v45;
            v49 = v41;
            std::_Func_class<void,>::operator()(a2);
          }
          else
          {
            v27 = *a1;
            v50 = 0LL;
            v51 = 7LL;
            v49.m128i_i16[0] = 0;
            std::wstring::assign(v49.m128i_i8, (const void *)v27.m128i_i64[0], _mm_srli_si128(v27, 8).m128i_u64[0]);
            v28 = (void **)std::operator+<wchar_t>((__int64)v52, (__int64)&v49, 0x5Cu);
            std::operator+<wchar_t>((__int64)v47, v28, (unsigned __int64 *)lpName);
            std::wstring::_Tidy_deallocate((__int64)v52);
            std::wstring::_Tidy_deallocate((__int64)&v49);
            v38[0] = 0LL;
            v29 = v47;
            if ( si128.m128i_i64[1] >= 8uLL )
              v29 = *(char **)v47;
            v42.m128i_i64[0] = (__int64)v29;
            v42.m128i_i64[1] = si128.m128i_i64[0];
            v49 = v42;
            if ( (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, &v49, v38, a4) < 0 )
            {
              wil::details::in1diag3::_Log_GetLastError(
                retaddr,
                (void *)0x633,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                v30);
            }
            else
            {
              v31 = v47;
              if ( si128.m128i_i64[1] >= 8uLL )
                v31 = *(char **)v47;
              v39.m128i_i64[0] = (__int64)v31;
              v39.m128i_i64[1] = si128.m128i_i64[0];
              v49 = v39;
              std::_Func_class<void,>::operator()(a2);
            }
            if ( v38[0] )
              RegCloseKey(v38[0]);
            std::wstring::_Tidy_deallocate((__int64)v47);
          }
        }
        std::wstring::_Tidy_deallocate((__int64)lpName);
        if ( hKey )
          RegCloseKey(hKey);
        std::_Func_class<void,>::_Tidy(a2, v32);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x609,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)v16);
        if ( hKey )
          RegCloseKey(hKey);
        std::_Func_class<void,>::_Tidy(a2, v17);
        result = v16;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)(unsigned int)v11);
      if ( hKey )
        RegCloseKey(hKey);
      std::_Func_class<void,>::_Tidy(a2, v12);
      result = (unsigned int)v11;
    }
  }
  catch ( ... )
  {
    cchName = wil::details::in1diag3::Return_CaughtException(
                retaddr,
                (void *)0x63A,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                v13);
    std::_Func_class<void,>::_Tidy(v40, v33);
    return cchName;
  }
  return result;
}
