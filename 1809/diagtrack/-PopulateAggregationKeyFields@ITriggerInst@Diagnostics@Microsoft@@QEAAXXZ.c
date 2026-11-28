/*
 * XREFs of ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B2E24
 * Callers:
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@PEAVAsimovSyntheticEvent@23@PEAVEventSignatureBuilder@23@_N@Z @ 0x1801C5AA0 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180052CC4 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     TraceLoggingProviderEnabled @ 0x180055BEC (TraceLoggingProviderEnabled.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180064810 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180072D48 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??$_Emplace_reallocate@AEBVJsonIterator@@@?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@QEAAPEAVJsonIterator@@QEAV2@AEBV2@@Z @ 0x18018E820 (--$_Emplace_reallocate@AEBVJsonIterator@@@-$vector@VJsonIterator@@V-$allocator@VJsonIterator@@@s.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801EFBB4 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?begin@JsonIterator@@QEBA?AV1@XZ @ 0x1801EFE84 (-begin@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?end@JsonIterator@@QEBA?AV1@XZ @ 0x1801EFF5C (-end@JsonIterator@@QEBA-AV1@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields(
        Microsoft::Diagnostics::ITriggerInst *this)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  unsigned int Index; // edi
  JsonBuilder *v7; // r12
  __int64 i; // rax
  __int64 v9; // r10
  int v10; // ebx
  __int64 v11; // rcx
  const WCHAR *v12; // rdx
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  char *v15; // rdx
  EVENT_DATA_DESCRIPTOR *pData_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v17; // [rsp+48h] [rbp-C0h] BYREF
  int v18; // [rsp+4Ch] [rbp-BCh] BYREF
  __int128 v19; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v20; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+78h] [rbp-90h]
  __int128 v22; // [rsp+80h] [rbp-88h] BYREF
  __int128 v23; // [rsp+90h] [rbp-78h] BYREF
  LPCWSTR pwsz[5]; // [rsp+A8h] [rbp-60h] BYREF
  int v25; // [rsp+D0h] [rbp-38h]
  int v26; // [rsp+D4h] [rbp-34h]
  __int64 v27; // [rsp+D8h] [rbp-30h]
  _DWORD v28[2]; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE pData[32]; // [rsp+E8h] [rbp-20h] BYREF
  _DWORD *v30; // [rsp+108h] [rbp+0h]
  int v31; // [rsp+110h] [rbp+8h]
  int v32; // [rsp+114h] [rbp+Ch]
  __int64 v33; // [rsp+118h] [rbp+10h]
  _DWORD v34[2]; // [rsp+120h] [rbp+18h] BYREF
  _BYTE v35[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v36; // [rsp+138h] [rbp+30h]
  __int64 v37; // [rsp+140h] [rbp+38h]
  int *v38; // [rsp+148h] [rbp+40h]
  __int64 v39; // [rsp+150h] [rbp+48h]

  v21 = -2LL;
  pData_8[0] = (EVENT_DATA_DESCRIPTOR *)L"data";
  pData_8[1] = (EVENT_DATA_DESCRIPTOR *)4;
  *(_QWORD *)&v19 = (char *)this + 8;
  DWORD2(v19) = 0;
  v20 = v19;
  JsonBuilder::find<>((__int64)this + 8, &v19, (__int64)&v20, (__int64)pData_8);
  if ( DWORD2(v19) )
  {
    JsonIterator::begin(&v19, pData_8);
    Index = (unsigned int)pData_8[1];
    v7 = pData_8[0];
    while ( Index != *(_DWORD *)(JsonIterator::end(&v19, &v20) + 8) )
    {
      if ( *(_BYTE *)(*(_QWORD *)v7 + 4LL * Index + 7) < 0xFDu )
      {
        for ( i = *((_QWORD *)this + 70); i != *((_QWORD *)this + 71); i += 32LL )
        {
          if ( *(_DWORD *)(i + 16) == Index )
            goto LABEL_23;
        }
        if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 1uLL) )
        {
          std::wstring::wstring(
            (__int64)pwsz,
            (const void *)(v9 + 12 + 4LL * Index),
            *(_DWORD *)(v9 + 4LL * Index + 4) & 0xFFFFFF);
          if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
          {
            v10 = *((_DWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this, &v22) + 2);
            v11 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this, &v23);
            v30 = v34;
            v31 = 2;
            v32 = 0;
            v33 = v11;
            v34[0] = 2 * v10;
            v34[1] = 0;
            v12 = (const WCHAR *)pwsz;
            if ( pwsz[3] >= (LPCWSTR)8 )
              v12 = pwsz[0];
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v35, v12);
            v17 = *(unsigned __int8 *)(*(_QWORD *)v7 + 4LL * Index + 7);
            v36 = &v17;
            v37 = 4LL;
            v18 = *(_DWORD *)(*(_QWORD *)v7 + 4LL * Index + 8);
            v38 = &v18;
            v39 = 4LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B888F, v13, v14, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          std::wstring::_Tidy_deallocate((__int64)pwsz);
        }
        v15 = (char *)*((_QWORD *)this + 74);
        if ( *((char **)this + 75) == v15 )
        {
          std::vector<JsonIterator>::_Emplace_reallocate<JsonIterator const &>((char **)this + 73, v15, pData_8);
          Index = (unsigned int)pData_8[1];
          v7 = pData_8[0];
        }
        else
        {
          *(_OWORD *)v15 = *(_OWORD *)pData_8;
          *((_QWORD *)this + 74) += 16LL;
        }
      }
LABEL_23:
      Index = JsonBuilder::NextIndex(v7, Index);
      LODWORD(pData_8[1]) = Index;
    }
  }
  else if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
    {
      v2 = *((_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this, &v20) + 1);
      v3 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this, &v19);
      pwsz[4] = (LPCWSTR)v28;
      v25 = 2;
      v26 = 0;
      v27 = v3;
      v28[0] = 2 * v2;
      v28[1] = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B8842, v4, v5, 4u, (EVENT_DATA_DESCRIPTOR *)pwsz);
    }
  }
}
