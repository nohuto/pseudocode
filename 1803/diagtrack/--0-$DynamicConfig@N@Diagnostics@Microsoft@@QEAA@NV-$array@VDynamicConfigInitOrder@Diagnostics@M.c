/*
 * XREFs of ??0?$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@1_NV54@2@Z @ 0x1800A53DC
 * Callers:
 *     ?CreateOneSettingsConfig@?$DynamicConfig@N@Diagnostics@Microsoft@@SA?AV123@AEBNV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800A64C0 (-CreateOneSettingsConfig@-$DynamicConfig@N@Diagnostics@Microsoft@@SA-AV123@AEBNV-$basic_string@G.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAN@Z @ 0x180093A40 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@st.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18009BAA8 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800A75E4 (-UpdateRegistryValue@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?VerifyReadOrderPreconditions@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800A783C (-VerifyReadOrderPreconditions@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=8
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<double>::DynamicConfig<double>(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        double a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        char a8)
{
  char *v10; // rsi
  const char *v11; // r9
  char *v12; // rbx
  char *i; // rax
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *(_QWORD *)a1 = &Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::`vftable';
  _Mtx_init_in_situ((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 8), 258);
  v10 = (char *)a1 + 88;
  *((_DWORD *)a1 + 22) = *(_DWORD *)a3;
  *((_WORD *)a1 + 46) = *(_WORD *)(a3 + 4);
  *((double *)a1 + 12) = a2;
  std::wstring::wstring((__int64)a1 + 104, (__int64)qword_1802D5E90);
  std::wstring::wstring((__int64)a1 + 136, (__int64)qword_1802D5E90);
  *((_WORD *)a1 + 84) = 0;
  *((_QWORD *)a1 + 23) = 0LL;
  *((_QWORD *)a1 + 26) = 0LL;
  *((_QWORD *)a1 + 27) = 0LL;
  *((_OWORD *)a1 + 12) = *(_OWORD *)a7;
  *((_OWORD *)a1 + 13) = *(_OWORD *)(a7 + 16);
  *(_QWORD *)(a7 + 16) = 0LL;
  *(_QWORD *)(a7 + 24) = 7LL;
  *(_WORD *)a7 = 0;
  *((_BYTE *)a1 + 224) = a8;
  *(_WORD *)((char *)a1 + 225) = 0;
  Microsoft::Diagnostics::DynamicConfig<double>::VerifyReadOrderPreconditions(a1);
  v12 = (char *)a1 + 94;
  for ( i = (char *)a1 + 88; i != v12; i += 2 )
  {
    if ( *(_WORD *)i == 1 )
      break;
  }
  if ( i != v12 )
  {
    if ( !*((_QWORD *)a1 + 15) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        45LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v11);
      __debugbreak();
    }
    if ( !*((_QWORD *)a1 + 19) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        46LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v11);
      __debugbreak();
    }
    *((_BYTE *)a1 + 169) = Microsoft::Diagnostics::DynamicConfig<double>::UpdateRegistryValue(a1);
  }
  while ( v10 != v12 && *(_WORD *)v10 != 2 )
    v10 += 2;
  if ( v10 != v12 )
  {
    if ( !*((_QWORD *)a1 + 26) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        54LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v11);
      __debugbreak();
    }
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D67E0, 0LL, 0LL) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        57LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v11);
      __debugbreak();
    }
    *((_BYTE *)a1 + 226) = Microsoft::Diagnostics::SettingsManager::GetSetting(
                             (__int64)xmmword_1802D67E0,
                             (__int64)a1 + 192,
                             (double *)a1 + 29);
  }
  if ( *((_BYTE *)a1 + 224) )
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(xmmword_1802D67E0, a1);
  std::wstring::_Tidy_deallocate(a7);
  return a1;
}
