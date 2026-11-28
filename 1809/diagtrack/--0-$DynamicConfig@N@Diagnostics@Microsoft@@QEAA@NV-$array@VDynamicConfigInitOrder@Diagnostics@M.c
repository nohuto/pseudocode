/*
 * XREFs of ??0?$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800C3BA4
 * Callers:
 *     ?CreateOneSettingsConfig@?$DynamicConfig@N@Diagnostics@Microsoft@@SA?AV123@AEBNV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800C4FAC (-CreateOneSettingsConfig@-$DynamicConfig@N@Diagnostics@Microsoft@@SA-AV123@AEBNV-$basic_string_v.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800B8AA0 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800C6374 (-UpdateOneSettingsValue@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800C65DC (-UpdateRegistryValue@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?VerifyReadOrderPreconditions@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800C69F8 (-VerifyReadOrderPreconditions@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=10
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<double>::DynamicConfig<double>(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        double a2,
        __int64 a3,
        __m128i *a4,
        __m128i *a5,
        int a6,
        __m128i *a7,
        char a8)
{
  char *v11; // r15
  __m128i v12; // xmm1
  __m128i v13; // xmm1
  __m128i v14; // xmm1
  const char *v15; // r9
  char *v16; // rbx
  char *i; // rax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *(_QWORD *)a1 = &Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::`vftable';
  _Mtx_init_in_situ((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 8), 258);
  v11 = (char *)a1 + 88;
  *((_DWORD *)a1 + 22) = *(_DWORD *)a3;
  *((_WORD *)a1 + 46) = *(_WORD *)(a3 + 4);
  *((double *)a1 + 12) = a2;
  v12 = *a4;
  *((_QWORD *)a1 + 15) = 0LL;
  *((_QWORD *)a1 + 16) = 7LL;
  *((_WORD *)a1 + 52) = 0;
  std::wstring::assign((char *)a1 + 104, (const void *)v12.m128i_i64[0], _mm_srli_si128(v12, 8).m128i_u64[0]);
  v13 = *a5;
  *((_QWORD *)a1 + 19) = 0LL;
  *((_QWORD *)a1 + 20) = 7LL;
  *((_WORD *)a1 + 68) = 0;
  std::wstring::assign((char *)a1 + 136, (const void *)v13.m128i_i64[0], _mm_srli_si128(v13, 8).m128i_u64[0]);
  *((_WORD *)a1 + 84) = 0;
  *((_QWORD *)a1 + 23) = 0LL;
  v14 = *a7;
  *((_QWORD *)a1 + 26) = 0LL;
  *((_QWORD *)a1 + 27) = 7LL;
  *((_WORD *)a1 + 96) = 0;
  std::wstring::assign((char *)a1 + 192, (const void *)v14.m128i_i64[0], _mm_srli_si128(v14, 8).m128i_u64[0]);
  *((_BYTE *)a1 + 224) = a8;
  *(_WORD *)((char *)a1 + 225) = 0;
  Microsoft::Diagnostics::DynamicConfig<double>::VerifyReadOrderPreconditions(a1);
  v16 = (char *)a1 + 94;
  for ( i = (char *)a1 + 88; i != v16; i += 2 )
  {
    if ( *(_WORD *)i == 1 )
      break;
  }
  if ( i != v16 )
  {
    if ( !*((_QWORD *)a1 + 15) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        45LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v15);
      __debugbreak();
    }
    if ( !*((_QWORD *)a1 + 19) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        46LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v15);
      __debugbreak();
    }
    *((_BYTE *)a1 + 169) = Microsoft::Diagnostics::DynamicConfig<double>::UpdateRegistryValue(a1);
  }
  while ( v11 != v16 && *(_WORD *)v11 != 2 )
    v11 += 2;
  if ( v11 != v16 )
  {
    if ( !*((_QWORD *)a1 + 26) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        54LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v15);
      __debugbreak();
    }
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344F40, 0LL, 0LL) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        57LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v15);
      __debugbreak();
    }
    *((_BYTE *)a1 + 226) = Microsoft::Diagnostics::DynamicConfig<double>::UpdateOneSettingsValue(a1);
  }
  if ( *((_BYTE *)a1 + 224) )
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(xmmword_180344F40, a1);
  return a1;
}
