/*
 * XREFs of ?GetAllConnectedAgentIds@AgentManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800C4B0C
 * Callers:
 *     ?CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@45@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180142AD8 (-CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$map@V-$.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800375C0 (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_string.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180042590 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18009BEF8 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C4F98 (-GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@_W.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::AgentManager::GetAllConnectedAgentIds(__int64 a1, _QWORD *a2, __m128i *a3)
{
  __int64 *v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rdx
  __int64 v11; // rax
  __int128 v12; // xmm1
  int v13; // r15d
  __int64 v14; // r14
  __m128i v15; // xmm0
  bool v16; // al
  const GUID *v17; // r9
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  _QWORD *v20; // rax
  __int64 v21; // rdx
  _QWORD *v22; // rax
  const GUID *v23; // r9
  _QWORD *v24; // rcx
  __int64 v25; // rdx
  _QWORD *v26; // rax
  __int64 v27; // rdx
  _QWORD *v28; // rax
  const void **NonPrefixedAgentIdString; // rax
  int v30; // eax
  EVENT_DATA_DESCRIPTOR *pData_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v33; // [rsp+48h] [rbp-C0h]
  __int64 v34; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v35; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v36; // [rsp+68h] [rbp-A0h]
  _Mtx_t v37; // [rsp+78h] [rbp-90h] BYREF
  char v38; // [rsp+80h] [rbp-88h]
  __int64 v39; // [rsp+88h] [rbp-80h]
  _QWORD *v40; // [rsp+90h] [rbp-78h]
  _BYTE v41[16]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE pData[32]; // [rsp+A8h] [rbp-60h] BYREF
  int *v43; // [rsp+C8h] [rbp-40h]
  __int64 v44; // [rsp+D0h] [rbp-38h]
  __int64 v45; // [rsp+D8h] [rbp-30h]
  int v46; // [rsp+E0h] [rbp-28h] BYREF
  int v47; // [rsp+E4h] [rbp-24h]
  GUID *p_pActivityId; // [rsp+E8h] [rbp-20h]
  __int64 v49; // [rsp+F0h] [rbp-18h]
  _QWORD *v50; // [rsp+F8h] [rbp-10h]
  GUID pActivityId; // [rsp+100h] [rbp-8h] BYREF
  __int64 v52; // [rsp+110h] [rbp+8h]
  _QWORD *v53; // [rsp+118h] [rbp+10h]
  int v54; // [rsp+120h] [rbp+18h] BYREF
  int v55; // [rsp+124h] [rbp+1Ch]

  v39 = -2LL;
  v40 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v37,
    (struct _Mtx_internal_imp_t *)(a1 + 40));
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  LODWORD(v33) = 1;
  v6 = *(__int64 **)(a1 + 120);
  v7 = *v6;
  v34 = *v6;
  while ( (__int64 *)v7 != v6 )
  {
    v8 = a3->m128i_i64[1];
    if ( v8 && !*(_WORD *)(a3->m128i_i64[0] + 2 * v8 - 2) )
      a3->m128i_i64[1] = --v8;
    v9 = *(_QWORD **)(v7 + 40);
    v10 = v9 + 37;
    if ( v9[40] >= 8uLL )
      v10 = (_QWORD *)v9[37];
    *(_QWORD *)&v36 = v10;
    v11 = v9[39];
    *((_QWORD *)&v36 + 1) = v11;
    v12 = v36;
    *(_OWORD *)pData_8 = v36;
    v13 = v8;
    if ( v11 && !*((_WORD *)v10 + v11 - 1) )
    {
      pData_8[1] = (EVENT_DATA_DESCRIPTOR *)(v11 - 1);
      v12 = *(_OWORD *)pData_8;
    }
    if ( !v8
      || ((v14 = a3->m128i_i64[0], v15 = *a3, v35 = v12, *(_WORD *)(v14 + 2 * v8 - 2) != 42)
        ? (*(__m128i *)pData_8 = v15,
           v16 = Microsoft::Diagnostics::Utils::String::ICompare((__int64)pData_8, (__int64)&v35) == 0)
        : (pData_8[0] = (EVENT_DATA_DESCRIPTOR *)v15.m128i_i64[0],
           pData_8[1] = (EVENT_DATA_DESCRIPTOR *)(_mm_srli_si128(v15, 8).m128i_u64[0] - 1),
           v16 = Microsoft::Diagnostics::Utils::String::IStartsWith(&v35, (__int128 *)pData_8)),
          v16) )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8004uLL) )
      {
        v43 = &v46;
        v44 = 2LL;
        v45 = a3->m128i_i64[0];
        v46 = 2 * v13;
        v47 = 0;
        v24 = *(_QWORD **)(v7 + 40);
        v25 = v24[35];
        v26 = v24 + 33;
        if ( v24[36] >= 8uLL )
          v26 = (_QWORD *)*v26;
        p_pActivityId = &pActivityId;
        v49 = 2LL;
        v50 = v26;
        pActivityId.Data1 = 2 * v25;
        *(_DWORD *)&pActivityId.Data2 = 0;
        v27 = v24[39];
        v28 = v24 + 37;
        if ( v24[40] >= 8uLL )
          v28 = (_QWORD *)*v28;
        *(_QWORD *)pActivityId.Data4 = &v54;
        v52 = 2LL;
        v53 = v28;
        v54 = 2 * v27;
        v55 = 0;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_1802D7274,
          &pActivityId,
          v23,
          8u,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
      NonPrefixedAgentIdString = (const void **)Microsoft::Diagnostics::AgentTransport::GetNonPrefixedAgentIdString(
                                                  *(_QWORD *)(v7 + 40),
                                                  v41);
      std::vector<std::wstring>::emplace_back<std::wstring_view &>(a2, NonPrefixedAgentIdString);
    }
    else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8004uLL) )
    {
      v43 = &v46;
      v44 = 2LL;
      v45 = v14;
      v46 = 2 * v13;
      v47 = 0;
      v18 = *(_QWORD **)(v7 + 40);
      v19 = v18[35];
      v20 = v18 + 33;
      if ( v18[36] >= 8uLL )
        v20 = (_QWORD *)*v20;
      p_pActivityId = &pActivityId;
      v49 = 2LL;
      v50 = v20;
      pActivityId.Data1 = 2 * v19;
      *(_DWORD *)&pActivityId.Data2 = 0;
      v21 = v18[39];
      v22 = v18 + 37;
      if ( v18[40] >= 8uLL )
        v22 = (_QWORD *)*v22;
      *(_QWORD *)pActivityId.Data4 = &v54;
      v52 = 2LL;
      v53 = v22;
      v54 = 2 * v21;
      v55 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D720C, &pActivityId, v17, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v34);
    v7 = v34;
  }
  if ( v38 )
  {
    v30 = _Mtx_unlock(v37);
    if ( v30 )
      std::_Throw_C_error(v30);
  }
  return a2;
}
