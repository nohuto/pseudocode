/*
 * XREFs of ??0?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA@XZ @ 0x1800AA0FC
 * Callers:
 *     ??$InitGlobalWithStorage@V?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$DurableTestManager@VTipRegistryStorage@details@tip@@@0tip@@@Z @ 0x18009E278 (--$InitGlobalWithStorage@V-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@$$.c)
 * Callees:
 *     ??0PersistedRegistryKeyPath@details@tip@@QEAA@PEBG@Z @ 0x1800AA34C (--0PersistedRegistryKeyPath@details@tip@@QEAA@PEBG@Z.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x1800B2E30 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 */

__int64 __fastcall tip::details::DurableTestManager<tip::details::TipRegistryStorage>::DurableTestManager<tip::details::TipRegistryStorage>(
        __int64 a1,
        unsigned __int64 a2)
{
  _QWORD *FastFailOnErr; // rax

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  FastFailOnErr = tip::details_abi::RtlAllocateFastFailOnErr(0x38uLL, a2);
  *FastFailOnErr = FastFailOnErr;
  FastFailOnErr[1] = FastFailOnErr;
  FastFailOnErr[2] = FastFailOnErr;
  *((_WORD *)FastFailOnErr + 12) = 257;
  *(_QWORD *)(a1 + 8) = FastFailOnErr;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_OWORD *)(a1 + 52) = 0LL;
  *(_QWORD *)(a1 + 72) = a1 + 24;
  tip::details::PersistedRegistryKeyPath::PersistedRegistryKeyPath(
    (tip::details::PersistedRegistryKeyPath *)(a1 + 80),
    L"TestResults");
  return a1;
}
