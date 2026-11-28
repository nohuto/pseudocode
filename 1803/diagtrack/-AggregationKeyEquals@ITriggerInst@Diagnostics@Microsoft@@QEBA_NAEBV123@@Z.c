/*
 * XREFs of ?AggregationKeyEquals@ITriggerInst@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z @ 0x18015F368
 * Callers:
 *     ??$_Insert@AEBQEAVITriggerInst@Diagnostics@Microsoft@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@AEBQEAVITriggerInst@Diagnostics@Microsoft@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x180173B70 (--$_Insert@AEBQEAVITriggerInst@Diagnostics@Microsoft@@V-$_List_unchecked_const_iterator@V-$_List.c)
 *     ??$_Insert@PEAVITriggerInst@Diagnostics@Microsoft@@U_Not_a_node_tag@std@@@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAPEAVITriggerInst@Diagnostics@Microsoft@@U_Not_a_node_tag@1@@Z @ 0x180173CC0 (--$_Insert@PEAVITriggerInst@Diagnostics@Microsoft@@U_Not_a_node_tag@std@@@-$_Hash@V-$_Uset_trait.c)
 *     ?equal_range@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@V12@@2@AEBQEAVITriggerInst@Diagnostics@Microsoft@@@Z @ 0x180176A04 (-equal_range@-$_Hash@V-$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V-$_Uhash_compare@P.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18001D9C7 (memcmp_0.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x18004438C (TraceLoggingProviderEnabled.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x1800625AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ?compare@?$_CharTraitsBase@GGG@utl@@SAHPEBG0_K@Z @ 0x180161C78 (-compare@-$_CharTraitsBase@GGG@utl@@SAHPEBG0_K@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18019473C (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ITriggerInst::AggregationKeyEquals(
        Microsoft::Diagnostics::ITriggerInst *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2,
        __int64 a3,
        const GUID *a4)
{
  const struct Microsoft::Diagnostics::ITriggerInst *v4; // rax
  __int64 v5; // r14
  __int64 v6; // r8
  __int64 v7; // rdx
  unsigned __int64 v9; // rsi
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // rax
  unsigned __int64 v15; // r13
  unsigned __int64 v16; // r9
  const void *v17; // r10
  const void *v18; // r11
  unsigned __int64 v19; // r8
  int v20; // r12d
  int v21; // eax
  __int64 v22; // r9
  __int64 v23; // rax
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
  __int64 v40; // [rsp+38h] [rbp-D0h] BYREF
  const void *v41; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v42; // [rsp+48h] [rbp-C0h] BYREF
  const void *v43; // [rsp+50h] [rbp-B8h]
  __int64 v44; // [rsp+58h] [rbp-B0h]
  Microsoft::Diagnostics::ITriggerInst *v45; // [rsp+60h] [rbp-A8h]
  const struct Microsoft::Diagnostics::ITriggerInst *v46; // [rsp+68h] [rbp-A0h]
  __int64 v47; // [rsp+70h] [rbp-98h]
  _QWORD v48[3]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v49; // [rsp+90h] [rbp-78h]
  LPCWSTR pwsz[4]; // [rsp+98h] [rbp-70h] BYREF
  __int64 *v51; // [rsp+B8h] [rbp-50h]
  __int64 v52; // [rsp+C0h] [rbp-48h]
  _QWORD v53[2]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE pData[32]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 *v55; // [rsp+F8h] [rbp-10h]
  __int64 v56; // [rsp+100h] [rbp-8h]
  _BYTE v57[16]; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v58[4]; // [rsp+118h] [rbp+10h] BYREF

  v47 = -2LL;
  v4 = a2;
  v46 = a2;
  v45 = this;
  v5 = *((_QWORD *)this + 64);
  v6 = (*((_QWORD *)this + 65) - v5) >> 4;
  v7 = (__int64)(*((_QWORD *)a2 + 65) - *((_QWORD *)a2 + 64)) >> 4;
  if ( v6 != v7 )
  {
    if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 1) != 0 && (qword_1802D0108 & 1) == qword_1802D0108 )
    {
      v40 = (*((_QWORD *)this + 65) - v5) >> 4;
      v51 = &v40;
      v52 = 8LL;
      v41 = (const void *)v7;
      v53[0] = &v41;
      v53[1] = 8LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180236739, (LPCGUID)v6, a4, 4u, (EVENT_DATA_DESCRIPTOR *)pwsz);
    }
    return 0;
  }
  v9 = 0LL;
  v40 = 0LL;
  if ( v6 )
  {
    while ( 1 )
    {
      v10 = 2 * v9;
      v44 = *((_QWORD *)v4 + 64);
      v11 = *(unsigned int *)(v5 + 8 * v10 + 8);
      v12 = **(_QWORD **)(v5 + 8 * v10);
      v42 = *(_DWORD *)(v12 + 4 * v11 + 4) & 0xFFFFFF;
      v43 = (const void *)(v12 + 4 * (v11 + 3));
      v13 = *(unsigned int *)(v44 + 8 * v10 + 8);
      v14 = *(_QWORD **)(v44 + 8 * v10);
      v15 = *(_DWORD *)(*v14 + 4 * v13 + 4) & 0xFFFFFF;
      v41 = (const void *)(*v14 + 12LL + 4 * v13);
      v48[2] = 0LL;
      v49 = 7LL;
      LOWORD(v48[0]) = 0;
      if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 1uLL) )
      {
        std::wstring::assign((char *)v48, v18, (unsigned int)v16);
        v16 = v42;
        v17 = v41;
        v18 = v43;
      }
      if ( v16 >= v15 )
      {
        v19 = v15;
        v20 = v16 > v15;
      }
      else
      {
        v19 = v16;
        v20 = -1;
      }
      v21 = utl::_CharTraitsBase<unsigned short,unsigned short,unsigned short>::compare(v18, v17, v19);
      if ( v21 )
        v20 = v21;
      if ( v20 )
        break;
      v22 = *(unsigned int *)(v44 + 8 * v10 + 8);
      v23 = **(_QWORD **)(v44 + 8 * v10);
      if ( *(_DWORD *)(**(_QWORD **)(v5 + 8 * v10) + 4LL * *(unsigned int *)(v5 + 8 * v10 + 8) + 8) != *(_DWORD *)(v23 + 4 * v22 + 8) )
      {
        if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 1) != 0 && (qword_1802D0108 & 1) == qword_1802D0108 )
        {
          v55 = &v40;
          v56 = 8LL;
          v32 = (const WCHAR *)v48;
          if ( v49 >= 8 )
            v32 = (const WCHAR *)v48[0];
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, v32);
          LODWORD(v42) = *(_DWORD *)(**(_QWORD **)(v5 + 8 * v10) + 4LL * *(unsigned int *)(v5 + 8 * v10 + 8) + 8);
          v58[0] = &v42;
          v58[1] = 4LL;
          LODWORD(v41) = *(_DWORD *)(**(_QWORD **)(v33 + 8 * v10) + 4LL * *(unsigned int *)(v33 + 8 * v10 + 8) + 8);
          v58[2] = &v41;
          v58[3] = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802365E4, v34, v35, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        goto LABEL_42;
      }
      JsonValue::Data((JsonValue *)(v23 + 4 * v22), 0LL);
      v26 = JsonValue::Data(v25, v24);
      if ( memcmp_0(v26, v28, v27) )
      {
        if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 1) != 0 && (qword_1802D0108 & 1) == qword_1802D0108 )
        {
          v51 = &v40;
          v52 = 8LL;
          v29 = (const WCHAR *)v48;
          if ( v49 >= 8 )
            v29 = (const WCHAR *)v48[0];
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, v29);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180236585, v30, v31, 4u, (EVENT_DATA_DESCRIPTOR *)pwsz);
        }
        goto LABEL_42;
      }
      std::wstring::_Tidy_deallocate((__int64)v48);
      v9 = v40 + 1;
      v40 = v9;
      v5 = *((_QWORD *)v45 + 64);
      v4 = v46;
      if ( v9 >= (*((_QWORD *)v45 + 65) - v5) >> 4 )
        return 1;
    }
    if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 1uLL) )
    {
      std::wstring::wstring((__int64)pwsz, v41, v15);
      if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 1) != 0 && (qword_1802D0108 & 1) == qword_1802D0108 )
      {
        v55 = &v40;
        v56 = 8LL;
        v36 = (const WCHAR *)v48;
        if ( v49 >= 8 )
          v36 = (const WCHAR *)v48[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, v36);
        v37 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v37 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, v37);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802366C6, v38, v39, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::wstring::_Tidy_deallocate((__int64)pwsz);
    }
LABEL_42:
    std::wstring::_Tidy_deallocate((__int64)v48);
    return 0;
  }
  return 1;
}
