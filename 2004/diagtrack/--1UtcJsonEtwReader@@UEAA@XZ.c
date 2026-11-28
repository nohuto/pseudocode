/*
 * XREFs of ??1UtcJsonEtwReader@@UEAA@XZ @ 0x1800E74F0
 * Callers:
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x1800E7200 (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180225890 (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180229F40 (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_EUtcJsonEtwReader@@UEAAPEAXI@Z @ 0x18022CD70 (--_EUtcJsonEtwReader@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime_::_1_::dtor$1 @ 0x1802B23E4 (_Microsoft--Diagnostics--LifetimeManager--CalculateTimestampFromRawTime_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$15 @ 0x1802C3513 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$16 @ 0x1802C352C (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$11 @ 0x1802C3D21 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SendTraceLogging_::_2_::_dynamic_atexit_destructor_for__rpcReader__ @ 0x1802CB9D0 (_Microsoft--Diagnostics--UtcApiManager--SendTraceLogging_--_2_--_dynamic_atexit_destructor_for__.c)
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180040120 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??R?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadata@UtcJsonEtwReader@@@Z @ 0x18013E068 (--R-$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadat.c)
 *     ??1?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAA@XZ @ 0x180155C78 (--1-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@@@std@@.c)
 */

void __fastcall UtcJsonEtwReader::~UtcJsonEtwReader(UtcJsonEtwReader *this)
{
  if ( *((_QWORD *)this + 46) )
    std::default_delete<UtcJsonEtwReader::EventProvidedMetadata>::operator()();
  std::deque<UtcJsonEtwReader::SchemaContext>::~deque<UtcJsonEtwReader::SchemaContext>((char *)this + 248);
  JsonInternal::PodVectorBase::Deallocate(*((void **)this + 10));
  *(_QWORD *)this = &JsonEventReaderBase::`vftable';
}
