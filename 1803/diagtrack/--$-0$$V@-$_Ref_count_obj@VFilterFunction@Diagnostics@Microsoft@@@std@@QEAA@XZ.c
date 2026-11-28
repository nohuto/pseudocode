/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj@VFilterFunction@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18012AA84
 * Callers:
 *     ?ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@PEAVParsingErrorInfo@23@@Z @ 0x18012C6E8 (-ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilte.c)
 * Callees:
 *     ??0DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012AE9C (--0DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::FilterFunction>::_Ref_count_obj<Microsoft::Diagnostics::FilterFunction>(
        __int64 a1)
{
  __int64 v2; // rbx

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::FilterFunction>::`vftable';
  v2 = a1 + 16;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 27;
  *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::FilterFunction::`vftable';
  Microsoft::Diagnostics::FilterFunction::DeferredWorkState::DeferredWorkState((Microsoft::Diagnostics::FilterFunction::DeferredWorkState *)(a1 + 56));
  *(_QWORD *)(v2 + 224) = 0LL;
  *(_QWORD *)(v2 + 232) = 7LL;
  *(_WORD *)(v2 + 208) = 0;
  *(_QWORD *)(v2 + 256) = 0LL;
  *(_QWORD *)(v2 + 264) = 7LL;
  *(_WORD *)(v2 + 240) = 0;
  return a1;
}
