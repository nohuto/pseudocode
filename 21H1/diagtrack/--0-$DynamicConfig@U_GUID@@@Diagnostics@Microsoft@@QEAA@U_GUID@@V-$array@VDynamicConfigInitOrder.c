/*
 * XREFs of ??0?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEAA@U_GUID@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@2_N23@Z @ 0x1801A46C8
 * Callers:
 *     ?CreateRegistryConfig@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@SA?AV123@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801A51CC (-CreateRegistryConfig@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@SA-AV123@AEBU_GUID@@V-$bas.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180088C64 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800E4280 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801A5958 (-UpdateOneSettingsValue@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801A5BAC (-UpdateRegistryValue@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?VerifyReadOrderPreconditions@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBAXXZ @ 0x1801A5E28 (-VerifyReadOrderPreconditions@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<_GUID>::DynamicConfig<_GUID>(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __m128i *a4,
        __m128i *a5,
        int a6,
        __m128i *a7)
{
  _WORD *v11; // r15
  const char *v12; // r9
  _WORD *v13; // rbx
  _WORD *v14; // rax
  __m128i v16; // [rsp+20h] [rbp-68h] BYREF
  __int64 v17; // [rsp+30h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v17 = a1;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::DynamicConfig<_GUID>::`vftable';
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(a1 + 8));
  v11 = (_WORD *)(a1 + 88);
  *(_DWORD *)(a1 + 88) = *(_DWORD *)a3;
  *(_WORD *)(a1 + 92) = *(_WORD *)(a3 + 4);
  *(_OWORD *)(a1 + 96) = *a2;
  std::wstring::wstring((_QWORD *)(a1 + 112), a4);
  std::wstring::wstring((_QWORD *)(a1 + 144), a5);
  *(_WORD *)(a1 + 176) = 0;
  *(_QWORD *)(a1 + 200) = 0LL;
  std::wstring::wstring((_QWORD *)(a1 + 208), a7);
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
        (void *)0x2D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v12);
      __debugbreak();
    }
    if ( !*(_QWORD *)(a1 + 160) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x2E,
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
        (void *)0x36,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v12);
      __debugbreak();
    }
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_1803807D8, 0LL, 0LL) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x39,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v12);
      __debugbreak();
    }
    *(_BYTE *)(a1 + 242) = Microsoft::Diagnostics::DynamicConfig<_GUID>::UpdateOneSettingsValue(a1);
  }
  if ( *(_BYTE *)(a1 + 240) )
  {
    v16 = *a7;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver((__int64)qword_1803807D8, &v16, a1);
  }
  return a1;
}
