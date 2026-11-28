/*
 * XREFs of ??$?0AEAVScriptNodeType@@@?$_Ref_count_obj@VFilterFunction@Diagnostics@Microsoft@@@std@@QEAA@AEAVScriptNodeType@@@Z @ 0x180177218
 * Callers:
 *     ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180179140 (-ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterNode@Diagnostics@.c)
 * Callees:
 *     ??0DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x180177650 (--0DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::FilterFunction>::_Ref_count_obj<Microsoft::Diagnostics::FilterFunction>(
        __int64 a1,
        int *a2)
{
  __int64 v3; // rbx
  int v4; // eax

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::FilterFunction>::`vftable';
  v3 = a1 + 16;
  v4 = *a2;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 56) = v4;
  *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::FilterFunction::`vftable';
  Microsoft::Diagnostics::FilterFunction::DeferredWorkState::DeferredWorkState((Microsoft::Diagnostics::FilterFunction::DeferredWorkState *)(a1 + 64));
  *(_QWORD *)(v3 + 232) = 0LL;
  *(_QWORD *)(v3 + 240) = 7LL;
  *(_WORD *)(v3 + 216) = 0;
  *(_QWORD *)(v3 + 264) = 0LL;
  *(_QWORD *)(v3 + 272) = 7LL;
  *(_WORD *)(v3 + 248) = 0;
  return a1;
}
