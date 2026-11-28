/*
 * XREFs of ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x18007F49C
 * Callers:
 *     ?CalculateTimestamp@AsimovSyntheticEvent@Diagnostics@Microsoft@@CA_JXZ @ 0x1801AE1DC (-CalculateTimestamp@AsimovSyntheticEvent@Diagnostics@Microsoft@@CA_JXZ.c)
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2@Z @ 0x1801B7008 (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIte.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x18007E594 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180081FD0 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ??0UtcJsonEtwReader@@QEAA@XZ @ 0x1801C2330 (--0UtcJsonEtwReader@@QEAA@XZ.c)
 *     ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x1801FAA30 (-EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z.c)
 *     ?_ScaleCompute@utl@@YA_K_K0E@Z @ 0x1801FBD0C (-_ScaleCompute@utl@@YA_K_K0E@Z.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime(
        Microsoft::Diagnostics::LifetimeManager *this,
        utl *a2)
{
  unsigned __int64 v4; // r8
  unsigned __int8 v5; // r9
  unsigned __int64 v6; // rax
  __int64 v7; // r10
  unsigned __int64 v8; // rbx
  int v9; // eax
  int v10; // eax
  unsigned __int64 v11; // r8
  unsigned __int8 v12; // r9
  unsigned __int64 v13; // rax
  __int64 v15; // [rsp+28h] [rbp-E0h] BYREF
  std::_Ref_count_base *v16; // [rsp+30h] [rbp-D8h]
  __int64 v17; // [rsp+38h] [rbp-D0h]
  _BYTE v18[16]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v20; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v21; // [rsp+68h] [rbp-A0h]

  v17 = -2LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)this + 203, 0LL, 0LL) )
  {
    Microsoft::Diagnostics::TriggerListener::GetConsumer(*((_QWORD *)this + 203), &v15, 1LL);
    if ( v15 )
    {
      LOBYTE(v4) = *(_BYTE *)(v15 + 1128);
      v6 = utl::_ScaleCompute(a2, *(_QWORD *)(v15 + 1120), v4, v5);
      v8 = *(_QWORD *)(v7 + 1112) + v6;
      if ( v16 )
        std::_Ref_count_base::_Decref(v16);
      return v8;
    }
    if ( v16 )
      std::_Ref_count_base::_Decref(v16);
  }
  UtcJsonEtwReader::UtcJsonEtwReader((UtcJsonEtwReader *)v18);
  v9 = _Mtx_lock((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 2096));
  if ( v9 )
    std::_Throw_C_error(v9);
  JsonEventReaderBase::EnableRawTimestamp(
    (JsonEventReaderBase *)v18,
    (const __int64 *)this + 272,
    (const __int64 *)this + 273,
    (const __int64 *)this + 274);
  v10 = _Mtx_unlock((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 2096));
  if ( v10 )
    std::_Throw_C_error(v10);
  LOBYTE(v11) = v21;
  v13 = utl::_ScaleCompute(a2, v20, v11, v12);
  v8 = v19 + v13;
  UtcJsonEtwReader::~UtcJsonEtwReader((UtcJsonEtwReader *)v18);
  return v8;
}
