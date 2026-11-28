/*
 * XREFs of ??R?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadata@UtcJsonEtwReader@@@Z @ 0x180144574
 * Callers:
 *     ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180074864 (-UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$spa.c)
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x1800F30F0 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 * Callees:
 *     ??1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003E1E4 (--1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::default_delete<UtcJsonEtwReader::EventProvidedMetadata>::operator()(
        __int64 a1,
        Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *a2)
{
  std::_Ref_count_base *v3; // rcx

  if ( a2 )
  {
    std::wstring::_Tidy_deallocate((__int64)a2 + 120);
    v3 = (std::_Ref_count_base *)*((_QWORD *)a2 + 14);
    if ( v3 )
      std::_Ref_count_base::_Decref(v3);
    Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x98);
  }
}
