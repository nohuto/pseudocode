/*
 * XREFs of ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA?AVJsonIterator@@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180064D64
 * Callers:
 *     _lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_::operator() @ 0x1800C9670 (_lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_--operator().c)
 *     ?LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@_K1@Z @ 0x1800CA520 (-LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_string@_WU-$char_.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CBE08 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NAEBVcancellation_token@Concurrency@@AEA_N@Z @ 0x1800DCC4C (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x180115974 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800462C0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180064F10 (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@W4JsonType.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(
        _OWORD *a1,
        JsonBuilder *a2,
        __int128 *a3,
        _OWORD *a4,
        void **a5)
{
  void *Src; // rbx
  __int128 v8; // xmm1
  __int64 v9; // r14
  JsonBuilder *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int128 v15; // [rsp+30h] [rbp-28h]
  int v16[4]; // [rsp+40h] [rbp-18h] BYREF

  Src = a5;
  if ( (unsigned __int64)a5[3] >= 8 )
    Src = *a5;
  v8 = *a3;
  v9 = 2LL * (_QWORD)a5[2];
  v10 = *(JsonBuilder **)a3;
  *(_OWORD *)v16 = *a4;
  HIDWORD(v15) = HIDWORD(v8);
  if ( v10 != a2 )
    __int2c();
  JsonBuilder::EnsureRootExists(a2);
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * DWORD2(v8) + 7) < 0xFEu )
    __int2c();
  *(_QWORD *)&v15 = a2;
  DWORD2(v15) = JsonBuilder::CreateValue((int)a2, (int)v16, 245, v9, Src);
  v11 = *(unsigned int *)(*(_QWORD *)a2 + 4LL * DWORD2(v8) + 8);
  *(_DWORD *)(*(_QWORD *)a2 + 4LL * DWORD2(v8) + 8) = DWORD2(v15);
  v12 = (unsigned int)v11;
  v13 = *(_QWORD *)a2;
  LODWORD(v11) = *(_DWORD *)(*(_QWORD *)a2 + 4 * v11);
  *a1 = v15;
  *(_DWORD *)(v13 + 4LL * DWORD2(v15)) = v11;
  *(_DWORD *)(v13 + 4 * v12) = DWORD2(v15);
  return a1;
}
