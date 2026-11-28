/*
 * XREFs of ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x180072E98
 * Callers:
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@AEAVJsonConstIterator@@_N2@Z @ 0x180157FE4 (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@AEAVJsonConst.c)
 *     ?CalculateTimestamp@AsimovSyntheticEvent@Diagnostics@Microsoft@@CA_JXZ @ 0x18015E3B4 (-CalculateTimestamp@AsimovSyntheticEvent@Diagnostics@Microsoft@@CA_JXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0UtcJsonEtwReader@@QEAA@XZ @ 0x1800713EC (--0UtcJsonEtwReader@@QEAA@XZ.c)
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x180072410 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerDataType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800751A8 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x180196BCC (-EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z.c)
 *     ?RawTimestampToSystemTime@JsonEventReaderBase@@QEBA_JAEB_J@Z @ 0x180197608 (-RawTimestampToSystemTime@JsonEventReaderBase@@QEBA_JAEB_J@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime(
        Microsoft::Diagnostics::LifetimeManager *this,
        __int64 a2)
{
  __int64 v4; // rbx
  int v5; // eax
  int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-E0h] BYREF
  std::_Ref_count_base *v9; // [rsp+28h] [rbp-D8h]
  __int64 v10; // [rsp+30h] [rbp-D0h]
  _BYTE v11[448]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+220h] [rbp+120h] BYREF
  __int64 v13; // [rsp+228h] [rbp+128h] BYREF

  v10 = -2LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)this + 183, 0LL, 0LL) )
  {
    Microsoft::Diagnostics::TriggerListener::GetConsumer(*((_QWORD *)this + 183), &v8, 1LL);
    if ( v8 )
    {
      v12 = a2;
      v4 = JsonEventReaderBase::RawTimestampToSystemTime((JsonEventReaderBase *)(v8 + 880), &v12);
      if ( v9 )
        std::_Ref_count_base::_Decref(v9);
      return v4;
    }
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
  }
  UtcJsonEtwReader::UtcJsonEtwReader((UtcJsonEtwReader *)v11);
  v5 = _Mtx_lock((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 1792));
  if ( v5 )
    std::_Throw_C_error(v5);
  JsonEventReaderBase::EnableRawTimestamp(
    (JsonEventReaderBase *)v11,
    (const __int64 *)this + 234,
    (const __int64 *)this + 235,
    (const __int64 *)this + 236);
  v6 = _Mtx_unlock((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 1792));
  if ( v6 )
    std::_Throw_C_error(v6);
  v13 = a2;
  v4 = JsonEventReaderBase::RawTimestampToSystemTime((JsonEventReaderBase *)v11, &v13);
  UtcJsonEtwReader::~UtcJsonEtwReader((UtcJsonEtwReader *)v11);
  return v4;
}
