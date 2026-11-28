/*
 * XREFs of ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801C9FE4
 * Callers:
 *     ?OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801CABEC (-OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801CB284 (-StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x180012BC0 (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180043338 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x1800542C4 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800EF890 (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@@Z @ 0x1801CB920 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_1801CB920.c)
 *     ?ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z @ 0x1801D126C (-ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z.c)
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
  __int64 v20; // r10
  unsigned int v21; // r9d
  __int64 v22; // rdx
  __int64 *v23; // rax
  __int64 v24; // r8
  int v25; // eax
  const char *v26; // r9
  const WCHAR *v27; // rax
  LPCGUID v28; // r8
  LPCGUID v29; // r9
  _QWORD *v30; // r14
  int v31; // eax
  bool v32; // [rsp+30h] [rbp-168h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-160h] BYREF
  _FILETIME v34; // [rsp+40h] [rbp-158h] BYREF
  struct Microsoft::Diagnostics::ITriggerInst *v35; // [rsp+48h] [rbp-150h]
  unsigned __int64 v36; // [rsp+50h] [rbp-148h] BYREF
  __int64 v37; // [rsp+58h] [rbp-140h] BYREF
  struct Microsoft::Diagnostics::ITriggerInst **v38; // [rsp+60h] [rbp-138h]
  __int64 v39; // [rsp+68h] [rbp-130h]
  Microsoft::Diagnostics::TriggerAggregator *v40; // [rsp+70h] [rbp-128h]
  _QWORD *v41; // [rsp+78h] [rbp-120h]
  _FILETIME v42; // [rsp+80h] [rbp-118h] BYREF
  _Mtx_t v43; // [rsp+88h] [rbp-110h] BYREF
  char v44; // [rsp+90h] [rbp-108h]
  __int64 v45; // [rsp+98h] [rbp-100h]
  char v46[32]; // [rsp+A0h] [rbp-F8h] BYREF
  char v47[16]; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v48; // [rsp+D0h] [rbp-C8h]
  int v49; // [rsp+D8h] [rbp-C0h]
  int v50; // [rsp+DCh] [rbp-BCh]
  __int64 v51; // [rsp+E0h] [rbp-B8h]
  int v52; // [rsp+E8h] [rbp-B0h]
  int v53; // [rsp+ECh] [rbp-ACh]
  unsigned __int64 *v54; // [rsp+F0h] [rbp-A8h]
  int v55; // [rsp+F8h] [rbp-A0h]
  int v56; // [rsp+FCh] [rbp-9Ch]
  _FILETIME *v57; // [rsp+100h] [rbp-98h]
  int v58; // [rsp+108h] [rbp-90h]
  int v59; // [rsp+10Ch] [rbp-8Ch]
  bool *v60; // [rsp+110h] [rbp-88h]
  int v61; // [rsp+118h] [rbp-80h]
  int v62; // [rsp+11Ch] [rbp-7Ch]
  char *v63; // [rsp+120h] [rbp-78h]
  int v64; // [rsp+128h] [rbp-70h]
  int v65; // [rsp+12Ch] [rbp-6Ch]
  __int64 *v66; // [rsp+130h] [rbp-68h]
  int v67; // [rsp+138h] [rbp-60h]
  int v68; // [rsp+13Ch] [rbp-5Ch]
  _BYTE pData[32]; // [rsp+140h] [rbp-58h] BYREF
  char v70[16]; // [rsp+160h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]
  char v72; // [rsp+1A8h] [rbp+10h] BYREF

  v72 = a2;
  v45 = -2LL;
  v2 = this;
  v40 = this;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
  {
    v6 = v3 + 1;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B9534, v4, v5, v3 + 1, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  else
  {
    v6 = 2;
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v34 = SystemTimeAsFileTime;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v43,
      (Microsoft::Diagnostics::TriggerAggregator *)((char *)v2 + 16));
    v30 = (_QWORD *)((char *)v2 + 96);
    v15 = (_FILETIME)**((_QWORD **)v2 + 12);
LABEL_6:
    SystemTimeAsFileTime = v15;
    while ( v15 != *v30 )
    {
      v41 = (_QWORD *)(*(_QWORD *)&v15 + 32LL);
      v7 = *(_QWORD *)(*(_QWORD *)&v15 + 64LL);
      v36 = *(_QWORD *)v7 + 10000LL * *(unsigned int *)(v7 + 8);
      v8 = *(_QWORD *)&v34 >= v36;
      v32 = *(_QWORD *)&v34 >= v36;
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
      {
        v10 = (const WCHAR *)std::wstring::c_str(v9);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, v10);
        v48 = v11;
        v49 = 4;
        v50 = 0;
        v51 = v7;
        v52 = 8;
        v53 = 0;
        v54 = &v36;
        v55 = 8;
        v56 = 0;
        v57 = &v34;
        v58 = 8;
        v59 = 0;
        v60 = &v32;
        v61 = 1;
        v62 = 0;
        v63 = &v72;
        v64 = 1;
        v65 = 0;
        v37 = *(_QWORD *)(v7 + 48);
        v66 = &v37;
        v67 = 8;
        v68 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B9315, v12, v13, 0xAu, (EVENT_DATA_DESCRIPTOR *)v46);
        v8 = v32;
      }
      if ( v8 || v72 )
      {
        v16 = *(_QWORD *)(v7 + 40);
        v17 = v16 + *(_QWORD *)(v7 + 48);
        v39 = v17;
        while ( v16 != v17 )
        {
          v38 = *(struct Microsoft::Diagnostics::ITriggerInst ***)(*(_QWORD *)(v7 + 24)
                                                                 + 8 * (v16 & (*(_QWORD *)(v7 + 32) - 1LL)));
          v18 = *v38;
          v35 = v18;
          v19 = *((_QWORD *)v18 + 70);
          v20 = *((_QWORD *)v18 + 71);
          while ( v19 != v20 )
          {
            v21 = *(_DWORD *)(v19 + 24);
            v22 = *(unsigned int *)(v19 + 16);
            v23 = *(__int64 **)(v19 + 8);
            v24 = *v23;
            if ( *(_BYTE *)(*v23 + 4 * v22 + 7) >= 0xFDu || v21 > *(_DWORD *)(v24 + 4 * v22 + 8) )
              __int2c();
            *(_DWORD *)(v24 + 4 * v22 + 8) = v21;
            v19 += 32LL;
          }
          try
          {
            v25 = Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessTrigger(
                    (Microsoft::Diagnostics::TriggerAggregator *)((char *)v2 + 368),
                    v35);
            if ( v25 < 0 )
            {
              wil::details::in1diag3::Log_Hr(
                retaddr,
                667LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
                (const char *)(unsigned int)v25);
            }
            else if ( (((_WORD)dword_18034508A - v6) & 0xFFFD) != 0 )
            {
              Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(*(&xmmword_180344FC0 + 1), v35, 0LL);
            }
            else
            {
              Microsoft::Diagnostics::AgentTriggerBuffer::AddMessage(
                (Microsoft::Diagnostics::AgentManager *)((char *)*(&xmmword_180345030 + 1) + 160),
                (__int64 *)v38);
            }
            ++v16;
            v17 = v39;
          }
          catch ( ... )
          {
            wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x29F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
              v26);
            v6 = 2;
            v15 = SystemTimeAsFileTime;
            v2 = v40;
            break;
          }
        }
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
        {
          v27 = (const WCHAR *)std::wstring::c_str(v41);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v70, v27);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B93FE, v28, v29, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v30 = (_QWORD *)((char *)v2 + 96);
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>>>,0>>::erase)(
          (char *)v2 + 96,
          &v42,
          v15);
        v15 = v42;
        goto LABEL_6;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&SystemTimeAsFileTime);
      v15 = SystemTimeAsFileTime;
    }
    if ( v44 )
    {
      v31 = _Mtx_unlock(v43);
      if ( v31 )
        std::_Throw_C_error(v31);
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
