/*
 * XREFs of ?AddDynamicInfoForCurrentActionToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18014190C
 * Callers:
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x180144BFC (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

void __fastcall Microsoft::Diagnostics::EscalationWorkItemState::AddDynamicInfoForCurrentActionToBuilder(
        Microsoft::Diagnostics::EscalationWorkItemState *this)
{
  __int64 v2; // rcx
  _QWORD v3[2]; // [rsp+40h] [rbp-28h] BYREF
  __int128 v4; // [rsp+50h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 28) )
  {
    _o_terminate(0LL);
    JUMPOUT(0x180141973LL);
  }
  v2 = *((_QWORD *)this + 8);
  v3[0] = L"dynamicinfo";
  v3[1] = 11LL;
  JsonBuilder::AddValue(v2, (unsigned int)&v4, 0, (_DWORD)this + 104, (__int64)v3, 255, 0, 0LL);
  *(_OWORD *)((char *)this + 120) = v4;
}
