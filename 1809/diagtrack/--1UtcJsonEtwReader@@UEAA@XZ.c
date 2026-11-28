/*
 * XREFs of ??1UtcJsonEtwReader@@UEAA@XZ @ 0x1800898B8
 * Callers:
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x18008A3FC (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     _Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime_::_1_::dtor$1 @ 0x18008A547 (_Microsoft--Diagnostics--LifetimeManager--CalculateTimestampFromRawTime_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$15 @ 0x1801A5BBC (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$16 @ 0x1801A5BCF (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$16.c)
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801A617C (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$11 @ 0x1801B62BE (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$11.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801B6498 (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_EUtcJsonEtwReader@@UEAAPEAXI@Z @ 0x1801BA580 (--_EUtcJsonEtwReader@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088B78 (--1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$deque@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x180094620 (-_Tidy@-$deque@U-$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@V.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F1364 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

void __fastcall UtcJsonEtwReader::~UtcJsonEtwReader(UtcJsonEtwReader *this)
{
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v1; // rbx
  std::_Ref_count_base *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rbx
  void *v7; // rcx
  void *v8; // rcx

  v1 = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)*((_QWORD *)this + 53);
  if ( v1 )
  {
    std::wstring::_Tidy_deallocate((__int64)v1 + 120);
    v3 = (std::_Ref_count_base *)*((_QWORD *)v1 + 14);
    if ( v3 )
      std::_Ref_count_base::_Decref(v3);
    Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord(v1);
    operator delete(v1, (const struct std::nothrow_t *)0x98);
  }
  while ( 1 )
  {
    v4 = *((_QWORD *)this + 40);
    if ( !v4 )
      break;
    v5 = v4 - 1;
    *((_QWORD *)this + 40) = v5;
    if ( !v5 )
      *((_QWORD *)this + 39) = 0LL;
  }
  v6 = *((_QWORD *)this + 38);
  while ( v6 )
  {
    --v6;
    v7 = *(void **)(*((_QWORD *)this + 37) + 8 * v6);
    if ( v7 )
      std::_Deallocate<16,0>(v7, (const struct std::nothrow_t *)0x28);
  }
  v8 = (void *)*((_QWORD *)this + 37);
  if ( v8 )
    std::_Deallocate<16,0>(v8, (const struct std::nothrow_t *)(8LL * *((_QWORD *)this + 38)));
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  std::_Deallocate<16,0>(*((void **)this + 36), (const struct std::nothrow_t *)0x10);
  *((_QWORD *)this + 36) = 0LL;
  std::deque<std::pair<JsonConstIterator,Microsoft::Diagnostics::EnumDetails::ArrayType>>::_Tidy((char *)this + 248);
  std::_Deallocate<16,0>(*((void **)this + 31), (const struct std::nothrow_t *)0x10);
  *((_QWORD *)this + 31) = 0LL;
  JsonInternal::PodVectorBase::Deallocate(*((void **)this + 10));
  *(_QWORD *)this = &JsonEventReaderBase::`vftable';
}
