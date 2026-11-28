/*
 * XREFs of ??0?$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800AFF78
 * Callers:
 *     ?CreateOneSettingsConfig@?$DynamicConfig@N@Diagnostics@Microsoft@@SA?AV123@AEBNV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B1644 (-CreateOneSettingsConfig@-$DynamicConfig@N@Diagnostics@Microsoft@@SA-AV123@AEBNV-$basic_string_v.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800A6698 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800B2D44 (-UpdateOneSettingsValue@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800B3000 (-UpdateRegistryValue@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?VerifyReadOrderPreconditions@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800B351C (-VerifyReadOrderPreconditions@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<double>::DynamicConfig<double>(
        __int64 a1,
        double a2,
        __int64 a3,
        const void **a4,
        const void **a5,
        int a6,
        const void **a7,
        char a8)
{
  _WORD *v11; // r15
  const char *v12; // r9
  _WORD *v13; // rbx
  _WORD *v14; // rax
  __int128 v16; // [rsp+30h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  *(_QWORD *)a1 = &Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::`vftable';
  _Mtx_init_in_situ((_Mtx_t)(a1 + 8), 258);
  v11 = (_WORD *)(a1 + 88);
  *(_DWORD *)(a1 + 88) = *(_DWORD *)a3;
  *(_WORD *)(a1 + 92) = *(_WORD *)(a3 + 4);
  *(double *)(a1 + 96) = a2;
  std::wstring::wstring(a1 + 104, a4);
  std::wstring::wstring(a1 + 136, a5);
  *(_WORD *)(a1 + 168) = 0;
  *(_QWORD *)(a1 + 184) = 0LL;
  std::wstring::wstring(a1 + 192, a7);
  *(_BYTE *)(a1 + 224) = a8;
  *(_WORD *)(a1 + 225) = 0;
  Microsoft::Diagnostics::DynamicConfig<double>::VerifyReadOrderPreconditions(a1);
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
    if ( !*(_QWORD *)(a1 + 120) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        45LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v12);
      __debugbreak();
    }
    if ( !*(_QWORD *)(a1 + 152) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        46LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v12);
      __debugbreak();
    }
    *(_BYTE *)(a1 + 169) = Microsoft::Diagnostics::DynamicConfig<double>::UpdateRegistryValue(a1);
  }
  while ( v11 != v13 && *v11 != 2 )
    ++v11;
  if ( v11 != v13 )
  {
    if ( !*(_QWORD *)(a1 + 208) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        54LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v12);
      __debugbreak();
    }
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180381230, 0LL, 0LL) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        57LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v12);
      __debugbreak();
    }
    *(_BYTE *)(a1 + 226) = Microsoft::Diagnostics::DynamicConfig<double>::UpdateOneSettingsValue(a1);
  }
  if ( *(_BYTE *)(a1 + 224) )
  {
    v16 = *(_OWORD *)a7;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(
      (__int64)xmmword_180381230,
      (const void **)&v16,
      (_QWORD *)a1);
  }
  return a1;
}
