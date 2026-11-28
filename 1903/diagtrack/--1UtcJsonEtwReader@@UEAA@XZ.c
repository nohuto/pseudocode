/*
 * XREFs of ??1UtcJsonEtwReader@@UEAA@XZ @ 0x180073554
 * Callers:
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x18007445C (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     _Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime_::_1_::dtor$1 @ 0x1800745A7 (_Microsoft--Diagnostics--LifetimeManager--CalculateTimestampFromRawTime_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$14 @ 0x1801B3E73 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$15 @ 0x1801B3E86 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$15.c)
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801B452C (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$11 @ 0x1801BE584 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$11.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801BE788 (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_EUtcJsonEtwReader@@UEAAPEAXI@Z @ 0x1801C2740 (--_EUtcJsonEtwReader@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x180072628 (--1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801FA1C0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

void __fastcall UtcJsonEtwReader::~UtcJsonEtwReader(UtcJsonEtwReader *this)
{
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v1; // rdi
  std::_Ref_count_base *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rdi
  void *v7; // rcx
  void *v8; // rcx

  v1 = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)*((_QWORD *)this + 46);
  if ( v1 )
  {
    std::wstring::_Tidy_deallocate((__int64)v1 + 120);
    v3 = (std::_Ref_count_base *)*((_QWORD *)v1 + 14);
    if ( v3 )
      std::_Ref_count_base::_Decref(v3);
    Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord(v1);
    operator delete(v1);
  }
  while ( 1 )
  {
    v4 = *((_QWORD *)this + 35);
    if ( !v4 )
      break;
    v5 = v4 - 1;
    *((_QWORD *)this + 35) = v5;
    if ( !v5 )
      *((_QWORD *)this + 34) = 0LL;
  }
  v6 = *((_QWORD *)this + 33);
  while ( v6 )
  {
    --v6;
    v7 = *(void **)(*((_QWORD *)this + 32) + 8 * v6);
    if ( v7 )
      std::_Deallocate<16,0>(v7, 0x28uLL);
  }
  v8 = (void *)*((_QWORD *)this + 32);
  if ( v8 )
    std::_Deallocate<16,0>(v8, 8LL * *((_QWORD *)this + 33));
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  std::_Deallocate<16,0>(*((void **)this + 31), 0x10uLL);
  *((_QWORD *)this + 31) = 0LL;
  JsonInternal::PodVectorBase::Deallocate(*((void **)this + 10));
  *(_QWORD *)this = &JsonEventReaderBase::`vftable';
}
