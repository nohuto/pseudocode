/*
 * XREFs of ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18017510C
 * Callers:
 *     ?OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x180175D18 (-OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017634C (-StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180036370 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180043024 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C7D50 (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@@Z @ 0x180176FF8 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_180176FF8.c)
 *     ?ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z @ 0x18017C254 (-ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents(
        Microsoft::Diagnostics::TriggerAggregator *this,
        char a2,
        const GUID *a3,
        const GUID *a4)
{
  Microsoft::Diagnostics::TriggerAggregator *v4; // r14
  const char *v5; // r9
  _QWORD *v6; // rsi
  _FILETIME v7; // rbx
  __int64 v8; // r12
  bool v9; // dl
  const WCHAR *v11; // rax
  __int64 v12; // r10
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  struct Microsoft::Diagnostics::ITriggerInst *v15; // r13
  __int64 v16; // rcx
  __int64 v17; // r10
  unsigned int v18; // r9d
  __int64 v19; // rdx
  __int64 *v20; // rax
  __int64 v21; // r8
  int v22; // eax
  __int64 v23; // rsi
  __int64 v24; // rax
  const WCHAR *v26; // rax
  LPCGUID v27; // r8
  LPCGUID v28; // r9
  int v29; // eax
  bool v30; // [rsp+30h] [rbp-178h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-170h] BYREF
  _FILETIME v32; // [rsp+40h] [rbp-168h] BYREF
  unsigned __int64 v33; // [rsp+48h] [rbp-160h] BYREF
  __int64 v34; // [rsp+50h] [rbp-158h] BYREF
  struct Microsoft::Diagnostics::ITriggerInst **v35; // [rsp+58h] [rbp-150h]
  __int64 v36; // [rsp+60h] [rbp-148h]
  Microsoft::Diagnostics::TriggerAggregator *v37; // [rsp+68h] [rbp-140h]
  _QWORD *v38; // [rsp+70h] [rbp-138h]
  _FILETIME v39; // [rsp+78h] [rbp-130h] BYREF
  _Mtx_t v40; // [rsp+80h] [rbp-128h] BYREF
  char v41; // [rsp+88h] [rbp-120h]
  __int64 v42; // [rsp+90h] [rbp-118h]
  _BYTE v43[32]; // [rsp+A0h] [rbp-108h] BYREF
  _BYTE v44[16]; // [rsp+C0h] [rbp-E8h] BYREF
  __int64 v45; // [rsp+D0h] [rbp-D8h]
  int v46; // [rsp+D8h] [rbp-D0h]
  int v47; // [rsp+DCh] [rbp-CCh]
  __int64 v48; // [rsp+E0h] [rbp-C8h]
  int v49; // [rsp+E8h] [rbp-C0h]
  int v50; // [rsp+ECh] [rbp-BCh]
  unsigned __int64 *v51; // [rsp+F0h] [rbp-B8h]
  int v52; // [rsp+F8h] [rbp-B0h]
  int v53; // [rsp+FCh] [rbp-ACh]
  _FILETIME *v54; // [rsp+100h] [rbp-A8h]
  int v55; // [rsp+108h] [rbp-A0h]
  int v56; // [rsp+10Ch] [rbp-9Ch]
  bool *v57; // [rsp+110h] [rbp-98h]
  int v58; // [rsp+118h] [rbp-90h]
  int v59; // [rsp+11Ch] [rbp-8Ch]
  char *v60; // [rsp+120h] [rbp-88h]
  int v61; // [rsp+128h] [rbp-80h]
  int v62; // [rsp+12Ch] [rbp-7Ch]
  __int64 *v63; // [rsp+130h] [rbp-78h]
  int v64; // [rsp+138h] [rbp-70h]
  int v65; // [rsp+13Ch] [rbp-6Ch]
  _BYTE pData[32]; // [rsp+140h] [rbp-68h] BYREF
  _BYTE v67[16]; // [rsp+160h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]
  char v69; // [rsp+1B8h] [rbp+10h] BYREF

  v69 = a2;
  v42 = -2LL;
  v4 = this;
  v37 = this;
  try
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 1) != 0 && (qword_1802D0108 & 1) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802372B1, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v32 = SystemTimeAsFileTime;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v40,
      (Microsoft::Diagnostics::TriggerAggregator *)((char *)v4 + 16));
    v6 = (_QWORD *)((char *)v4 + 96);
    v7 = (_FILETIME)**((_QWORD **)v4 + 12);
LABEL_7:
    SystemTimeAsFileTime = v7;
    while ( v7 != *v6 )
    {
      v38 = (_QWORD *)(*(_QWORD *)&v7 + 32LL);
      v8 = *(_QWORD *)(*(_QWORD *)&v7 + 64LL);
      v33 = *(_QWORD *)v8 + 10000LL * *(unsigned int *)(v8 + 8);
      v9 = *(_QWORD *)&v32 >= v33;
      v30 = *(_QWORD *)&v32 >= v33;
      if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 1) != 0 && (qword_1802D0108 & 1) == qword_1802D0108 )
      {
        v11 = (const WCHAR *)std::wstring::c_str((_QWORD *)(*(_QWORD *)&v7 + 32LL));
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v11);
        v45 = v12;
        v46 = 4;
        v47 = 0;
        v48 = v8;
        v49 = 8;
        v50 = 0;
        v51 = &v33;
        v52 = 8;
        v53 = 0;
        v54 = &v32;
        v55 = 8;
        v56 = 0;
        v57 = &v30;
        v58 = 1;
        v59 = 0;
        v60 = &v69;
        v61 = 1;
        v62 = 0;
        v34 = *(_QWORD *)(v8 + 48);
        v63 = &v34;
        v64 = 8;
        v65 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802370E8, v13, v14, 0xAu, (EVENT_DATA_DESCRIPTOR *)v43);
        v9 = v30;
      }
      if ( v9 || v69 )
      {
        try
        {
          v23 = *(_QWORD *)(v8 + 40);
          v24 = v23 + *(_QWORD *)(v8 + 48);
          v36 = v24;
          while ( v23 != v24 )
          {
            v35 = *(struct Microsoft::Diagnostics::ITriggerInst ***)(*(_QWORD *)(v8 + 24)
                                                                   + 8 * (v23 & (*(_QWORD *)(v8 + 32) - 1LL)));
            v15 = *v35;
            v16 = *((_QWORD *)*v35 + 61);
            v17 = *((_QWORD *)*v35 + 62);
            while ( v16 != v17 )
            {
              v18 = *(_DWORD *)(v16 + 24);
              v19 = *(unsigned int *)(v16 + 16);
              v20 = *(__int64 **)(v16 + 8);
              v21 = *v20;
              if ( *(_BYTE *)(*v20 + 4 * v19 + 7) >= 0xFDu || v18 > *(_DWORD *)(v21 + 4 * v19 + 8) )
                __int2c();
              *(_DWORD *)(v21 + 4 * v19 + 8) = v18;
              v16 += 32LL;
            }
            v22 = Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessTrigger(
                    (Microsoft::Diagnostics::TriggerAggregator *)((char *)v4 + 368),
                    v15);
            if ( v22 < 0 )
            {
              wil::details::in1diag3::Log_Hr(
                retaddr,
                673LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
                (const char *)(unsigned int)v22);
            }
            else if ( ((WORD1(qword_1802D6910) - 2) & 0xFFFD) != 0 )
            {
              Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(*(&xmmword_1802D6858 + 1), v15, 0LL);
            }
            else
            {
              Microsoft::Diagnostics::AgentTriggerBuffer::AddMessage(
                (Microsoft::Diagnostics::AgentTriggerBuffer *)(xmmword_1802D68D8 + 160),
                (__int64 *)v35);
            }
            ++v23;
            v24 = v36;
          }
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x2A5,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
            v5);
          v7 = SystemTimeAsFileTime;
          v4 = v37;
        }
        if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 1) != 0 && (qword_1802D0108 & 1) == qword_1802D0108 )
        {
          v26 = (const WCHAR *)std::wstring::c_str(v38);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, v26);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023725F, v27, v28, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v6 = (_QWORD *)((char *)v4 + 96);
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>>>,0>>::erase)(
          (char *)v4 + 96,
          &v39,
          v7);
        v7 = v39;
        goto LABEL_7;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&SystemTimeAsFileTime);
      v7 = SystemTimeAsFileTime;
    }
    if ( v41 )
    {
      v29 = _Mtx_unlock(v40);
      if ( v29 )
        std::_Throw_C_error(v29);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2B6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      v5);
  }
}
