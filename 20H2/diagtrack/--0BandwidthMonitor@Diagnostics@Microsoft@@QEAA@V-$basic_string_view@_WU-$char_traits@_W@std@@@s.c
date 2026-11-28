/*
 * XREFs of ??0BandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x1801743CC
 * Callers:
 *     ??$make_unique@VBandwidthMonitor@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEAKV?$vector@_KV?$allocator@_K@std@@@5@AEA_KAEAK$0A@@std@@YA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEAK$$QEAV?$vector@_KV?$allocator@_K@std@@@0@AEA_K1@Z @ 0x18016AC08 (--$make_unique@VBandwidthMonitor@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char_traits.c)
 *     ??0SevilleBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x180179EF0 (--0SevilleBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800385D4 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1801A0450 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KV-$basi.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::BandwidthMonitor::BandwidthMonitor(
        __int64 a1,
        __m128i *a2,
        __int128 *a3,
        unsigned int a4,
        __int64 *a5,
        __int64 a6,
        unsigned int a7)
{
  __int64 v7; // rsi
  __int64 *v11; // r15
  unsigned __int64 v12; // rax
  __int128 v14; // [rsp+40h] [rbp-48h] BYREF
  __int128 v15; // [rsp+50h] [rbp-38h] BYREF
  __m128i v16; // [rsp+60h] [rbp-28h] BYREF
  __int64 v17; // [rsp+98h] [rbp+10h] BYREF

  v7 = a4;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::BandwidthMonitor::`vftable';
  *(_BYTE *)(a1 + 8) = 1;
  std::wstring::wstring((_QWORD *)(a1 + 16), a2);
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  v11 = a5;
  *(_QWORD *)(a1 + 48) = *a5;
  *(_QWORD *)(a1 + 56) = v11[1];
  *(_QWORD *)(a1 + 64) = v11[2];
  *v11 = 0LL;
  v11[1] = 0LL;
  v11[2] = 0LL;
  v14 = *a3;
  v15 = *(_OWORD *)&off_1802DAEF0;
  v16 = *a2;
  v17 = v7;
  Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateOneSettingsRegistryConfig(
    a1 + 72,
    (unsigned int)&v17,
    (unsigned int)&v16,
    (unsigned int)&v15,
    (__int64)&v14);
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 320) = a6;
  v12 = a7;
  *(_DWORD *)(a1 + 328) = a7;
  if ( v12 > (__int64)(*(_QWORD *)(a1 + 56) - *(_QWORD *)(a1 + 48)) >> 3 )
    *(_DWORD *)(a1 + 328) = 0;
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(v11);
  return a1;
}
