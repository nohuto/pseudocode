/*
 * XREFs of ??0?$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800E47C4
 * Callers:
 *     ?CreateOneSettingsConfig@?$DynamicConfig@E@Diagnostics@Microsoft@@SA?AV123@AEBEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B9724 (-CreateOneSettingsConfig@-$DynamicConfig@E@Diagnostics@Microsoft@@SA-AV123@AEBEV-$basic_string_v.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002B048 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800E4530 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800E45CC (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?VerifyReadOrderPreconditions@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800E49C8 (-VerifyReadOrderPreconditions@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800E4A94 (-UpdateOneSettingsValue@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801A0DF0 (-UpdateRegistryValue@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::DynamicConfig<unsigned char>(
        __int64 a1,
        char a2,
        __int64 a3,
        __m128i *a4,
        __m128i *a5,
        __int64 a6,
        __m128i *a7,
        char a8)
{
  _WORD *v12; // r15
  const char *v13; // r9
  _WORD *v14; // rbx
  _WORD *v15; // rax
  __m128i v17; // [rsp+20h] [rbp-58h] BYREF
  __int64 v18; // [rsp+30h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v18 = a1;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::DynamicConfig<unsigned char>::`vftable';
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(a1 + 8));
  v12 = (_WORD *)(a1 + 88);
  *(_DWORD *)(a1 + 88) = *(_DWORD *)a3;
  *(_WORD *)(a1 + 92) = *(_WORD *)(a3 + 4);
  *(_BYTE *)(a1 + 94) = a2;
  std::wstring::wstring((_QWORD *)(a1 + 96), a4);
  std::wstring::wstring((_QWORD *)(a1 + 128), a5);
  *(_WORD *)(a1 + 160) = 0;
  *(_QWORD *)(a1 + 168) = 0LL;
  std::wstring::wstring((_QWORD *)(a1 + 176), a7);
  *(_BYTE *)(a1 + 208) = a8;
  *(_WORD *)(a1 + 209) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::VerifyReadOrderPreconditions(a1);
  v14 = (_WORD *)(a1 + 94);
  v15 = (_WORD *)(a1 + 88);
  do
  {
    if ( *v15 == 1 )
      break;
    ++v15;
  }
  while ( v15 != v14 );
  if ( v15 != v14 )
  {
    if ( !*(_QWORD *)(a1 + 112) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x2D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v13);
      __debugbreak();
    }
    if ( !*(_QWORD *)(a1 + 144) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x2E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v13);
      __debugbreak();
    }
    *(_BYTE *)(a1 + 161) = Microsoft::Diagnostics::DynamicConfig<unsigned char>::UpdateRegistryValue(a1);
  }
  while ( v12 != v14 && *v12 != 2 )
    ++v12;
  if ( v12 != v14 )
  {
    if ( !*(_QWORD *)(a1 + 192) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x36,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v13);
      __debugbreak();
    }
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_1803859B8, 0LL, 0LL) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x39,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v13);
      __debugbreak();
    }
    *(_BYTE *)(a1 + 210) = Microsoft::Diagnostics::DynamicConfig<unsigned char>::UpdateOneSettingsValue(a1);
  }
  if ( *(_BYTE *)(a1 + 208) )
  {
    v17 = *a7;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver((__int64)qword_1803859B8, &v17, a1);
  }
  return a1;
}
