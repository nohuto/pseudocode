/*
 * XREFs of ?ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x1801CC3D8
 * Callers:
 *     ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x1801CCBEC (-SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV-$vector@PEBVETWForwarder@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x180055428 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x1800588F8 (-terminate@details@gsl@@YAXXZ.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800C0738 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Not_a_node_tag@1@@Z @ 0x180109EA0 (--$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V.c)
 *     ?EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1801CC300 (-EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@V-$span@$$CBW4by.c)
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801CE4F0 (-_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EtwSession::ImportAllEnabledGroupsFromEtwLogger(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v5; // eax
  unsigned int v6; // r8d
  unsigned __int16 *v7; // rcx
  _OWORD *v8; // rdi
  unsigned __int64 v9; // rsi
  int v10; // eax
  __int64 v11; // r8
  int v13; // edx
  const GUID *v14; // r8
  const GUID *v15; // r9
  _DWORD *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  int v19; // eax
  __int64 v20; // rdx
  unsigned int cData; // [rsp+28h] [rbp-E0h]
  int v23; // [rsp+4Ch] [rbp-BCh] BYREF
  _QWORD v24[3]; // [rsp+50h] [rbp-B8h] BYREF
  int v25; // [rsp+68h] [rbp-A0h]
  __int128 v26; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v27[8]; // [rsp+88h] [rbp-80h] BYREF
  _OWORD *v28; // [rsp+90h] [rbp-78h] BYREF
  __int128 v29; // [rsp+98h] [rbp-70h]
  __int128 v30; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v31; // [rsp+B8h] [rbp-50h]
  __int128 v32; // [rsp+C8h] [rbp-40h]
  __int128 v33; // [rsp+D8h] [rbp-30h]
  __int128 v34; // [rsp+E8h] [rbp-20h]
  __int64 v35; // [rsp+F8h] [rbp-10h]
  __int64 v36; // [rsp+100h] [rbp-8h]
  _BYTE v37[16]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v38[784]; // [rsp+118h] [rbp+10h] BYREF
  __m128i v39[4]; // [rsp+428h] [rbp+320h] BYREF
  _BYTE pData[32]; // [rsp+468h] [rbp+360h] BYREF
  _OWORD *v41; // [rsp+488h] [rbp+380h]
  int v42; // [rsp+490h] [rbp+388h]
  int v43; // [rsp+494h] [rbp+38Ch]
  int *v44; // [rsp+498h] [rbp+390h]
  int v45; // [rsp+4A0h] [rbp+398h]
  int v46; // [rsp+4A4h] [rbp+39Ch]
  wil::details::in1diag3 *retaddr; // [rsp+4D0h] [rbp+3C8h]

  v35 = -2LL;
  v36 = a2;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)a2 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
  v25 = 1;
  v28 = 0LL;
  v29 = 0LL;
  v26 = 0LL;
  v5 = Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(TraceGroupQueryList, (__int64)&v26, (__int64)&v28);
  v7 = (unsigned __int16 *)retaddr;
  if ( v5 )
  {
    wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x296, v6, (const char *)v5, cData);
    goto LABEL_26;
  }
  v8 = v28;
  v9 = (unsigned __int64)v28 + ((v29 - (_QWORD)v28) & 0xFFFFFFFFFFFFFFF0uLL);
  v30 = 0LL;
  v31 = 0LL;
  if ( (unsigned __int64)v28 < v9 )
  {
    *(_QWORD *)&v32 = 16LL;
    while ( 1 )
    {
      *((_QWORD *)&v32 + 1) = v8;
      if ( !v8 )
        break;
      *(_OWORD *)&v24[1] = v32;
      v10 = Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(TraceGroupQueryInfo, (__int64)&v24[1], (__int64)&v30);
      v23 = v10;
      if ( v10 )
      {
        if ( v10 != 4200 && v10 != 5 )
        {
          if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80uLL) )
          {
            v41 = v8;
            v42 = 16;
            v43 = 0;
            v44 = &v23;
            v45 = v13 - 124;
            v46 = 0;
            TlgWrite(
              (TraceLoggingHProvider)&hProvider,
              &unk_1802B983A,
              v14,
              v15,
              v13 - 124,
              (EVENT_DATA_DESCRIPTOR *)pData);
          }
          *(_QWORD *)&v33 = L"EtwSession_EnumTraceGuidsEx_TraceGroupQueryInfoError_0";
          *((_QWORD *)&v33 + 1) = 54LL;
          *(_OWORD *)&v24[1] = v33;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (__int64)v38,
            (__int128 *)&v24[1],
            0x1000000LL,
            0x200000000000LL,
            0,
            0,
            0);
          *(_QWORD *)&v34 = L"GroupGuid";
          *((_QWORD *)&v34 + 1) = 9LL;
          *(_OWORD *)&v24[1] = v34;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
            (__int64)v38,
            (__int64)v39,
            (__m128i *)&v24[1],
            (__int64)v8);
          *(_QWORD *)&v26 = L"Win32Error";
          *((_QWORD *)&v26 + 1) = 10LL;
          *(_OWORD *)&v24[1] = v26;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
            (int)v38,
            v39,
            (__m128i *)&v24[1],
            (__int64)&v23);
          *(_OWORD *)&v24[1] = 0LL;
          v16 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                            (unsigned __int64)v27,
                            (unsigned __int8 **)&v24[1]);
          v19 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                  (Microsoft::Diagnostics::AsimovSyntheticEvent *)v38,
                  *v16,
                  v17,
                  v18);
          if ( v19 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              703LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
              (const char *)(unsigned int)v19);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v38);
        }
      }
      else
      {
        v7 = (unsigned __int16 *)(v30 + 4);
        v20 = v30 + 4 + 32LL * *(unsigned int *)v30;
        if ( (_QWORD)v30 + 4LL != v20 )
        {
          do
          {
            if ( v7[3] == a3 )
              break;
            v7 += 16;
          }
          while ( v7 != (unsigned __int16 *)v20 );
          if ( v7 != (unsigned __int16 *)v20 && *(_DWORD *)v7 )
            std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Not_a_node_tag>(
              (__int64 ***)a2,
              (__int64)v37,
              v11,
              v8);
        }
      }
      if ( (unsigned __int64)++v8 >= v9 )
        goto LABEL_24;
    }
LABEL_26:
    gsl::details::terminate((gsl::details *)v7);
  }
LABEL_24:
  std::vector<unsigned char>::_Tidy((__int64)&v30);
  std::vector<unsigned char>::_Tidy((__int64)&v28);
  return a2;
}
