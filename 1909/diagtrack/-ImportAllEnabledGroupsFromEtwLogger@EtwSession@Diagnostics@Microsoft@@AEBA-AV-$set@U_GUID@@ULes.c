/*
 * XREFs of ?ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x1801D32F8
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
__int64 __fastcall Microsoft::Diagnostics::EtwSession::ImportAllEnabledGroupsFromEtwLogger(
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
  __int64 v11; // r8
  int v13; // edx
  const GUID *v14; // r8
  const GUID *v15; // r9
  _DWORD *v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  unsigned int cData; // [rsp+28h] [rbp-E0h]
  int v21; // [rsp+4Ch] [rbp-BCh] BYREF
  _QWORD v22[3]; // [rsp+50h] [rbp-B8h] BYREF
  int v23; // [rsp+68h] [rbp-A0h]
  __int128 v24; // [rsp+78h] [rbp-90h] BYREF
  int v25; // [rsp+88h] [rbp-80h] BYREF
  _OWORD *v26; // [rsp+90h] [rbp-78h] BYREF
  __int128 v27; // [rsp+98h] [rbp-70h]
  __int128 v28; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v29; // [rsp+B8h] [rbp-50h]
  __int128 v30; // [rsp+C8h] [rbp-40h]
  __int128 v31; // [rsp+D8h] [rbp-30h]
  __int128 v32; // [rsp+E8h] [rbp-20h]
  __int64 v33; // [rsp+F8h] [rbp-10h]
  __int64 v34; // [rsp+100h] [rbp-8h]
  _BYTE v35[16]; // [rsp+108h] [rbp+0h] BYREF
  int v36[246]; // [rsp+118h] [rbp+10h] BYREF
  __m128i v37[3]; // [rsp+4F0h] [rbp+3E8h] BYREF
  _BYTE pData[32]; // [rsp+528h] [rbp+420h] BYREF
  _OWORD *v39; // [rsp+548h] [rbp+440h]
  int v40; // [rsp+550h] [rbp+448h]
  int v41; // [rsp+554h] [rbp+44Ch]
  int *v42; // [rsp+558h] [rbp+450h]
  int v43; // [rsp+560h] [rbp+458h]
  int v44; // [rsp+564h] [rbp+45Ch]
  wil::details::in1diag3 *retaddr; // [rsp+590h] [rbp+488h]

  v33 = -2LL;
  v34 = a2;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)a2 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
  v23 = 1;
  v26 = 0LL;
  v27 = 0LL;
  v24 = 0LL;
  v5 = Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(TraceGroupQueryList, (__int64 *)&v24, (__int64)&v26);
  v7 = retaddr;
  if ( v5 )
  {
    wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x296, v6, (const char *)v5, cData);
    __debugbreak();
  }
  v8 = v26;
  v9 = (unsigned __int64)v26 + ((v27 - (_QWORD)v26) & 0xFFFFFFFFFFFFFFF0uLL);
  v28 = 0LL;
  v29 = 0LL;
  if ( (unsigned __int64)v26 < v9 )
  {
    *(_QWORD *)&v30 = 16LL;
    do
    {
      *((_QWORD *)&v30 + 1) = v8;
      if ( !v8 )
      {
        _o_terminate(v7);
        JUMPOUT(0x1801D3634LL);
      }
      *(_OWORD *)&v22[1] = v30;
      v10 = Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(TraceGroupQueryInfo, &v22[1], (__int64)&v28);
      v21 = v10;
      if ( v10 )
      {
        if ( v10 != 4200 && v10 != 5 )
        {
          if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80uLL) )
          {
            v39 = v8;
            v40 = 16;
            v41 = 0;
            v42 = &v21;
            v43 = v13 - 124;
            v44 = 0;
            TlgWrite(
              (TraceLoggingHProvider)&hProvider,
              &unk_1802E86AE,
              v14,
              v15,
              v13 - 124,
              (EVENT_DATA_DESCRIPTOR *)pData);
          }
          *(_QWORD *)&v31 = L"EtwSession_EnumTraceGuidsEx_TraceGroupQueryInfoError_0";
          *((_QWORD *)&v31 + 1) = 54LL;
          *(_OWORD *)&v22[1] = v31;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (__int64)v36,
            (__int128 *)&v22[1],
            0x1000000LL,
            0x200000000000LL,
            0,
            0,
            0);
          *(_QWORD *)&v32 = L"GroupGuid";
          *((_QWORD *)&v32 + 1) = 9LL;
          *(_OWORD *)&v22[1] = v32;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
            (__int64)v36,
            (__int64)v37,
            (__m128i *)&v22[1],
            (__int64)v8);
          *(_QWORD *)&v24 = L"Win32Error";
          *((_QWORD *)&v24 + 1) = 10LL;
          *(_OWORD *)&v22[1] = v24;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
            (int)v36,
            v37,
            (__m128i *)&v22[1],
            (__int64)&v21);
          *(_OWORD *)&v22[1] = 0LL;
          v16 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                  &v25,
                  (__int64)&v22[1]);
          v17 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                  (Microsoft::Diagnostics::AsimovSyntheticEvent *)v36,
                  *v16);
          if ( v17 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              703LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
              (const char *)(unsigned int)v17);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v36);
        }
      }
      else
      {
        v7 = (wil::details::in1diag3 *)(v28 + 4);
        v18 = v28 + 4 + 32LL * *(unsigned int *)v28;
        if ( (_QWORD)v28 + 4LL != v18 )
        {
          do
          {
            if ( *((unsigned __int16 *)v7 + 3) == a3 )
              break;
            v7 = (wil::details::in1diag3 *)((char *)v7 + 32);
          }
          while ( v7 != (wil::details::in1diag3 *)v18 );
          if ( v7 != (wil::details::in1diag3 *)v18 && *(_DWORD *)v7 )
            std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Not_a_node_tag>(
              (__int64 **)a2,
              (__int64)v35,
              v11,
              v8);
        }
      }
      ++v8;
    }
    while ( (unsigned __int64)v8 < v9 );
  }
  std::vector<unsigned char>::_Tidy((__int64)&v28);
  std::vector<unsigned char>::_Tidy((__int64)&v26);
  return a2;
}
