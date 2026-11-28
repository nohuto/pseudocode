/*
 * XREFs of ?_Destroy@?$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@0@Z @ 0x18014A0E0
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord_std::allocator_Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord___::_Emplace_reallocate_Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord__::_1_::catch$65 @ 0x180140598 (_std--vector_Microsoft--Diagnostics--EscalationWorkItem--DetailedResults--ActionRecord_std--allo.c)
 * Callees:
 *     ??1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x180072628 (--1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>::_Destroy(
        __int64 a1,
        Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *a2,
        Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *a3)
{
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord(v4);
      v4 = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)((char *)v4 + 112);
    }
    while ( v4 != a3 );
  }
}
