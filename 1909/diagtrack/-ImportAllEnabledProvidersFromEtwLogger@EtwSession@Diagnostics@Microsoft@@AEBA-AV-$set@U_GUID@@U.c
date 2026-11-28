/*
 * XREFs of ?ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x1801D3688
 * Callers:
 *     ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x1801D3AFC (-SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV-$vector@PEBVETWForwarder@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046EC8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x18004FF54 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005E6BC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B5C6C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Not_a_node_tag@1@@Z @ 0x180108528 (--$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1801D31F8 (-EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@V-$span@$$CBW4by.c)
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801D5404 (-_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EtwSession::ImportAllEnabledProvidersFromEtwLogger(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v5; // eax
  unsigned int v6; // r8d
  wil::details::in1diag3 *v7; // rcx
  _OWORD *v8; // rdi
  unsigned __int64 v9; // rsi
  int v10; // eax
  int v12; // edx
  const GUID *v13; // r8
  const GUID *v14; // r9
  _DWORD *v15; // rax
  int v16; // eax
  unsigned int *v17; // r8
  int v18; // r9d
  __int64 v19; // rdx
  unsigned int cData; // [rsp+28h] [rbp-E0h]
  int v22; // [rsp+4Ch] [rbp-BCh] BYREF
  _QWORD v23[3]; // [rsp+50h] [rbp-B8h] BYREF
  int v24; // [rsp+68h] [rbp-A0h]
  __int128 v25; // [rsp+78h] [rbp-90h] BYREF
  int v26; // [rsp+88h] [rbp-80h] BYREF
  _OWORD *v27; // [rsp+90h] [rbp-78h] BYREF
  __int128 v28; // [rsp+98h] [rbp-70h]
  __int128 v29; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v30; // [rsp+B8h] [rbp-50h]
  __int128 v31; // [rsp+C8h] [rbp-40h]
  __int128 v32; // [rsp+D8h] [rbp-30h]
  __int128 v33; // [rsp+E8h] [rbp-20h]
  __int64 v34; // [rsp+F8h] [rbp-10h]
  __int64 v35; // [rsp+100h] [rbp-8h]
  _BYTE v36[16]; // [rsp+108h] [rbp+0h] BYREF
  int v37[246]; // [rsp+118h] [rbp+10h] BYREF
  __m128i v38[3]; // [rsp+4F0h] [rbp+3E8h] BYREF
  _BYTE pData[32]; // [rsp+528h] [rbp+420h] BYREF
  _OWORD *v40; // [rsp+548h] [rbp+440h]
  int v41; // [rsp+550h] [rbp+448h]
  int v42; // [rsp+554h] [rbp+44Ch]
  int *v43; // [rsp+558h] [rbp+450h]
  int v44; // [rsp+560h] [rbp+458h]
  int v45; // [rsp+564h] [rbp+45Ch]
  wil::details::in1diag3 *retaddr; // [rsp+590h] [rbp+488h]

  v34 = -2LL;
  v35 = a2;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)a2 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
  v24 = 1;
  v27 = 0LL;
  v28 = 0LL;
  v25 = 0LL;
  v5 = Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(TraceGuidQueryList, (__int64 *)&v25, (__int64)&v27);
  v7 = retaddr;
  if ( v5 )
  {
    wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x2F3, v6, (const char *)v5, cData);
    __debugbreak();
  }
  v8 = v27;
  v9 = (unsigned __int64)v27 + ((v28 - (_QWORD)v27) & 0xFFFFFFFFFFFFFFF0uLL);
  v29 = 0LL;
  v30 = 0LL;
  if ( (unsigned __int64)v27 < v9 )
  {
    *(_QWORD *)&v31 = 16LL;
    do
    {
      *((_QWORD *)&v31 + 1) = v8;
      if ( !v8 )
      {
        _o_terminate(v7);
        JUMPOUT(0x1801D39E2LL);
      }
      *(_OWORD *)&v23[1] = v31;
      v10 = Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(TraceGuidQueryInfo, &v23[1], (__int64)&v29);
      v22 = v10;
      if ( v10 )
      {
        if ( v10 != 4200 && v10 != 5 )
        {
          if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80uLL) )
          {
            v40 = v8;
            v41 = 16;
            v42 = 0;
            v43 = &v22;
            v44 = v12 - 124;
            v45 = 0;
            TlgWrite(
              (TraceLoggingHProvider)&hProvider,
              &unk_1802E8709,
              v13,
              v14,
              v12 - 124,
              (EVENT_DATA_DESCRIPTOR *)pData);
          }
          *(_QWORD *)&v32 = L"EtwSession_EnumTraceGuidsEx_TraceGuidQueryInfoError_0";
          *((_QWORD *)&v32 + 1) = 53LL;
          *(_OWORD *)&v23[1] = v32;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (__int64)v37,
            (__int128 *)&v23[1],
            0x1000000LL,
            0x400000000000LL,
            0,
            0,
            0);
          *(_QWORD *)&v33 = L"ProviderGuid";
          *((_QWORD *)&v33 + 1) = 12LL;
          *(_OWORD *)&v23[1] = v33;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
            (__int64)v37,
            (__int64)v38,
            (__m128i *)&v23[1],
            (__int64)v8);
          *(_QWORD *)&v25 = L"Win32Error";
          *((_QWORD *)&v25 + 1) = 10LL;
          *(_OWORD *)&v23[1] = v25;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
            (int)v37,
            v38,
            (__m128i *)&v23[1],
            (__int64)&v22);
          *(_OWORD *)&v23[1] = 0LL;
          v15 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                  &v26,
                  (__int64)&v23[1]);
          v16 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                  (Microsoft::Diagnostics::AsimovSyntheticEvent *)v37,
                  *v15);
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              795LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
              (const char *)(unsigned int)v16);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v37);
        }
      }
      else
      {
        v17 = (unsigned int *)(v29 + 8);
        v18 = 0;
        if ( *(_DWORD *)v29 )
        {
          while ( 1 )
          {
            v7 = (wil::details::in1diag3 *)(v17 + 4);
            v19 = (__int64)&v17[8 * v17[1] + 4];
            if ( v17 + 4 != (unsigned int *)v19 )
            {
              do
              {
                if ( *((unsigned __int16 *)v7 + 3) == a3 )
                  break;
                v7 = (wil::details::in1diag3 *)((char *)v7 + 32);
              }
              while ( v7 != (wil::details::in1diag3 *)v19 );
              if ( v7 != (wil::details::in1diag3 *)v19 && *(_DWORD *)v7 )
                break;
            }
            v17 = (unsigned int *)((char *)v17 + *v17);
            if ( (unsigned int)++v18 >= *(_DWORD *)v29 )
              goto LABEL_27;
          }
          std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Not_a_node_tag>(
            (__int64 **)a2,
            (__int64)v36,
            (__int64)v17,
            v8);
        }
      }
LABEL_27:
      ++v8;
    }
    while ( (unsigned __int64)v8 < v9 );
  }
  std::vector<unsigned char>::_Tidy((__int64)&v29);
  std::vector<unsigned char>::_Tidy((__int64)&v27);
  return a2;
}
