/*
 * XREFs of ?IsThrottlingNeeded@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18005DF60
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18005D4D0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180042C90 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007DD4C (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CAFA0 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800CB150 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CB190 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800CB504 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

bool __fastcall Microsoft::Diagnostics::TriggerBufferMonitor::IsThrottlingNeeded(
        Microsoft::Diagnostics::TriggerBufferMonitor *this,
        unsigned __int64 a2)
{
  char *Src; // rdi
  __int64 v3; // r8
  unsigned __int64 v4; // r9
  __int64 v6; // r8
  __int64 v7; // rcx
  int v8; // eax
  __int128 v9; // [rsp+40h] [rbp-C0h]
  __int128 v10; // [rsp+40h] [rbp-C0h]
  __int64 v11[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v12[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v13; // [rsp+70h] [rbp-90h]
  __int128 v14; // [rsp+78h] [rbp-88h] BYREF
  int v15[2]; // [rsp+90h] [rbp-70h] BYREF
  char *v16; // [rsp+98h] [rbp-68h] BYREF
  char v17; // [rsp+2CDh] [rbp+1CDh]
  void **v18; // [rsp+2D0h] [rbp+1D0h]
  void **v19; // [rsp+3D8h] [rbp+2D8h]
  _BYTE v20[64]; // [rsp+3E8h] [rbp+2E8h] BYREF
  _BYTE v21[64]; // [rsp+428h] [rbp+328h] BYREF
  int v22[4]; // [rsp+468h] [rbp+368h] BYREF
  int v23; // [rsp+480h] [rbp+380h]
  wil::details::in1diag3 *retaddr; // [rsp+4C8h] [rbp+3C8h]

  v13 = a2;
  Src = (char *)this + 152;
  if ( *((_WORD *)this + 76) > 1u && a2 < *(_QWORD *)(*((_QWORD *)this + 16) + 8LL * *(unsigned __int16 *)Src - 16) )
  {
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v15,
      0,
      0,
      0,
      0);
    *(_QWORD *)v15 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
    v18 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
    v17 |= 0x10u;
    *(_QWORD *)&v9 = L"Index";
    *((_QWORD *)&v9 + 1) = 5LL;
    v11[0] = (__int64)L"Index";
    v11[1] = 5LL;
    *(_OWORD *)v12 = *(_OWORD *)v22;
    JsonBuilder::AddValue(&v16, &v14, 0, (__int64)v12, (char **)v11, 0xF6u, 2u, Src);
    LOBYTE(v6) = 0;
    LOBYTE(v7) = 3;
    v11[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v7, 0LL, v6);
    if ( v11[0] && v23 )
    {
      *(_OWORD *)v12 = v9;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (int)v15,
        (int)&v14,
        (int)v22,
        (int)v12,
        v11);
    }
    *(_QWORD *)&v10 = L"Threshold";
    *((_QWORD *)&v10 + 1) = 9LL;
    *(_OWORD *)v12 = v10;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v15, (unsigned int)v22);
    *(_QWORD *)&v10 = L"TriggerCount";
    *((_QWORD *)&v10 + 1) = 12LL;
    *(_OWORD *)v12 = v10;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v15, (unsigned int)v22);
    v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v15);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x36,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\triggerbuffermonitor.cpp",
        (const char *)(unsigned int)v8);
    --*(_WORD *)Src;
    std::wstring::_Tidy_deallocate(v21);
    v19 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
    std::wstring::_Tidy_deallocate(v20);
    Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v15);
    return 0;
  }
  v3 = *((_QWORD *)this + 16);
  v4 = *(unsigned __int16 *)Src;
  return v4 < (*((_QWORD *)this + 17) - v3) >> 3 && a2 >= *(_QWORD *)(v3 + 8 * v4);
}
