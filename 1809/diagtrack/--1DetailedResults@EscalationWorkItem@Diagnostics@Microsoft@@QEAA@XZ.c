/*
 * XREFs of ??1DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x180141D2C
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180144AA0 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_1_::dtor$0 @ 0x18014512C (_Microsoft--Diagnostics--EscalationWorkItem--Execute_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088B78 (--1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::~DetailedResults(
        Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *this)
{
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v1; // rbx
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v3; // rsi

  v1 = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)*((_QWORD *)this + 8);
  if ( v1 )
  {
    v3 = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)*((_QWORD *)this + 9);
    if ( v1 != v3 )
    {
      do
      {
        Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord(v1);
        v1 = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)((char *)v1 + 112);
      }
      while ( v1 != v3 );
      v1 = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)*((_QWORD *)this + 8);
    }
    std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)(112 * ((*((_QWORD *)this + 10) - (_QWORD)v1) / 112LL)));
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
  }
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
