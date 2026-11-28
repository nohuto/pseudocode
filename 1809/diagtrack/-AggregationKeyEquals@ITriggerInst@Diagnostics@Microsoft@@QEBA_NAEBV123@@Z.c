/*
 * XREFs of ?AggregationKeyEquals@ITriggerInst@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z @ 0x1801B1400
 * Callers:
 *     ??$_Insert@AEBQEAVITriggerInst@Diagnostics@Microsoft@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@AEBQEAVITriggerInst@Diagnostics@Microsoft@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x1801C85F8 (--$_Insert@AEBQEAVITriggerInst@Diagnostics@Microsoft@@V-$_List_unchecked_const_iterator@V-$_List.c)
 *     ??$_Insert@PEAVITriggerInst@Diagnostics@Microsoft@@U_Not_a_node_tag@std@@@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAPEAVITriggerInst@Diagnostics@Microsoft@@U_Not_a_node_tag@1@@Z @ 0x1801C8750 (--$_Insert@PEAVITriggerInst@Diagnostics@Microsoft@@U_Not_a_node_tag@std@@@-$_Hash@V-$_Uset_trait.c)
 *     ?equal_range@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@V12@@2@AEBQEAVITriggerInst@Diagnostics@Microsoft@@@Z @ 0x1801CB5DC (-equal_range@-$_Hash@V-$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V-$_Uhash_compare@P.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18002C3C3 (memcmp_0.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x180055BEC (TraceLoggingProviderEnabled.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180072D48 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?compare@?$_CharTraitsBase@_WG_W@utl@@SAHPEB_W0_K@Z @ 0x1801B3F90 (-compare@-$_CharTraitsBase@_WG_W@utl@@SAHPEB_W0_K@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1801EF934 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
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
  const void *v9; // r10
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
  __int64 v23; // r9
  __int64 v24; // rax
  unsigned int *v25; // rdx
  JsonValue *v26; // r10
  const void *v27; // rax
  size_t v28; // r8
  const void *v29; // r9
  const WCHAR *v30; // rdx
  LPCGUID v31; // r8
  LPCGUID v32; // r9
  const WCHAR *v33; // rdx
  __int64 v34; // r11
  LPCGUID v35; // r8
  LPCGUID v36; // r9
  const WCHAR *v37; // rdx
  const WCHAR *v38; // rdx
  LPCGUID v39; // r8
  LPCGUID v40; // r9
  unsigned __int64 v41; // [rsp+30h] [rbp-D0h] BYREF
  const void *v42; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v43; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v44; // [rsp+48h] [rbp-B8h]
  __int64 v45; // [rsp+50h] [rbp-B0h]
  __int64 v46; // [rsp+58h] [rbp-A8h]
  __int64 v47; // [rsp+60h] [rbp-A0h]
  const struct Microsoft::Diagnostics::ITriggerInst *v48; // [rsp+68h] [rbp-98h]
  __int64 v49; // [rsp+70h] [rbp-90h]
  LPCWSTR pwsz[3]; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v51; // [rsp+90h] [rbp-70h]
  LPCWSTR pData[4]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 *v53; // [rsp+C0h] [rbp-40h]
  __int64 v54; // [rsp+C8h] [rbp-38h]
  _QWORD v55[2]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v56[32]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 *v57; // [rsp+100h] [rbp+0h]
  __int64 v58; // [rsp+108h] [rbp+8h]
  _BYTE v59[16]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v60[4]; // [rsp+120h] [rbp+20h] BYREF

  v49 = -2LL;
  v2 = a2;
  v48 = a2;
  v4 = *((_QWORD *)this + 73);
  v5 = (*((_QWORD *)this + 74) - v4) >> 4;
  if ( v5 != (__int64)(*((_QWORD *)a2 + 74) - *((_QWORD *)a2 + 73)) >> 4 )
  {
    if ( hProvider > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
      {
        v41 = (unsigned __int64)v8;
        v53 = &v41;
        v54 = 8LL;
        v42 = v9;
        v55[0] = &v42;
        v55[1] = 8LL;
        TlgWrite(v6, &unk_1802B88EF, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    return 0;
  }
  v11 = 0LL;
  v41 = 0LL;
  if ( v5 )
  {
    while ( 1 )
    {
      v12 = 2 * v11;
      v47 = *((_QWORD *)v2 + 73);
      v13 = *(unsigned int *)(v4 + 8 * v12 + 8);
      v14 = **(_QWORD **)(v4 + 8 * v12);
      v44 = *(unsigned int *)(v14 + 4 * v13 + 4);
      v43 = v44 & 0xFFFFFF;
      v46 = v14 + 4 * (v13 + 3);
      v15 = *(unsigned int *)(v47 + 8 * v12 + 8);
      v16 = **(_QWORD **)(v47 + 8 * v12);
      v45 = *(unsigned int *)(v16 + 4 * v15 + 4);
      v17 = v45 & 0xFFFFFF;
      v42 = (const void *)(v16 + 12 + 4 * v15);
      pwsz[2] = 0LL;
      v51 = 7LL;
      LOWORD(pwsz[0]) = 0;
      if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 1uLL) )
      {
        std::wstring::assign((char *)pwsz, v19, (unsigned int)v18);
        v18 = v43;
      }
      v20 = v44;
      if ( v18 >= v17 )
        v20 = v45;
      v21 = utl::_CharTraitsBase<wchar_t,unsigned short,wchar_t>::compare(v46, v42, v20 & 0xFFFFFF);
      if ( !v21 )
        v21 = v22;
      if ( v21 )
        break;
      v23 = *(unsigned int *)(v47 + 8 * v12 + 8);
      v24 = **(_QWORD **)(v47 + 8 * v12);
      if ( *(_DWORD *)(**(_QWORD **)(v4 + 8 * v12) + 4LL * *(unsigned int *)(v4 + 8 * v12 + 8) + 8) != *(_DWORD *)(v24 + 4 * v23 + 8) )
      {
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
        {
          v57 = &v41;
          v58 = 8LL;
          v33 = (const WCHAR *)pwsz;
          if ( v51 >= 8 )
            v33 = pwsz[0];
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, v33);
          LODWORD(v43) = *(_DWORD *)(**(_QWORD **)(v4 + 8 * v12) + 4LL * *(unsigned int *)(v4 + 8 * v12 + 8) + 8);
          v60[0] = &v43;
          v60[1] = 4LL;
          LODWORD(v42) = *(_DWORD *)(**(_QWORD **)(v34 + 8 * v12) + 4LL * *(unsigned int *)(v34 + 8 * v12 + 8) + 8);
          v60[2] = &v42;
          v60[3] = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B8761, v35, v36, 6u, (EVENT_DATA_DESCRIPTOR *)v56);
        }
        goto LABEL_37;
      }
      JsonValue::Data((JsonValue *)(v24 + 4 * v23), 0LL);
      v27 = JsonValue::Data(v26, v25);
      if ( memcmp_0(v27, v29, v28) )
      {
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
        {
          v53 = &v41;
          v54 = 8LL;
          v30 = (const WCHAR *)pwsz;
          if ( v51 >= 8 )
            v30 = pwsz[0];
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, v30);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B87E3, v31, v32, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        goto LABEL_37;
      }
      std::wstring::_Tidy_deallocate((__int64)pwsz);
      v11 = v41 + 1;
      v41 = v11;
      v4 = *((_QWORD *)this + 73);
      v2 = v48;
      if ( v11 >= (*((_QWORD *)this + 74) - v4) >> 4 )
        return 1;
    }
    if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 1uLL) )
    {
      std::wstring::wstring((__int64)pData, v42, v17);
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
      {
        v57 = &v41;
        v58 = 8LL;
        v37 = (const WCHAR *)pwsz;
        if ( v51 >= 8 )
          v37 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, v37);
        v38 = (const WCHAR *)pData;
        if ( pData[3] >= (LPCWSTR)8 )
          v38 = pData[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, v38);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B897B, v39, v40, 5u, (EVENT_DATA_DESCRIPTOR *)v56);
      }
      std::wstring::_Tidy_deallocate((__int64)pData);
    }
LABEL_37:
    std::wstring::_Tidy_deallocate((__int64)pwsz);
    return 0;
  }
  return 1;
}
