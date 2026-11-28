/*
 * XREFs of ?ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x1801CC76C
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
__int64 __fastcall Microsoft::Diagnostics::EtwSession::ImportAllEnabledProvidersFromEtwLogger(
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
  int v12; // edx
  const GUID *v13; // r8
  const GUID *v14; // r9
  _DWORD *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  int v18; // eax
  unsigned int *v19; // r8
  int v20; // r9d
  __int64 v21; // rdx
  unsigned int cData; // [rsp+28h] [rbp-E0h]
  int v24; // [rsp+4Ch] [rbp-BCh] BYREF
  _QWORD v25[3]; // [rsp+50h] [rbp-B8h] BYREF
  int v26; // [rsp+68h] [rbp-A0h]
  __int128 v27; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v28[8]; // [rsp+88h] [rbp-80h] BYREF
  _OWORD *v29; // [rsp+90h] [rbp-78h] BYREF
  __int128 v30; // [rsp+98h] [rbp-70h]
  __int128 v31; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v32; // [rsp+B8h] [rbp-50h]
  __int128 v33; // [rsp+C8h] [rbp-40h]
  __int128 v34; // [rsp+D8h] [rbp-30h]
  __int128 v35; // [rsp+E8h] [rbp-20h]
  __int64 v36; // [rsp+F8h] [rbp-10h]
  __int64 v37; // [rsp+100h] [rbp-8h]
  _BYTE v38[16]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v39[784]; // [rsp+118h] [rbp+10h] BYREF
  __m128i v40[4]; // [rsp+428h] [rbp+320h] BYREF
  _BYTE pData[32]; // [rsp+468h] [rbp+360h] BYREF
  _OWORD *v42; // [rsp+488h] [rbp+380h]
  int v43; // [rsp+490h] [rbp+388h]
  int v44; // [rsp+494h] [rbp+38Ch]
  int *v45; // [rsp+498h] [rbp+390h]
  int v46; // [rsp+4A0h] [rbp+398h]
  int v47; // [rsp+4A4h] [rbp+39Ch]
  wil::details::in1diag3 *retaddr; // [rsp+4D0h] [rbp+3C8h]

  v36 = -2LL;
  v37 = a2;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)a2 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
  v26 = 1;
  v29 = 0LL;
  v30 = 0LL;
  v27 = 0LL;
  v5 = Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(TraceGuidQueryList, (__int64)&v27, (__int64)&v29);
  v7 = (unsigned __int16 *)retaddr;
  if ( v5 )
  {
    wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x2F3, v6, (const char *)v5, cData);
    goto LABEL_29;
  }
  v8 = v29;
  v9 = (unsigned __int64)v29 + ((v30 - (_QWORD)v29) & 0xFFFFFFFFFFFFFFF0uLL);
  v31 = 0LL;
  v32 = 0LL;
  if ( (unsigned __int64)v29 < v9 )
  {
    *(_QWORD *)&v33 = 16LL;
    while ( 1 )
    {
      *((_QWORD *)&v33 + 1) = v8;
      if ( !v8 )
        break;
      *(_OWORD *)&v25[1] = v33;
      v10 = Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(TraceGuidQueryInfo, (__int64)&v25[1], (__int64)&v31);
      v24 = v10;
      if ( v10 )
      {
        if ( v10 != 4200 && v10 != 5 )
        {
          if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80uLL) )
          {
            v42 = v8;
            v43 = 16;
            v44 = 0;
            v45 = &v24;
            v46 = v12 - 124;
            v47 = 0;
            TlgWrite(
              (TraceLoggingHProvider)&hProvider,
              &unk_1802B9895,
              v13,
              v14,
              v12 - 124,
              (EVENT_DATA_DESCRIPTOR *)pData);
          }
          *(_QWORD *)&v34 = L"EtwSession_EnumTraceGuidsEx_TraceGuidQueryInfoError_0";
          *((_QWORD *)&v34 + 1) = 53LL;
          *(_OWORD *)&v25[1] = v34;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (__int64)v39,
            (__int128 *)&v25[1],
            0x1000000LL,
            0x400000000000LL,
            0,
            0,
            0);
          *(_QWORD *)&v35 = L"ProviderGuid";
          *((_QWORD *)&v35 + 1) = 12LL;
          *(_OWORD *)&v25[1] = v35;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
            (__int64)v39,
            (__int64)v40,
            (__m128i *)&v25[1],
            (__int64)v8);
          *(_QWORD *)&v27 = L"Win32Error";
          *((_QWORD *)&v27 + 1) = 10LL;
          *(_OWORD *)&v25[1] = v27;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
            (int)v39,
            v40,
            (__m128i *)&v25[1],
            (__int64)&v24);
          *(_OWORD *)&v25[1] = 0LL;
          v15 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                            (unsigned __int64)v28,
                            (unsigned __int8 **)&v25[1]);
          v18 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                  (Microsoft::Diagnostics::AsimovSyntheticEvent *)v39,
                  *v15,
                  v16,
                  v17);
          if ( v18 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              795LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
              (const char *)(unsigned int)v18);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v39);
        }
      }
      else
      {
        v19 = (unsigned int *)(v31 + 8);
        v20 = 0;
        if ( *(_DWORD *)v31 )
        {
          while ( 1 )
          {
            v7 = (unsigned __int16 *)(v19 + 4);
            v21 = (__int64)&v19[8 * v19[1] + 4];
            if ( v19 + 4 != (unsigned int *)v21 )
            {
              do
              {
                if ( v7[3] == a3 )
                  break;
                v7 += 16;
              }
              while ( v7 != (unsigned __int16 *)v21 );
              if ( v7 != (unsigned __int16 *)v21 && *(_DWORD *)v7 )
                break;
            }
            v19 = (unsigned int *)((char *)v19 + *v19);
            if ( (unsigned int)++v20 >= *(_DWORD *)v31 )
              goto LABEL_26;
          }
          std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Not_a_node_tag>(
            (__int64 ***)a2,
            (__int64)v38,
            (__int64)v19,
            v8);
        }
      }
LABEL_26:
      if ( (unsigned __int64)++v8 >= v9 )
        goto LABEL_27;
    }
LABEL_29:
    gsl::details::terminate((gsl::details *)v7);
  }
LABEL_27:
  std::vector<unsigned char>::_Tidy((__int64)&v31);
  std::vector<unsigned char>::_Tidy((__int64)&v29);
  return a2;
}
