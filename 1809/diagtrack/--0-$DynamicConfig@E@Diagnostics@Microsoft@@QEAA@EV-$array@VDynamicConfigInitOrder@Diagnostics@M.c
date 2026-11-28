/*
 * XREFs of ??0?$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800C3440
 * Callers:
 *     ?CreateOneSettingsConfig@?$DynamicConfig@E@Diagnostics@Microsoft@@SA?AV123@AEBEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800C4DBC (-CreateOneSettingsConfig@-$DynamicConfig@E@Diagnostics@Microsoft@@SA-AV123@AEBEV-$basic_string_v.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800B8AA0 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800C6294 (-UpdateOneSettingsValue@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800C6490 (-UpdateRegistryValue@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?VerifyReadOrderPreconditions@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800C6858 (-VerifyReadOrderPreconditions@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=10
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::DynamicConfig<unsigned char>(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        char a2,
        __int64 a3,
        __m128i *a4,
        __m128i *a5,
        int a6,
        __m128i *a7,
        char a8)
{
  char *v12; // r12
  char *v13; // rbx
  __m128i v14; // xmm1
  __m128i v15; // xmm1
  __m128i v16; // xmm1
  const char *v17; // r9
  char *v18; // rax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *(_QWORD *)a1 = &Microsoft::Diagnostics::DynamicConfig<unsigned char>::`vftable';
  _Mtx_init_in_situ((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 8), 258);
  v12 = (char *)a1 + 88;
  *((_DWORD *)a1 + 22) = *(_DWORD *)a3;
  *((_WORD *)a1 + 46) = *(_WORD *)(a3 + 4);
  v13 = (char *)a1 + 94;
  *((_BYTE *)a1 + 94) = a2;
  v14 = *a4;
  *((_QWORD *)a1 + 14) = 0LL;
  *((_QWORD *)a1 + 15) = 7LL;
  *((_WORD *)a1 + 48) = 0;
  std::wstring::assign((char *)a1 + 96, (const void *)v14.m128i_i64[0], _mm_srli_si128(v14, 8).m128i_u64[0]);
  v15 = *a5;
  *((_QWORD *)a1 + 18) = 0LL;
  *((_QWORD *)a1 + 19) = 7LL;
  *((_WORD *)a1 + 64) = 0;
  std::wstring::assign((char *)a1 + 128, (const void *)v15.m128i_i64[0], _mm_srli_si128(v15, 8).m128i_u64[0]);
  *((_WORD *)a1 + 80) = 0;
  *((_QWORD *)a1 + 21) = 0LL;
  v16 = *a7;
  *((_QWORD *)a1 + 24) = 0LL;
  *((_QWORD *)a1 + 25) = 7LL;
  *((_WORD *)a1 + 88) = 0;
  std::wstring::assign((char *)a1 + 176, (const void *)v16.m128i_i64[0], _mm_srli_si128(v16, 8).m128i_u64[0]);
  *((_BYTE *)a1 + 208) = a8;
  *(_WORD *)((char *)a1 + 209) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::VerifyReadOrderPreconditions(a1);
  v18 = (char *)a1 + 88;
  if ( (char *)a1 + 88 != (char *)a1 + 94 )
  {
    do
    {
      if ( *(_WORD *)v18 == 1 )
        break;
      v18 += 2;
    }
    while ( v18 != v13 );
  }
  if ( v18 != v13 )
  {
    if ( !*((_QWORD *)a1 + 14) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        45LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v17);
      __debugbreak();
    }
    if ( !*((_QWORD *)a1 + 18) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        46LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v17);
      __debugbreak();
    }
    *((_BYTE *)a1 + 161) = Microsoft::Diagnostics::DynamicConfig<unsigned char>::UpdateRegistryValue(a1);
  }
  while ( v12 != v13 && *(_WORD *)v12 != 2 )
    v12 += 2;
  if ( v12 != v13 )
  {
    if ( !*((_QWORD *)a1 + 24) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        54LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v17);
      __debugbreak();
    }
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344F40, 0LL, 0LL) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        57LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v17);
      __debugbreak();
    }
    *((_BYTE *)a1 + 210) = Microsoft::Diagnostics::DynamicConfig<unsigned char>::UpdateOneSettingsValue(a1);
  }
  if ( *((_BYTE *)a1 + 208) )
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(xmmword_180344F40, a1);
  return a1;
}
