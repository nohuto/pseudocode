/*
 * XREFs of ?AddNewActionInfoToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAA?AVJsonIterator@@XZ @ 0x180141CCC
 * Callers:
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x180144EE0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::EscalationWorkItemState::AddNewActionInfoToBuilder(__int64 a1, _OWORD *a2)
{
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  _OWORD *result; // rax
  __int128 v7; // [rsp+40h] [rbp-28h] BYREF
  __int128 v8; // [rsp+50h] [rbp-18h] BYREF

  *((_QWORD *)&v7 + 1) = 0LL;
  *(_QWORD *)&v7 = &pwsz;
  JsonBuilder::AddValue(*(_QWORD *)(a1 + 64), (unsigned int)&v8, 0, a1 + 72, (__int64)&v7, 255, 0, 0LL);
  DWORD2(v7) = 0;
  v4 = v8;
  *(_OWORD *)(a1 + 104) = v8;
  *(_QWORD *)&v7 = *(_QWORD *)(a1 + 64);
  v5 = v7;
  DWORD2(v7) = 0;
  *a2 = v4;
  *(_OWORD *)(a1 + 120) = v5;
  *(_QWORD *)&v7 = *(_QWORD *)(a1 + 64);
  result = a2;
  *(_OWORD *)(a1 + 136) = v7;
  return result;
}
