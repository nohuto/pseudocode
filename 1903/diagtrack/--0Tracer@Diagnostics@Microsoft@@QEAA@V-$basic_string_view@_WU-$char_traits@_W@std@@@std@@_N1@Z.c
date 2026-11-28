/*
 * XREFs of ??0Tracer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1@Z @ 0x180198B3C
 * Callers:
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z @ 0x18018FA14 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18000DC14 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Tracer::Tracer(__int64 a1, const void **a2, char a3)
{
  *(_BYTE *)a1 = 0;
  *(_BYTE *)(a1 + 1) = a3;
  _Mtx_init_in_situ((_Mtx_t)(a1 + 8), 258);
  *(_BYTE *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  std::wstring::wstring(a1 + 96, a2);
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 7LL;
  *(_WORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 160) = 0;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  `eh vector constructor iterator'(
    (char *)(a1 + 200),
    24LL,
    2LL,
    (void (*)(void *))Microsoft::Diagnostics::Tracer::TraceMergeProperties::TraceMergeProperties);
  *(_OWORD *)(a1 + 208) = *(_OWORD *)&Microsoft::Diagnostics::Tracer::k_traceMergePropertiesWprXml;
  *(_OWORD *)(a1 + 232) = *(_OWORD *)&Microsoft::Diagnostics::Tracer::k_fullMergeTraceMergePropertiesXml;
  return a1;
}
