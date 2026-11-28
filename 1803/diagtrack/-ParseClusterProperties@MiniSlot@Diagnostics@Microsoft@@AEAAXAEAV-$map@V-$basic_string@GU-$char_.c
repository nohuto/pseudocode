/*
 * XREFs of ?ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18014D3C4
 * Callers:
 *     ?OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18014CF50 (-OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x1800061D8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18000D798 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBG0@Z @ 0x180065844 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18009C7CC (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x1800A025C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800A0C70 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allo_ea_1800A0C70.c)
 *     ??$emplace_back@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z @ 0x18010EE30 (--$emplace_back@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x18010FDE4 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180116DAC (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMin.c)
 *     ?Get@TraceProfileCache@Diagnostics@Microsoft@@QEAA?AUWprDecodedTraceProfile@23@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18013CDFC (-Get@TraceProfileCache@Diagnostics@Microsoft@@QEAA-AUWprDecodedTraceProfile@23@AEBV-$basic_strin.c)
 *     ?AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x18013E2FC (-AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_KVTrac.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::MiniSlot::ParseClusterProperties(__int64 a1, __int64 *a2)
{
  wchar_t *v3; // r14
  wchar_t *v4; // rsi
  _QWORD *i; // r15
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbx
  const WCHAR *v9; // rax
  const WCHAR *v10; // rax
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  __int64 v13; // rdi
  _QWORD *v14; // rcx
  wchar_t *v15; // rcx
  int v16; // eax
  _QWORD *v17; // rcx
  wchar_t *v18; // rdx
  char *v19; // r12
  char *v20; // r14
  __int64 *v21; // rsi
  __int64 v22; // r8
  const char *v23; // r9
  __int64 v24; // rbx
  int v25; // esi
  std::_Ref_count_base *v26; // rcx
  const WCHAR *v28; // rax
  const WCHAR *v29; // rax
  LPCGUID v30; // r8
  LPCGUID v31; // r9
  _BYTE v32[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v33; // [rsp+32h] [rbp-CEh]
  __int64 *v34; // [rsp+38h] [rbp-C8h]
  wchar_t *v35; // [rsp+40h] [rbp-C0h]
  __int64 v36; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t *v38; // [rsp+60h] [rbp-A0h]
  __int64 v39; // [rsp+68h] [rbp-98h] BYREF
  std::_Ref_count_base *v40; // [rsp+70h] [rbp-90h]
  __int64 v41; // [rsp+78h] [rbp-88h] BYREF
  char *v42; // [rsp+80h] [rbp-80h] BYREF
  char *v43; // [rsp+88h] [rbp-78h]
  __int64 v44; // [rsp+98h] [rbp-68h]
  _QWORD v45[3]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v46; // [rsp+B8h] [rbp-48h]
  __int64 v47[4]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int8 pData[16]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v49; // [rsp+F0h] [rbp-10h]
  __int64 v50; // [rsp+F8h] [rbp-8h]
  _BYTE v51[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v52[16]; // [rsp+110h] [rbp+10h] BYREF

  v44 = -2LL;
  v34 = a2;
  v3 = *(wchar_t **)(a1 + 864);
  v35 = v3;
  v4 = *(wchar_t **)(a1 + 872);
  v38 = v4;
  if ( v3 != v4 )
  {
    for ( i = v3 + 16; *((_BYTE *)i + 32) == 1; i += 9 )
    {
LABEL_45:
      v3 += 36;
      v35 = v3;
      if ( v3 == v4 )
        return;
    }
    v6 = std::wstring::find(i, L".", 0LL);
    v7 = v6;
    if ( v6 == -1LL )
    {
      if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 0x240) != 0 && (qword_1802D0108 & 0x240) == qword_1802D0108 )
      {
        v9 = (const WCHAR *)std::wstring::c_str(i);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, v9);
        v10 = (const WCHAR *)std::wstring::c_str(v3);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, v10);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802357D6, v11, v12, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      goto LABEL_45;
    }
    std::wstring::substr(i, (__int64)v47, 0LL, v6);
    Microsoft::Diagnostics::Utils::String::ToLowercase((char *)v47);
    std::wstring::substr(i, (__int64)v45, v7 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::lower_bound(
      a1 + 568,
      &v36,
      v47);
    v13 = v36;
    if ( v36 == *(_QWORD *)(a1 + 576) )
    {
LABEL_44:
      std::wstring::_Tidy_deallocate((__int64)v45);
      std::wstring::_Tidy_deallocate((__int64)v47);
      goto LABEL_45;
    }
    v14 = v45;
    if ( v46 >= 8 )
      v14 = (_QWORD *)v45[0];
    if ( !(unsigned int)_o__wcsicmp(v14, L"Priority") )
    {
      v15 = v3;
      if ( *(i - 1) >= 8uLL )
        v15 = *(wchar_t **)v3;
      v16 = _o__wcstoui64(v15, 0LL, 0LL);
      *(_DWORD *)(v13 + 64) = v16;
      *(_DWORD *)(a1 + 632) += v16;
      goto LABEL_36;
    }
    v17 = v45;
    if ( v46 >= 8 )
      v17 = (_QWORD *)v45[0];
    if ( (unsigned int)_o__wcsicmp(v17, L"Traces") )
    {
      if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 0x240) != 0 && (qword_1802D0108 & 0x240) == qword_1802D0108 )
      {
        v28 = (const WCHAR *)std::wstring::c_str(i);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, v28);
        v29 = (const WCHAR *)std::wstring::c_str(v3);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, v29);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023570E, v30, v31, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      goto LABEL_44;
    }
    v18 = v3;
    if ( *(i - 1) >= 8uLL )
      v18 = *(wchar_t **)v3;
    Microsoft::Diagnostics::Utils::String::Split((__int64 *)&v42, v18, L",");
    v19 = v42;
    if ( v42 == v43 )
    {
LABEL_35:
      std::vector<std::wstring>::_Tidy((__int64)&v42);
LABEL_36:
      *((_BYTE *)i + 32) = 1;
      goto LABEL_44;
    }
    v20 = v43;
    v21 = v34;
    while ( 1 )
    {
      Microsoft::Diagnostics::Utils::String::ToLowercase(v19);
      std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>>,0>>::find(
        v21,
        &v37,
        (__int64 *)v19);
      v24 = v37;
      if ( v37 != *v21 )
        break;
LABEL_33:
      v19 += 32;
      if ( v19 == v20 )
      {
        v3 = v35;
        v4 = v38;
        goto LABEL_35;
      }
    }
    v49 = 0LL;
    v50 = 15LL;
    pData[0] = 0;
    v25 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString(v37 + 72, (__int64)pData, v22, v23);
    Microsoft::Diagnostics::TraceProfileCache::Get((__int64)*(&xmmword_1802D6838 + 1) + 48, &v39, pData);
    if ( v25 >= 0 )
    {
      v33 = 0;
      v32[0] = *(_BYTE *)(v24 + 112);
      v32[1] = *(_BYTE *)(v24 + 113);
      Microsoft::Diagnostics::TraceSlot::AddTrace(a1, (_QWORD *)(v13 + 48), &v39, *(_QWORD *)(v24 + 104), 0, v32);
      std::vector<unsigned __int64>::emplace_back<unsigned __int64 const &>(v13 + 72, &v41);
      v26 = v40;
      if ( v40 )
LABEL_31:
        std::_Ref_count_base::_Decref(v26);
    }
    else
    {
      v26 = v40;
      if ( v40 )
        goto LABEL_31;
    }
    std::string::_Tidy_deallocate((__int64)pData);
    v21 = v34;
    goto LABEL_33;
  }
}
