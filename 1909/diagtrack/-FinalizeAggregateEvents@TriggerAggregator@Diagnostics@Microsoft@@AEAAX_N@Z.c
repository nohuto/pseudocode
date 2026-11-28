/*
 * XREFs of ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801D0F14
 * Callers:
 *     ?OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D1B14 (-OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D218C (-StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x18001378C (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800438BC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18004ECA4 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800EB474 (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@@Z @ 0x1801D277C (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_1801D277C.c)
 *     ?ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z @ 0x1801D7820 (-ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents(
        Microsoft::Diagnostics::TriggerAggregator *this,
        char a2)
{
  Microsoft::Diagnostics::TriggerAggregator *v2; // r15
  int v3; // edx
  const GUID *v4; // r8
  const GUID *v5; // r9
  __int16 v6; // r12
  __int64 v7; // r13
  bool v8; // r9
  _QWORD *v9; // r11
  const WCHAR *v10; // rax
  __int64 v11; // r10
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  const char *v14; // r9
  _FILETIME v15; // rbx
  __int64 v16; // r14
  __int64 v17; // rax
  struct Microsoft::Diagnostics::ITriggerInst *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r8
  unsigned int v23; // eax
  int v24; // eax
  const char *v25; // r9
  const WCHAR *v26; // rax
  LPCGUID v27; // r8
  LPCGUID v28; // r9
  _QWORD *v29; // r14
  int v30; // eax
  bool v31; // [rsp+30h] [rbp-168h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-160h] BYREF
  _FILETIME v33; // [rsp+40h] [rbp-158h] BYREF
  struct Microsoft::Diagnostics::ITriggerInst *v34; // [rsp+48h] [rbp-150h]
  unsigned __int64 v35; // [rsp+50h] [rbp-148h] BYREF
  __int64 v36; // [rsp+58h] [rbp-140h] BYREF
  struct Microsoft::Diagnostics::ITriggerInst **v37; // [rsp+60h] [rbp-138h]
  __int64 v38; // [rsp+68h] [rbp-130h]
  Microsoft::Diagnostics::TriggerAggregator *v39; // [rsp+70h] [rbp-128h]
  _QWORD *v40; // [rsp+78h] [rbp-120h]
  _FILETIME v41; // [rsp+80h] [rbp-118h] BYREF
  _Mtx_t v42; // [rsp+88h] [rbp-110h] BYREF
  char v43; // [rsp+90h] [rbp-108h]
  __int64 v44; // [rsp+98h] [rbp-100h]
  char v45[32]; // [rsp+A0h] [rbp-F8h] BYREF
  char v46[16]; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v47; // [rsp+D0h] [rbp-C8h]
  int v48; // [rsp+D8h] [rbp-C0h]
  int v49; // [rsp+DCh] [rbp-BCh]
  __int64 v50; // [rsp+E0h] [rbp-B8h]
  int v51; // [rsp+E8h] [rbp-B0h]
  int v52; // [rsp+ECh] [rbp-ACh]
  unsigned __int64 *v53; // [rsp+F0h] [rbp-A8h]
  int v54; // [rsp+F8h] [rbp-A0h]
  int v55; // [rsp+FCh] [rbp-9Ch]
  _FILETIME *v56; // [rsp+100h] [rbp-98h]
  int v57; // [rsp+108h] [rbp-90h]
  int v58; // [rsp+10Ch] [rbp-8Ch]
  bool *v59; // [rsp+110h] [rbp-88h]
  int v60; // [rsp+118h] [rbp-80h]
  int v61; // [rsp+11Ch] [rbp-7Ch]
  char *v62; // [rsp+120h] [rbp-78h]
  int v63; // [rsp+128h] [rbp-70h]
  int v64; // [rsp+12Ch] [rbp-6Ch]
  __int64 *v65; // [rsp+130h] [rbp-68h]
  int v66; // [rsp+138h] [rbp-60h]
  int v67; // [rsp+13Ch] [rbp-5Ch]
  _BYTE pData[32]; // [rsp+140h] [rbp-58h] BYREF
  char v69[16]; // [rsp+160h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]
  char v71; // [rsp+1A8h] [rbp+10h] BYREF

  v71 = a2;
  v44 = -2LL;
  v2 = this;
  v39 = this;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
  {
    v6 = v3 + 1;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E82BF, v4, v5, v3 + 1, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  else
  {
    v6 = 2;
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v33 = SystemTimeAsFileTime;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v42,
      (Microsoft::Diagnostics::TriggerAggregator *)((char *)v2 + 16));
    v29 = (_QWORD *)((char *)v2 + 96);
    v15 = (_FILETIME)**((_QWORD **)v2 + 12);
LABEL_6:
    SystemTimeAsFileTime = v15;
    while ( v15 != *v29 )
    {
      v40 = (_QWORD *)(*(_QWORD *)&v15 + 32LL);
      v7 = *(_QWORD *)(*(_QWORD *)&v15 + 64LL);
      v35 = *(_QWORD *)v7 + 10000LL * *(unsigned int *)(v7 + 8);
      v8 = *(_QWORD *)&v33 >= v35;
      v31 = *(_QWORD *)&v33 >= v35;
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
      {
        v10 = (const WCHAR *)std::wstring::c_str(v9);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, v10);
        v47 = v11;
        v48 = 4;
        v49 = 0;
        v50 = v7;
        v51 = 8;
        v52 = 0;
        v53 = &v35;
        v54 = 8;
        v55 = 0;
        v56 = &v33;
        v57 = 8;
        v58 = 0;
        v59 = &v31;
        v60 = 1;
        v61 = 0;
        v62 = &v71;
        v63 = 1;
        v64 = 0;
        v36 = *(_QWORD *)(v7 + 48);
        v65 = &v36;
        v66 = 8;
        v67 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E82F8, v12, v13, 0xAu, (EVENT_DATA_DESCRIPTOR *)v45);
        v8 = v31;
      }
      if ( v8 || v71 )
      {
        v16 = *(_QWORD *)(v7 + 40);
        v17 = v16 + *(_QWORD *)(v7 + 48);
        v38 = v17;
        while ( v16 != v17 )
        {
          v37 = *(struct Microsoft::Diagnostics::ITriggerInst ***)(*(_QWORD *)(v7 + 24)
                                                                 + 8 * (v16 & (*(_QWORD *)(v7 + 32) - 1LL)));
          v18 = *v37;
          v34 = v18;
          v19 = *((_QWORD *)v18 + 94);
          v20 = *((_QWORD *)v18 + 95);
          while ( v19 != v20 )
          {
            v21 = *(unsigned int *)(v19 + 16);
            v22 = **(_QWORD **)(v19 + 8);
            v23 = *(_DWORD *)(v19 + 24);
            if ( *(_BYTE *)(v22 + 4 * v21 + 7) >= 0xFDu || v23 > *(_DWORD *)(v22 + 4 * v21 + 8) )
              __int2c();
            *(_DWORD *)(v22 + 4 * v21 + 8) = v23;
            v19 += 32LL;
          }
          try
          {
            v24 = Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessTrigger(
                    (Microsoft::Diagnostics::TriggerAggregator *)((char *)v2 + 368),
                    v34);
            if ( v24 < 0 )
            {
              wil::details::in1diag3::Log_Hr(
                retaddr,
                667LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
                (const char *)(unsigned int)v24);
            }
            else if ( (((_WORD)qword_1803864AE - v6) & 0xFFFD) != 0 )
            {
              Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(*(&xmmword_1803863C0 + 1), v34, 0LL);
            }
            else
            {
              Microsoft::Diagnostics::AgentTriggerBuffer::AddMessage(
                (Microsoft::Diagnostics::Agent *)((char *)xmmword_180386430 + 176),
                (__int64 *)v37);
            }
            ++v16;
            v17 = v38;
          }
          catch ( ... )
          {
            wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x29F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
              v25);
            v6 = 2;
            v15 = SystemTimeAsFileTime;
            v2 = v39;
            break;
          }
        }
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
        {
          v26 = (const WCHAR *)std::wstring::c_str(v40);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, v26);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E8123, v27, v28, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v29 = (_QWORD *)((char *)v2 + 96);
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>>>,0>>::erase)(
          (char *)v2 + 96,
          &v41,
          v15);
        v15 = v41;
        goto LABEL_6;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&SystemTimeAsFileTime);
      v15 = SystemTimeAsFileTime;
    }
    if ( v43 )
    {
      v30 = _Mtx_unlock(v42);
      if ( v30 )
        std::_Throw_C_error(v30);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2B0,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      v14);
  }
}
