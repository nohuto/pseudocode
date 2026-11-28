/*
 * XREFs of ??0?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEAA@U_GUID@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@2_N23@Z @ 0x1800B766C
 * Callers:
 *     ?CreateRegistryConfig@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@SA?AV123@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800B8FE0 (-CreateRegistryConfig@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@SA-AV123@AEBU_GUID@@V-$bas.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800ADEE8 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800BA1F8 (-UpdateOneSettingsValue@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800BA578 (-UpdateRegistryValue@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?VerifyReadOrderPreconditions@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800BAA3C (-VerifyReadOrderPreconditions@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<_GUID>::DynamicConfig<_GUID>(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        const void **a4,
        const void **a5,
        int a6,
        const void **a7)
{
  _WORD *v11; // r15
  const char *v12; // r9
  _WORD *v13; // rbx
  _WORD *v14; // rax
  __int128 v16; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  *(_QWORD *)a1 = &Microsoft::Diagnostics::DynamicConfig<_GUID>::`vftable';
  _Mtx_init_in_situ((_Mtx_t)(a1 + 8), 258);
  v11 = (_WORD *)(a1 + 88);
  *(_DWORD *)(a1 + 88) = *(_DWORD *)a3;
  *(_WORD *)(a1 + 92) = *(_WORD *)(a3 + 4);
  *(_OWORD *)(a1 + 96) = *a2;
  std::wstring::wstring(a1 + 112, a4);
  std::wstring::wstring(a1 + 144, a5);
  *(_WORD *)(a1 + 176) = 0;
  *(_QWORD *)(a1 + 200) = 0LL;
  std::wstring::wstring(a1 + 208, a7);
  *(_WORD *)(a1 + 240) = 0;
  *(_BYTE *)(a1 + 242) = 0;
  Microsoft::Diagnostics::DynamicConfig<_GUID>::VerifyReadOrderPreconditions(a1);
  v13 = (_WORD *)(a1 + 94);
  v14 = (_WORD *)(a1 + 88);
  do
  {
    if ( *v14 == 1 )
      break;
    ++v14;
  }
  while ( v14 != v13 );
  if ( v14 != v13 )
  {
    if ( !*(_QWORD *)(a1 + 128) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        45LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v12);
      __debugbreak();
    }
    if ( !*(_QWORD *)(a1 + 160) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        46LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v12);
      __debugbreak();
    }
    *(_BYTE *)(a1 + 177) = Microsoft::Diagnostics::DynamicConfig<_GUID>::UpdateRegistryValue(a1);
  }
  while ( v11 != v13 && *v11 != 2 )
    ++v11;
  if ( v11 != v13 )
  {
    if ( !*(_QWORD *)(a1 + 224) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        54LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v12);
      __debugbreak();
    }
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180386340, 0LL, 0LL) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        57LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v12);
      __debugbreak();
    }
    *(_BYTE *)(a1 + 242) = Microsoft::Diagnostics::DynamicConfig<_GUID>::UpdateOneSettingsValue(a1);
  }
  if ( *(_BYTE *)(a1 + 240) )
  {
    v16 = *(_OWORD *)a7;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(
      (__int64)xmmword_180386340,
      (const void **)&v16,
      (_QWORD *)a1);
  }
  return a1;
}
