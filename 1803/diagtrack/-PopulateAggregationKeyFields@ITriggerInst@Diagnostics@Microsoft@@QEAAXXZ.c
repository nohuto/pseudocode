/*
 * XREFs of ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180160D38
 * Callers:
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@PEAVAsimovSyntheticEvent@23@PEAVEventSignatureBuilder@23@_N@Z @ 0x18017169C (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18004170C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     TraceLoggingProviderEnabled @ 0x18004438C (TraceLoggingProviderEnabled.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800514BC (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x1800625AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ??$emplace_back@AEBVJsonIterator@@@?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@QEAAAEAVJsonIterator@@AEBV2@@Z @ 0x18015EEDC (--$emplace_back@AEBVJsonIterator@@@-$vector@VJsonIterator@@V-$allocator@VJsonIterator@@@std@@@st.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180194984 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?begin@JsonIterator@@QEBA?AV1@XZ @ 0x180194C30 (-begin@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?end@JsonIterator@@QEBA?AV1@XZ @ 0x180194CFC (-end@JsonIterator@@QEBA-AV1@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields(
        Microsoft::Diagnostics::ITriggerInst *this)
{
  __int64 v2; // rax
  LPCGUID v3; // r8
  LPCGUID v4; // r9
  unsigned int Index; // ebx
  JsonBuilder *v6; // rsi
  __int64 i; // rax
  __int64 v8; // r9
  __int64 FullyQualifiedName; // rax
  const WCHAR *v11; // rdx
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  __int128 v14; // [rsp+38h] [rbp-D0h] BYREF
  int v15; // [rsp+48h] [rbp-C0h] BYREF
  int v16; // [rsp+4Ch] [rbp-BCh] BYREF
  __int128 v17; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v18; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+78h] [rbp-90h]
  LPCWSTR pwsz[4]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v21[24]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v23[16]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v24[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v25; // [rsp+F8h] [rbp-10h]
  int v26; // [rsp+100h] [rbp-8h]
  int v27; // [rsp+104h] [rbp-4h]
  int *v28; // [rsp+108h] [rbp+0h]
  int v29; // [rsp+110h] [rbp+8h]
  int v30; // [rsp+114h] [rbp+Ch]

  v19 = -2LL;
  *(_QWORD *)&v14 = L"data";
  *((_QWORD *)&v14 + 1) = 4LL;
  *(_QWORD *)&v17 = (char *)this + 8;
  DWORD2(v17) = 0;
  v18 = v17;
  JsonBuilder::find<>((__int64)this + 8, &v17, (__int64)&v18, (__int64)&v14);
  if ( DWORD2(v17) )
  {
    JsonIterator::begin(&v17, &v14);
    Index = DWORD2(v14);
    v6 = (JsonBuilder *)v14;
    while ( Index != *(_DWORD *)(JsonIterator::end(&v17, &v18) + 8) )
    {
      if ( *(_BYTE *)(*(_QWORD *)v6 + 4LL * Index + 7) < 0xFDu )
      {
        for ( i = *((_QWORD *)this + 61); i != *((_QWORD *)this + 62); i += 32LL )
        {
          if ( *(_DWORD *)(i + 16) == Index )
            goto LABEL_30;
        }
        if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 1uLL) )
        {
          std::wstring::wstring(
            (__int64)pwsz,
            (const void *)(v8 + 12 + 4LL * Index),
            *(_DWORD *)(v8 + 4LL * Index + 4) & 0xFFFFFF);
          if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 1) != 0 && (qword_1802D0108 & 1) == qword_1802D0108 )
          {
            FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this);
            if ( *(_QWORD *)(FullyQualifiedName + 24) >= 8uLL )
              FullyQualifiedName = *(_QWORD *)FullyQualifiedName;
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, (LPCWSTR)FullyQualifiedName);
            v11 = (const WCHAR *)pwsz;
            if ( pwsz[3] >= (LPCWSTR)8 )
              v11 = pwsz[0];
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, v11);
            v15 = *(unsigned __int8 *)(*(_QWORD *)v6 + 4LL * Index + 7);
            v25 = &v15;
            v26 = 4;
            v27 = 0;
            v16 = *(_DWORD *)(*(_QWORD *)v6 + 4LL * Index + 8);
            v28 = &v16;
            v29 = 4;
            v30 = 0;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180236666, v12, v13, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          std::wstring::_Tidy_deallocate((__int64)pwsz);
        }
        std::vector<JsonIterator>::emplace_back<JsonIterator const &>((__int64)this + 512, &v14);
        Index = DWORD2(v14);
        v6 = (JsonBuilder *)v14;
      }
LABEL_30:
      Index = JsonBuilder::NextIndex(v6, Index);
      DWORD2(v14) = Index;
    }
  }
  else if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 1) != 0 && (qword_1802D0108 & 1) == qword_1802D0108 )
  {
    v2 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this);
    if ( *(_QWORD *)(v2 + 24) >= 8uLL )
      v2 = *(_QWORD *)v2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, (LPCWSTR)v2);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802367C5, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pwsz);
  }
}
