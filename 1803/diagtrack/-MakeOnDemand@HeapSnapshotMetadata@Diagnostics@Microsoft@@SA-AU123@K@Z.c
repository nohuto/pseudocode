/*
 * XREFs of ?MakeOnDemand@HeapSnapshotMetadata@Diagnostics@Microsoft@@SA?AU123@K@Z @ 0x1801D95A8
 * Callers:
 *     ?Execute@StartTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1800176D0 (-Execute@StartTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::HeapSnapshotMetadata::MakeOnDemand(__int64 a1, int a2)
{
  __int128 v3; // xmm0
  __m128i v4; // xmm1
  __int128 v7; // [rsp+28h] [rbp-30h] BYREF
  __m128i si128; // [rsp+38h] [rbp-20h]

  std::wstring::wstring((char *)&v7, &pwsz);
  v3 = v7;
  v4 = si128;
  *(_WORD *)a1 = 0;
  *(_DWORD *)(a1 + 4) = a2;
  *(_OWORD *)(a1 + 8) = v3;
  LOWORD(v7) = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(__m128i *)(a1 + 24) = v4;
  std::wstring::_Tidy_deallocate((__int64)&v7);
  return a1;
}
