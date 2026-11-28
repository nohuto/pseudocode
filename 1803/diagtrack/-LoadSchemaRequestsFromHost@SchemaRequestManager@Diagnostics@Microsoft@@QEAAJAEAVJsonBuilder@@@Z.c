/*
 * XREFs of ?LoadSchemaRequestsFromHost@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18006E1A0
 * Callers:
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AE140 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800514BC (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x1800625AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ?AddSchemaRequest@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N@Z @ 0x18006DB8C (-AddSchemaRequest@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_t.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18006F624 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180194860 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180194984 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?begin@JsonIterator@@QEBA?AV1@XZ @ 0x180194C30 (-begin@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?end@JsonIterator@@QEBA?AV1@XZ @ 0x180194CFC (-end@JsonIterator@@QEBA-AV1@XZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::SchemaRequestManager::LoadSchemaRequestsFromHost(
        Microsoft::Diagnostics::SchemaRequestManager *this,
        struct JsonBuilder *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  int v6; // eax
  const char *v7; // r9
  __int64 result; // rax
  int v9; // eax
  __int64 v10; // rdi
  const GUID *v11; // r8
  const GUID *v12; // r9
  unsigned int Index; // esi
  JsonBuilder *v14; // r12
  __m128i v15; // xmm1
  const WCHAR *v17; // rdx
  const WCHAR *v18; // rdx
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  int v21; // eax
  int v22; // eax
  __int128 v23; // [rsp+30h] [rbp-108h] BYREF
  JsonBuilder *v24; // [rsp+40h] [rbp-F8h] BYREF
  unsigned int v25[2]; // [rsp+48h] [rbp-F0h]
  char *v26; // [rsp+50h] [rbp-E8h]
  __int128 v27; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+70h] [rbp-C8h]
  LPCWSTR pwsz[4]; // [rsp+78h] [rbp-C0h] BYREF
  LPCWSTR pData[5]; // [rsp+98h] [rbp-A0h] BYREF
  _BYTE v31[32]; // [rsp+C0h] [rbp-78h] BYREF
  _BYTE v32[16]; // [rsp+E0h] [rbp-58h] BYREF
  _BYTE v33[16]; // [rsp+F0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v28 = -2LL;
  try
  {
    v4 = (Microsoft::Diagnostics::SchemaRequestManager *)((char *)this + 24);
    v26 = (char *)this + 24;
    v5 = _Mtx_lock((Microsoft::Diagnostics::SchemaRequestManager *)((char *)this + 24));
    if ( v5 )
      std::_Throw_C_error(v5);
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Microsoft::Diagnostics::SignatureRequest>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Microsoft::Diagnostics::SignatureRequest>>>,0>>::clear((char *)this + 8);
    v24 = (JsonBuilder *)L"schemaRequests";
    *(_QWORD *)v25 = 14LL;
    *(_QWORD *)&v23 = a2;
    DWORD2(v23) = 0;
    v27 = v23;
    JsonBuilder::find<>((__int64)a2, &v23, (__int64)&v27, (__int64)&v24);
    if ( DWORD2(v23) )
    {
      if ( *(_BYTE *)(*(_QWORD *)v23 + 4LL * DWORD2(v23) + 7) == 0xFF )
      {
        v10 = JsonIterator::end(&v23, &v27);
        if ( *(_DWORD *)(JsonIterator::begin(&v23, &v24) + 8) == *(_DWORD *)(v10 + 8)
          && (unsigned int)hProvider > 4
          && (qword_1802D0100 & 0x208000) != 0
          && (qword_1802D0108 & 0x208000) == qword_1802D0108 )
        {
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022B93C, v11, v12, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        JsonIterator::begin(&v23, &v24);
        Index = v25[0];
        v14 = v24;
        while ( Index != *(_DWORD *)(JsonIterator::end(&v23, &v27) + 8) )
        {
          std::wstring::wstring(
            (__int64)pwsz,
            (const void *)(*(_QWORD *)v14 + 12LL + 4LL * Index),
            *(_DWORD *)(*(_QWORD *)v14 + 4LL * Index + 4) & 0xFFFFFF);
          if ( *(_BYTE *)(*(_QWORD *)v14 + 4LL * Index + 7) != 0xF5 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x179,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
              (const char *)0x8007070CLL);
            std::wstring::_Tidy_deallocate((__int64)pwsz);
            v21 = _Mtx_unlock(v4);
            if ( v21 )
              std::_Throw_C_error(v21);
            return 2147944204LL;
          }
          v15 = *(__m128i *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(&v24);
          std::wstring::wstring((__int64)pData, (const void *)v15.m128i_i64[0], _mm_srli_si128(v15, 8).m128i_u64[0]);
          if ( (unsigned int)hProvider > 4
            && (qword_1802D0100 & 0x208000) != 0
            && (qword_1802D0108 & 0x208000) == qword_1802D0108 )
          {
            v17 = (const WCHAR *)pwsz;
            if ( pwsz[3] >= (LPCWSTR)8 )
              v17 = pwsz[0];
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, v17);
            v18 = (const WCHAR *)pData;
            if ( pData[3] >= (LPCWSTR)8 )
              v18 = pData[0];
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, v18);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022B8F3, v19, v20, 4u, (EVENT_DATA_DESCRIPTOR *)v31);
          }
          Microsoft::Diagnostics::SchemaRequestManager::AddSchemaRequest(
            (__int64)this,
            (__int64 *)pwsz,
            (__int64)pData,
            0);
          std::wstring::_Tidy_deallocate((__int64)pData);
          std::wstring::_Tidy_deallocate((__int64)pwsz);
          Index = JsonBuilder::NextIndex(v14, Index);
        }
        v22 = _Mtx_unlock(v4);
        if ( v22 )
          std::_Throw_C_error(v22);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x168,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
          (const char *)0x8007070CLL);
        v9 = _Mtx_unlock(v4);
        if ( v9 )
          std::_Throw_C_error(v9);
        result = 2147944204LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x167,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
        (const char *)0x8007000DLL);
      v6 = _Mtx_unlock(v4);
      if ( v6 )
        std::_Throw_C_error(v6);
      result = 2147942413LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x189,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
                           v7);
  }
  return result;
}
