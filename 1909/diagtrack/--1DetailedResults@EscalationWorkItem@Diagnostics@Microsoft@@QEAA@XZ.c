/*
 * XREFs of ??1DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801410B8
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_1_::dtor$0 @ 0x180144B76 (_Microsoft--Diagnostics--EscalationWorkItem--Execute_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007D6CC (--1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::~DetailedResults(
        Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *this)
{
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v1; // rbx
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v3; // rsi

  v1 = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)*((_QWORD *)this + 10);
  if ( v1 )
  {
    v3 = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)*((_QWORD *)this + 11);
    if ( v1 != v3 )
    {
      do
      {
        Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord(v1);
        v1 = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)((char *)v1 + 112);
      }
      while ( v1 != v3 );
      v1 = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)*((_QWORD *)this + 10);
    }
    std::_Deallocate<16,0>(v1, 112 * ((*((_QWORD *)this + 12) - (_QWORD)v1) / 112LL));
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
  }
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
