/*
 * XREFs of ?_Tidy@?$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18014A1CC
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1801447B0 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x180072628 (--1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>::_Tidy(
        __int64 a1)
{
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v1; // rbx
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v3; // rsi

  v1 = *(Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord **)(a1 + 8);
    if ( v1 != v3 )
    {
      do
      {
        Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord(v1);
        v1 = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)((char *)v1 + 112);
      }
      while ( v1 != v3 );
      v1 = *(Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord **)a1;
    }
    std::_Deallocate<16,0>(v1, 112 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v1) / 112LL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
