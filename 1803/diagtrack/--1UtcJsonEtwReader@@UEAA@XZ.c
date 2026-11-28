/*
 * XREFs of ??1UtcJsonEtwReader@@UEAA@XZ @ 0x180072410
 * Callers:
 *     ??_EUtcJsonEtwReader@@UEAAPEAXI@Z @ 0x180072E00 (--_EUtcJsonEtwReader@@UEAAPEAXI@Z.c)
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x180072E98 (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     _Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime_::_1_::dtor$1 @ 0x180072FD0 (_Microsoft--Diagnostics--LifetimeManager--CalculateTimestampFromRawTime_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$17 @ 0x18015405C (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$18 @ 0x18015406F (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$18.c)
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18015452C (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$14 @ 0x18016351D (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$14.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180163688 (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071AC0 (--1AppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Free_proxy@?$_Deque_alloc@U?$_Deque_base_types@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAXXZ @ 0x18007AF78 (-_Free_proxy@-$_Deque_alloc@U-$_Deque_base_types@U-$pair@VJsonConstIterator@@VArrayType@EnumDeta.c)
 *     ?_Tidy@?$deque@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x18007B04C (-_Tidy@-$deque@U-$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@V.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x18019617C (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

void __fastcall UtcJsonEtwReader::~UtcJsonEtwReader(UtcJsonEtwReader *this)
{
  Microsoft::Diagnostics::AppIdKey *v1; // rbx
  std::_Ref_count_base *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rbx
  char *v7; // rcx
  char *v8; // rcx

  v1 = (Microsoft::Diagnostics::AppIdKey *)*((_QWORD *)this + 50);
  if ( v1 )
  {
    std::wstring::_Tidy_deallocate((__int64)v1 + 120);
    v3 = (std::_Ref_count_base *)*((_QWORD *)v1 + 14);
    if ( v3 )
      std::_Ref_count_base::_Decref(v3);
    Microsoft::Diagnostics::AppIdKey::~AppIdKey(v1);
    operator delete(v1);
  }
  while ( 1 )
  {
    v4 = *((_QWORD *)this + 38);
    if ( !v4 )
      break;
    v5 = v4 - 1;
    *((_QWORD *)this + 38) = v5;
    if ( !v5 )
      *((_QWORD *)this + 37) = 0LL;
  }
  v6 = *((_QWORD *)this + 36);
  while ( v6 )
  {
    --v6;
    v7 = *(char **)(*((_QWORD *)this + 35) + 8 * v6);
    if ( v7 )
      std::_Deallocate(v7, 1uLL, 0x28uLL);
  }
  v8 = (char *)*((_QWORD *)this + 35);
  if ( v8 )
    std::_Deallocate(v8, *((_QWORD *)this + 36), 8uLL);
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  std::_Deallocate(*((char **)this + 34), 1uLL, 0x10uLL);
  *((_QWORD *)this + 34) = 0LL;
  std::deque<std::pair<JsonConstIterator,Microsoft::Diagnostics::EnumDetails::ArrayType>>::_Tidy((char *)this + 232);
  std::_Deque_alloc<std::_Deque_base_types<std::pair<JsonConstIterator,Microsoft::Diagnostics::EnumDetails::ArrayType>>>::_Free_proxy((char *)this + 232);
  JsonInternal::PodVectorBase::Deallocate(*((void **)this + 10));
  *(_QWORD *)this = &JsonEventReaderBase::`vftable';
}
