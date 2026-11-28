/*
 * XREFs of ?LoadSchemaRequestsFromHost@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x180073BA4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_af84c5628dc4365d2f3cd5047cfaf2e2__void_::_Do_call @ 0x1800D1200 (std--_Func_impl_no_alloc__lambda_af84c5628dc4365d2f3cd5047cfaf2e2__void_--_Do_call.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180072BD4 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180072D48 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?AddSchemaRequest@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_N@Z @ 0x180073388 (-AddSchemaRequest@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18007577C (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_18007577C.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801EF648 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBVJsonValue@@@Z @ 0x1801EFA70 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AV-$b.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801EFBB4 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::SchemaRequestManager::LoadSchemaRequestsFromHost(
        Microsoft::Diagnostics::SchemaRequestManager *this,
        const struct JsonBuilder *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  int v6; // eax
  const char *v7; // r9
  __int64 result; // rax
  __int64 v9; // r14
  JsonBuilder *v10; // rdi
  int v11; // eax
  JsonBuilder *v12; // rcx
  __int64 v13; // r9
  bool CanIterateOver; // r10
  unsigned int Index; // r11d
  unsigned int v16; // eax
  const GUID *v17; // r8
  const GUID *v18; // r9
  unsigned int v19; // esi
  int v20; // r9d
  unsigned int v21; // r10d
  int v22; // r11d
  __int64 v23; // rdx
  const void **Unchecked; // rax
  const WCHAR *v25; // rdx
  const WCHAR *v26; // rdx
  LPCGUID v27; // r8
  LPCGUID v28; // r9
  LPCWSTR *v29; // rax
  LPCWSTR *v30; // rax
  int v31; // eax
  int v32; // eax
  JsonBuilder *v33; // [rsp+30h] [rbp-128h] BYREF
  unsigned int v34; // [rsp+38h] [rbp-120h]
  char *v35; // [rsp+40h] [rbp-118h]
  __m128i v36; // [rsp+50h] [rbp-108h] BYREF
  __int128 v37; // [rsp+60h] [rbp-F8h] BYREF
  __int64 v38; // [rsp+70h] [rbp-E8h]
  __int128 v39; // [rsp+80h] [rbp-D8h] BYREF
  __m128i v40; // [rsp+90h] [rbp-C8h] BYREF
  _BYTE v41[16]; // [rsp+A0h] [rbp-B8h] BYREF
  LPCWSTR pwsz[3]; // [rsp+B0h] [rbp-A8h] BYREF
  unsigned __int64 v43; // [rsp+C8h] [rbp-90h]
  LPCWSTR pData[3]; // [rsp+D0h] [rbp-88h] BYREF
  unsigned __int64 v45; // [rsp+E8h] [rbp-70h]
  _BYTE v46[32]; // [rsp+F0h] [rbp-68h] BYREF
  _BYTE v47[16]; // [rsp+110h] [rbp-48h] BYREF
  _BYTE v48[16]; // [rsp+120h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v38 = -2LL;
  v4 = (Microsoft::Diagnostics::SchemaRequestManager *)((char *)this + 24);
  v35 = (char *)this + 24;
  v5 = _Mtx_lock((Microsoft::Diagnostics::SchemaRequestManager *)((char *)this + 24));
  try
  {
    if ( v5 )
      std::_Throw_C_error(v5);
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Microsoft::Diagnostics::SignatureRequest>,std::less<void>,std::allocator<std::pair<std::wstring const,std::vector<Microsoft::Diagnostics::SignatureRequest>>>,0>>::clear((char *)this + 8);
    v36.m128i_i64[0] = (__int64)Microsoft::Diagnostics::SchemaRequestManager::k_schemaRequestsJsonObjectName;
    v36.m128i_i64[1] = 14LL;
    *(_QWORD *)&v37 = a2;
    DWORD2(v37) = 0;
    JsonBuilder::find<>((__int64)a2, (__int64)&v33, (__int64)&v37, (__int64)&v36);
    if ( v34 )
    {
      v9 = v34;
      v10 = v33;
      if ( *(_BYTE *)(*(_QWORD *)v33 + 4LL * v34 + 7) == 0xFF )
      {
        CanIterateOver = JsonBuilder::CanIterateOver(v33, (const struct JsonConstIterator *)&v33);
        if ( CanIterateOver )
          Index = JsonBuilder::NextIndex(v12, *(_DWORD *)(v13 + 4 * v9 + 8));
        v16 = 0;
        if ( CanIterateOver )
          v16 = JsonBuilder::NextIndex(v10, v34 + ((2 * (*(_DWORD *)(v13 + 4 * v9 + 4) & 0xFFFFFFu) + 15) >> 2));
        if ( v16 == Index && hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208000uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AB834, v17, v18, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
        v19 = 0;
        if ( JsonBuilder::CanIterateOver(v10, (const struct JsonConstIterator *)&v33) )
          v19 = JsonBuilder::NextIndex(
                  v10,
                  v34 + ((2 * (*(_DWORD *)(*(_QWORD *)v10 + 4 * v9 + 4) & 0xFFFFFFu) + 15) >> 2));
        while ( 1 )
        {
          if ( JsonBuilder::CanIterateOver(v10, (const struct JsonConstIterator *)&v33) )
          {
            v21 = JsonBuilder::NextIndex(v10, *(_DWORD *)(*(_QWORD *)v10 + 4LL * v34 + 8));
            v20 = v22;
          }
          if ( v20 == v21 )
            break;
          std::wstring::wstring(
            (__int64)pwsz,
            (const void *)(*(_QWORD *)v10 + 12LL + 4LL * v19),
            *(_DWORD *)(*(_QWORD *)v10 + 4LL * v19 + 4) & 0xFFFFFF);
          v23 = *(_QWORD *)v10 + 4LL * v19;
          if ( *(_BYTE *)(v23 + 7) != 0xF5 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x175,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
              (const char *)0x8007070CLL);
            std::wstring::_Tidy_deallocate((__int64)pwsz);
            v31 = _Mtx_unlock(v4);
            if ( v31 )
              std::_Throw_C_error(v31);
            return 2147944204LL;
          }
          Unchecked = (const void **)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(
                                       v41,
                                       v23);
          std::wstring::wstring((__int64)pData, *Unchecked, _mm_srli_si128(*(__m128i *)Unchecked, 8).m128i_u64[0]);
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208000uLL) )
          {
            v25 = (const WCHAR *)pwsz;
            if ( v43 >= 8 )
              v25 = pwsz[0];
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, v25);
            v26 = (const WCHAR *)pData;
            if ( v45 >= 8 )
              v26 = pData[0];
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v26);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AB7EB, v27, v28, 4u, (EVENT_DATA_DESCRIPTOR *)v46);
          }
          v29 = pData;
          if ( v45 >= 8 )
            v29 = (LPCWSTR *)pData[0];
          *(_QWORD *)&v37 = v29;
          *((LPCWSTR *)&v37 + 1) = pData[2];
          v39 = v37;
          v30 = pwsz;
          if ( v43 >= 8 )
            v30 = (LPCWSTR *)pwsz[0];
          v36.m128i_i64[0] = (__int64)v30;
          v36.m128i_i64[1] = (__int64)pwsz[2];
          v40 = v36;
          Microsoft::Diagnostics::SchemaRequestManager::AddSchemaRequest((__int64)this, &v40, (__int64)&v39, 0);
          std::wstring::_Tidy_deallocate((__int64)pData);
          std::wstring::_Tidy_deallocate((__int64)pwsz);
          v19 = JsonBuilder::NextIndex(v10, v19);
        }
        v32 = _Mtx_unlock(v4);
        if ( v32 )
          std::_Throw_C_error(v32);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x164,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
          (const char *)0x8007070CLL);
        v11 = _Mtx_unlock(v4);
        if ( v11 )
          std::_Throw_C_error(v11);
        result = 2147944204LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x163,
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
                           (void *)0x185,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
                           v7);
  }
  return result;
}
