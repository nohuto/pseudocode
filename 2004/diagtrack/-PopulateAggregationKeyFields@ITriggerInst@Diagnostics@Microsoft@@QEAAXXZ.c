/*
 * XREFs of ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E6800
 * Callers:
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N@Z @ 0x18022EEF8 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x18000BCCC (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U3@@-$_tlgWriteTemplate@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B0610 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800E70F0 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?begin@JsonIterator@@QEBA?AV1@XZ @ 0x1800E7744 (-begin@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800F53C0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800FCE70 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@AEBVJsonIterator@@@?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@QEAAPEAVJsonIterator@@QEAV2@AEBV2@@Z @ 0x180217BE0 (--$_Emplace_reallocate@AEBVJsonIterator@@@-$vector@VJsonIterator@@V-$allocator@VJsonIterator@@@s.c)
 *     ?end@JsonIterator@@QEBA?AV1@XZ @ 0x1802463CC (-end@JsonIterator@@QEBA-AV1@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields(
        Microsoft::Diagnostics::ITriggerInst *this)
{
  __int64 v2; // rbx
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned int Index; // edi
  JsonBuilder *v6; // r15
  __int64 v7; // r9
  __int64 i; // rax
  char v9; // dl
  char v10; // al
  const wchar_t *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // r9
  _OWORD *v15; // rdx
  JsonBuilder *v16[2]; // [rsp+40h] [rbp-59h] BYREF
  __int128 v17; // [rsp+50h] [rbp-49h] BYREF
  int v18; // [rsp+60h] [rbp-39h] BYREF
  _DWORD v19[3]; // [rsp+64h] [rbp-35h] BYREF
  __int128 v20; // [rsp+70h] [rbp-29h] BYREF
  const wchar_t *v21; // [rsp+80h] [rbp-19h] BYREF
  _BYTE v22[16]; // [rsp+88h] [rbp-11h] BYREF
  _BYTE v23[16]; // [rsp+98h] [rbp-1h] BYREF
  _BYTE v24[16]; // [rsp+A8h] [rbp+Fh] BYREF
  char *v25[4]; // [rsp+B8h] [rbp+1Fh] BYREF

  v16[0] = (JsonBuilder *)L"data";
  v16[1] = (JsonBuilder *)4;
  *(_QWORD *)&v17 = (char *)this + 8;
  DWORD2(v17) = 0;
  v20 = v17;
  JsonBuilder::find<>((char *)this + 8, &v17, &v20, v16);
  if ( DWORD2(v17) )
  {
    JsonIterator::begin(&v17, v16);
    Index = (unsigned int)v16[1];
    v6 = v16[0];
    while ( Index != *(_DWORD *)(JsonIterator::end(&v17, v22) + 8) )
    {
      v7 = *(_QWORD *)v6;
      if ( *(_BYTE *)(*(_QWORD *)v6 + 4LL * Index + 7) < 0xFDu )
      {
        for ( i = *((_QWORD *)this + 94); i != *((_QWORD *)this + 95); i += 32LL )
        {
          if ( *(_DWORD *)(i + 16) == Index )
            goto LABEL_27;
        }
        if ( *(_DWORD *)&CallbackContext && tlgKeywordOn((__int64)&CallbackContext, 1LL) )
          v10 = v9;
        else
          v10 = 0;
        if ( v10 )
        {
          std::wstring::wstring(v25, (void *)(v7 + 12 + 4LL * Index), *(_DWORD *)(v7 + 4LL * Index + 4) & 0xFFFFFF);
          if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 1LL) )
          {
            v18 = *(_DWORD *)(*(_QWORD *)v6 + 4LL * Index + 8);
            v19[0] = *(unsigned __int8 *)(*(_QWORD *)v6 + 4LL * Index + 7);
            v11 = (const wchar_t *)v25;
            if ( v25[3] >= (char *)8 )
              v11 = (const wchar_t *)v25[0];
            v21 = v11;
            v12 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(this, v23) + 8);
            *(_QWORD *)&v20 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(this, v24);
            WORD4(v20) = 2 * v12;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v20,
              byte_18032E6A1,
              v13,
              v14,
              (__int64 *)&v20,
              &v21,
              (__int64)v19,
              (__int64)&v18);
          }
          std::wstring::_Tidy_deallocate((__int64)v25);
        }
        v15 = (_OWORD *)*((_QWORD *)this + 98);
        if ( *((_OWORD **)this + 99) == v15 )
        {
          std::vector<JsonIterator>::_Emplace_reallocate<JsonIterator const &>((char *)this + 776, v15, v16);
          Index = (unsigned int)v16[1];
          v6 = v16[0];
        }
        else
        {
          *v15 = *(_OWORD *)v16;
          *((_QWORD *)this + 98) += 16LL;
        }
      }
LABEL_27:
      Index = JsonBuilder::NextIndex(v6, Index);
      LODWORD(v16[1]) = Index;
    }
  }
  else if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 1LL) )
  {
    v2 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(this, &v20) + 8);
    *(_QWORD *)&v17 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(this, v16);
    WORD4(v17) = 2 * v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      (int)&CallbackContext,
      (int)&unk_18032E654,
      v3,
      v4,
      (__int64 *)&v17);
  }
}
