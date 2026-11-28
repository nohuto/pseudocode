/*
 * XREFs of ??0RunExeHelperDef@Diagnostics@Microsoft@@QEAA@VActionType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012258C
 * Callers:
 *     ??$?0$$V@?$_Ref_count_obj@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18012244C (--$-0$$V@-$_Ref_count_obj@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::RunExeHelperDef::RunExeHelperDef(__int64 a1, __int16 a2, __m128i *a3)
{
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_BYTE *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 7LL;
  *(_WORD *)(a1 + 24) = 0;
  *(_BYTE *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 7LL;
  *(_WORD *)(a1 + 64) = 0;
  *(_WORD *)(a1 + 96) = a2;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::RunExeHelperDef::`vftable';
  std::wstring::wstring((_QWORD *)(a1 + 104), a3);
  *(_QWORD *)(a1 + 136) = 600000LL;
  return a1;
}
