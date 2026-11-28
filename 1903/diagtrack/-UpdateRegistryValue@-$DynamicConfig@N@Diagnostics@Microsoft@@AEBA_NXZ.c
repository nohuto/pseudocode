/*
 * XREFs of ?UpdateRegistryValue@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800B3000
 * Callers:
 *     ??0?$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800AFF78 (--0-$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     ?GetValueByInitType@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAN@Z @ 0x1800B2548 (-GetValueByInitType@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180038DE0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800B2968 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::DynamicConfig<double>::UpdateRegistryValue(__int64 a1)
{
  char result; // al
  char v3; // bl
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  const wchar_t *v8; // rcx
  __int128 v9; // [rsp+20h] [rbp-60h] BYREF
  __int64 v10; // [rsp+30h] [rbp-50h]
  __int128 v11; // [rsp+40h] [rbp-40h] BYREF
  wchar_t *String[3]; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v13; // [rsp+68h] [rbp-18h]

  v10 = -2LL;
  result = Microsoft::Diagnostics::DynamicConfig<unsigned long>::IsTestHookDynamicConfigAllowed(a1);
  v3 = 0;
  if ( result )
  {
    String[2] = 0LL;
    v13 = 7LL;
    LOWORD(String[0]) = 0;
    v4 = a1 + 136;
    if ( *(_QWORD *)(a1 + 160) >= 8uLL )
      v4 = *(_QWORD *)(a1 + 136);
    v5 = *(_QWORD *)(a1 + 152);
    *(_QWORD *)&v9 = v4;
    *((_QWORD *)&v9 + 1) = v5;
    v11 = v9;
    v6 = a1 + 104;
    if ( *(_QWORD *)(a1 + 128) >= 8uLL )
      v6 = *(_QWORD *)(a1 + 104);
    v7 = *(_QWORD *)(a1 + 120);
    *(_QWORD *)&v9 = v6;
    *((_QWORD *)&v9 + 1) = v7;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v9, (const void **)&v11, String) >= 0 )
    {
      v8 = (const wchar_t *)String;
      if ( v13 >= 8 )
        v8 = String[0];
      *(double *)(a1 + 176) = _wtof(v8);
      v3 = 1;
    }
    std::wstring::_Tidy_deallocate((__int64)String);
    return v3;
  }
  return result;
}
