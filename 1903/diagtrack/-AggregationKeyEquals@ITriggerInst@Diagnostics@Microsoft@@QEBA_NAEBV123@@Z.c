/*
 * XREFs of ?AggregationKeyEquals@ITriggerInst@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z @ 0x1801AFC54
 * Callers:
 *     ??$_Insert@AEBQEAVITriggerInst@Diagnostics@Microsoft@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@AEBQEAVITriggerInst@Diagnostics@Microsoft@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x1801CF6F8 (--$_Insert@AEBQEAVITriggerInst@Diagnostics@Microsoft@@V-$_List_unchecked_const_iterator@V-$_List.c)
 *     ??$_Insert@PEAVITriggerInst@Diagnostics@Microsoft@@U_Not_a_node_tag@std@@@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAPEAVITriggerInst@Diagnostics@Microsoft@@U_Not_a_node_tag@1@@Z @ 0x1801CF85C (--$_Insert@PEAVITriggerInst@Diagnostics@Microsoft@@U_Not_a_node_tag@std@@@-$_Hash@V-$_Uset_trait.c)
 *     ?equal_range@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@V12@@2@AEBQEAVITriggerInst@Diagnostics@Microsoft@@@Z @ 0x1801D26BC (-equal_range@-$_Hash@V-$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V-$_Uhash_compare@P.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180023B2F (memcmp_0.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x18003B9C4 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x180046978 (TraceLoggingProviderEnabled.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x18005E6BC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1801F79C0 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ITriggerInst::AggregationKeyEquals(
        Microsoft::Diagnostics::ITriggerInst *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  const struct Microsoft::Diagnostics::ITriggerInst *v2; // rax
  __int64 v4; // r15
  __int64 v5; // r9
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  char *v9; // r10
  unsigned __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // r12
  unsigned __int64 v18; // r10
  const void *v19; // r11
  int v20; // r8d
  int v21; // eax
  int v22; // r11d
  JsonValue *v23; // rcx
  unsigned int *v24; // rdx
  JsonValue *v25; // r10
  const void *v26; // rax
  size_t v27; // r8
  const void *v28; // r9
  const WCHAR *v29; // rdx
  LPCGUID v30; // r8
  LPCGUID v31; // r9
  const WCHAR *v32; // rdx
  __int64 v33; // r11
  LPCGUID v34; // r8
  LPCGUID v35; // r9
  const WCHAR *v36; // rdx
  const WCHAR *v37; // rdx
  LPCGUID v38; // r8
  LPCGUID v39; // r9
  unsigned __int64 v40; // [rsp+30h] [rbp-D0h] BYREF
  char *v41; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v42; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v43; // [rsp+48h] [rbp-B8h]
  __int64 v44; // [rsp+50h] [rbp-B0h]
  char *v45; // [rsp+58h] [rbp-A8h]
  __int64 v46; // [rsp+60h] [rbp-A0h]
  const struct Microsoft::Diagnostics::ITriggerInst *v47; // [rsp+68h] [rbp-98h]
  __int64 v48; // [rsp+70h] [rbp-90h]
  LPCWSTR pwsz[3]; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v50; // [rsp+90h] [rbp-70h]
  LPCWSTR pData[4]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 *v52; // [rsp+C0h] [rbp-40h]
  __int64 v53; // [rsp+C8h] [rbp-38h]
  _QWORD v54[2]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v55[32]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 *v56; // [rsp+100h] [rbp+0h]
  __int64 v57; // [rsp+108h] [rbp+8h]
  _BYTE v58[16]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v59[4]; // [rsp+120h] [rbp+20h] BYREF

  v48 = -2LL;
  v2 = a2;
  v47 = a2;
  v4 = *((_QWORD *)this + 97);
  v5 = (*((_QWORD *)this + 98) - v4) >> 4;
  if ( v5 != (__int64)(*((_QWORD *)a2 + 98) - *((_QWORD *)a2 + 97)) >> 4 )
  {
    if ( hProvider > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
      {
        v40 = (unsigned __int64)v8;
        v52 = &v40;
        v53 = 8LL;
        v41 = v9;
        v54[0] = &v41;
        v54[1] = 8LL;
        TlgWrite(v6, &unk_1802E044B, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    return 0;
  }
  v11 = 0LL;
  v40 = 0LL;
  if ( v5 )
  {
    while ( 1 )
    {
      v12 = 2 * v11;
      v46 = *((_QWORD *)v2 + 97);
      v13 = *(unsigned int *)(v4 + 8 * v12 + 8);
      v14 = **(_QWORD **)(v4 + 8 * v12);
      v43 = *(unsigned int *)(v14 + 4 * v13 + 4);
      v42 = v43 & 0xFFFFFF;
      v45 = (char *)(v14 + 4 * (v13 + 3));
      v15 = *(unsigned int *)(v46 + 8 * v12 + 8);
      v16 = **(_QWORD **)(v46 + 8 * v12);
      v44 = *(unsigned int *)(v16 + 4 * v15 + 4);
      v17 = v44 & 0xFFFFFF;
      v41 = (char *)(v16 + 12 + 4 * v15);
      pwsz[2] = 0LL;
      v50 = 7LL;
      LOWORD(pwsz[0]) = 0;
      if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 1uLL) )
      {
        std::wstring::assign((char *)pwsz, v19, (unsigned int)v18);
        v18 = v42;
      }
      v20 = v43;
      if ( v18 >= v17 )
        v20 = v44;
      v21 = std::_WChar_traits<wchar_t>::compare(v45, v41, v20 & 0xFFFFFF);
      if ( !v21 )
        v21 = v22;
      if ( v21 )
        break;
      v23 = (JsonValue *)(**(_QWORD **)(v46 + 8 * v12) + 4LL * *(unsigned int *)(v46 + 8 * v12 + 8));
      if ( *(_DWORD *)(**(_QWORD **)(v4 + 8 * v12) + 4LL * *(unsigned int *)(v4 + 8 * v12 + 8) + 8) != *((_DWORD *)v23 + 2) )
      {
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
        {
          v56 = &v40;
          v57 = 8LL;
          v32 = (const WCHAR *)pwsz;
          if ( v50 >= 8 )
            v32 = pwsz[0];
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, v32);
          LODWORD(v42) = *(_DWORD *)(**(_QWORD **)(v4 + 8 * v12) + 4LL * *(unsigned int *)(v4 + 8 * v12 + 8) + 8);
          v59[0] = &v42;
          v59[1] = 4LL;
          LODWORD(v41) = *(_DWORD *)(**(_QWORD **)(v33 + 8 * v12) + 4LL * *(unsigned int *)(v33 + 8 * v12 + 8) + 8);
          v59[2] = &v41;
          v59[3] = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E054A, v34, v35, 6u, (EVENT_DATA_DESCRIPTOR *)v55);
        }
        goto LABEL_37;
      }
      JsonValue::Data(v23, 0LL);
      v26 = JsonValue::Data(v25, v24);
      if ( memcmp_0(v26, v28, v27) )
      {
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
        {
          v52 = &v40;
          v53 = 8LL;
          v29 = (const WCHAR *)pwsz;
          if ( v50 >= 8 )
            v29 = pwsz[0];
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, v29);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E05CC, v30, v31, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        goto LABEL_37;
      }
      std::wstring::_Tidy_deallocate((__int64)pwsz);
      v11 = v40 + 1;
      v40 = v11;
      v4 = *((_QWORD *)this + 97);
      v2 = v47;
      if ( v11 >= (*((_QWORD *)this + 98) - v4) >> 4 )
        return 1;
    }
    if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 1uLL) )
    {
      std::wstring::wstring((__int64)pData, v41, v17);
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
      {
        v56 = &v40;
        v57 = 8LL;
        v36 = (const WCHAR *)pwsz;
        if ( v50 >= 8 )
          v36 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, v36);
        v37 = (const WCHAR *)pData;
        if ( pData[3] >= (LPCWSTR)8 )
          v37 = pData[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, v37);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E04D7, v38, v39, 5u, (EVENT_DATA_DESCRIPTOR *)v55);
      }
      std::wstring::_Tidy_deallocate((__int64)pData);
    }
LABEL_37:
    std::wstring::_Tidy_deallocate((__int64)pwsz);
    return 0;
  }
  return 1;
}
