/*
 * XREFs of ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x1800EE070
 * Callers:
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2@Z @ 0x1800EDB40 (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIte.c)
 *     ?SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ @ 0x180182BCC (-SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x1800EE1A0 (-EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z.c)
 *     ?_ScaleCompute@utl@@YA_K_K0E@Z @ 0x1800EE20C (-_ScaleCompute@utl@@YA_K_K0E@Z.c)
 *     ??0UtcJsonEtwReader@@QEAA@XZ @ 0x1800EE254 (--0UtcJsonEtwReader@@QEAA@XZ.c)
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x1800EE360 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime(
        Microsoft::Diagnostics::LifetimeManager *this,
        utl *a2,
        unsigned __int64 a3,
        unsigned __int8 a4)
{
  __int64 v6; // r11
  volatile signed __int32 *v7; // r10
  __int64 v8; // r11
  unsigned __int64 v9; // rax
  std::_Ref_count_base *v10; // r10
  __int64 v11; // r11
  unsigned __int64 v12; // rbx
  unsigned __int64 v14; // r8
  unsigned __int8 v15; // r9
  unsigned __int64 v16; // rax
  _BYTE v17[16]; // [rsp+20h] [rbp-1A8h] BYREF
  __int64 v18; // [rsp+30h] [rbp-198h]
  unsigned __int64 v19; // [rsp+38h] [rbp-190h]
  unsigned __int64 v20; // [rsp+40h] [rbp-188h]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)this + 226, 0LL, 0LL) )
  {
LABEL_8:
    UtcJsonEtwReader::UtcJsonEtwReader((UtcJsonEtwReader *)v17);
    std::_Mutex_base::lock((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 2280));
    JsonEventReaderBase::EnableRawTimestamp(
      (JsonEventReaderBase *)v17,
      (const __int64 *)this + 295,
      (const __int64 *)this + 296,
      (const __int64 *)this + 297);
    std::_Mutex_base::unlock((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 2280));
    LOBYTE(v14) = v20;
    v16 = utl::_ScaleCompute(a2, v19, v14, v15);
    v12 = v18 + v16;
    UtcJsonEtwReader::~UtcJsonEtwReader((UtcJsonEtwReader *)v17);
    return v12;
  }
  v6 = *((_QWORD *)this + 226);
  v7 = *(volatile signed __int32 **)(v6 + 440);
  if ( v7 )
  {
    _InterlockedIncrement(v7 + 2);
    v7 = *(volatile signed __int32 **)(v6 + 440);
  }
  v8 = *(_QWORD *)(v6 + 432);
  if ( !v8 )
  {
    if ( v7 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
    goto LABEL_8;
  }
  LOBYTE(a3) = *(_BYTE *)(v8 + 1128);
  v9 = utl::_ScaleCompute(a2, *(_QWORD *)(v8 + 1120), a3, a4);
  v12 = *(_QWORD *)(v11 + 1112) + v9;
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  return v12;
}
