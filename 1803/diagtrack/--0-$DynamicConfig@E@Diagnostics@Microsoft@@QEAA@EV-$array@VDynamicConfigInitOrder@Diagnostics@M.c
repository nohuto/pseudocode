/*
 * XREFs of ??0?$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@1_NV54@2@Z @ 0x1800A5140
 * Callers:
 *     ?CreateOneSettingsConfig@?$DynamicConfig@E@Diagnostics@Microsoft@@SA?AV123@AEBEV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800A6324 (-CreateOneSettingsConfig@-$DynamicConfig@E@Diagnostics@Microsoft@@SA-AV123@AEBEV-$basic_string@G.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18009BAA8 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800A74CC (-UpdateOneSettingsValue@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800A7588 (-UpdateRegistryValue@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?VerifyReadOrderPreconditions@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800A7770 (-VerifyReadOrderPreconditions@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=8
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::DynamicConfig<unsigned char>(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        char a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        char a8)
{
  char *v11; // r14
  char *v12; // rbx
  const char *v13; // r9
  char *v14; // rax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *(_QWORD *)a1 = &Microsoft::Diagnostics::DynamicConfig<unsigned char>::`vftable';
  _Mtx_init_in_situ((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 8), 258);
  v11 = (char *)a1 + 88;
  *((_DWORD *)a1 + 22) = *(_DWORD *)a3;
  *((_WORD *)a1 + 46) = *(_WORD *)(a3 + 4);
  v12 = (char *)a1 + 94;
  *((_BYTE *)a1 + 94) = a2;
  std::wstring::wstring((__int64)a1 + 96, (__int64)qword_1802D5E90);
  std::wstring::wstring((__int64)a1 + 128, (__int64)qword_1802D5E90);
  *((_WORD *)a1 + 80) = 0;
  *((_QWORD *)a1 + 21) = 0LL;
  *((_QWORD *)a1 + 24) = 0LL;
  *((_QWORD *)a1 + 25) = 0LL;
  *((_OWORD *)a1 + 11) = *(_OWORD *)a7;
  *((_OWORD *)a1 + 12) = *(_OWORD *)(a7 + 16);
  *(_QWORD *)(a7 + 16) = 0LL;
  *(_QWORD *)(a7 + 24) = 7LL;
  *(_WORD *)a7 = 0;
  *((_BYTE *)a1 + 208) = a8;
  *(_WORD *)((char *)a1 + 209) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::VerifyReadOrderPreconditions(a1);
  v14 = (char *)a1 + 88;
  if ( (char *)a1 + 88 != (char *)a1 + 94 )
  {
    do
    {
      if ( *(_WORD *)v14 == 1 )
        break;
      v14 += 2;
    }
    while ( v14 != v12 );
  }
  if ( v14 != v12 )
  {
    if ( !*((_QWORD *)a1 + 14) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        45LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v13);
      __debugbreak();
    }
    if ( !*((_QWORD *)a1 + 18) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        46LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v13);
      __debugbreak();
    }
    *((_BYTE *)a1 + 161) = Microsoft::Diagnostics::DynamicConfig<unsigned char>::UpdateRegistryValue(a1);
  }
  while ( v11 != v12 && *(_WORD *)v11 != 2 )
    v11 += 2;
  if ( v11 != v12 )
  {
    if ( !*((_QWORD *)a1 + 24) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        54LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v13);
      __debugbreak();
    }
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D67E0, 0LL, 0LL) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        57LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v13);
      __debugbreak();
    }
    *((_BYTE *)a1 + 210) = Microsoft::Diagnostics::DynamicConfig<unsigned char>::UpdateOneSettingsValue(a1);
  }
  if ( *((_BYTE *)a1 + 208) )
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(xmmword_1802D67E0, a1);
  std::wstring::_Tidy_deallocate(a7);
  return a1;
}
