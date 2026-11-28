/*
 * XREFs of ?ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x18010627C
 * Callers:
 *     ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x1800554E0 (-SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV-$vector@PEBVETWForwarder@.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180007CA4 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180054580 (-EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@V-$span@$$CBW4by.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Not_a_node_tag@1@@Z @ 0x180054780 (--$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800B1ABC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800B22E8 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B3534 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x1801071E0 (--0-$set@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@@std@@QEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1802342A4 (-_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 **__fastcall Microsoft::Diagnostics::EtwSession::ImportAllEnabledGroupsFromEtwLogger(
        __int64 a1,
        __int64 **a2,
        __int64 a3)
{
  unsigned int v5; // eax
  __int64 v6; // r8
  wil::details::in1diag3 *v7; // rcx
  char *v8; // rbx
  __int64 v9; // rdx
  char *v10; // rdi
  unsigned int v11; // eax
  char *v12; // rsi
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int *v16; // rax
  int v17; // eax
  unsigned int v19; // [rsp+28h] [rbp-E0h]
  _QWORD v20[3]; // [rsp+40h] [rbp-C8h] BYREF
  int v21; // [rsp+58h] [rbp-B0h]
  int v22; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v23; // [rsp+60h] [rbp-A8h] BYREF
  char *v24; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v25; // [rsp+70h] [rbp-98h]
  __int128 v26; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v27[8]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v28; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v29; // [rsp+B0h] [rbp-58h]
  _QWORD v30[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v31; // [rsp+C8h] [rbp-40h]
  __int128 v32; // [rsp+D8h] [rbp-30h]
  __int64 **v33; // [rsp+E8h] [rbp-20h]
  _BYTE v34[24]; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE v35[984]; // [rsp+108h] [rbp+0h] BYREF
  __int128 v36[3]; // [rsp+4E0h] [rbp+3D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+540h] [rbp+438h]

  v33 = a2;
  std::set<_GUID,LessGuid,std::allocator<_GUID>>::set<_GUID,LessGuid,std::allocator<_GUID>>(a2);
  v21 = 1;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v5 = Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(TraceGroupQueryList, (__int64)&v26, (PVOID *)&v24);
  v7 = retaddr;
  if ( v5 )
  {
    wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x2B3, v6, (const char *)v5, v19);
    __debugbreak();
  }
  v8 = &v24[(v25 - (_QWORD)v24) & 0xFFFFFFFFFFFFFFF0uLL];
  v28 = 0LL;
  v9 = 0LL;
  v29 = 0LL;
  v10 = v24;
  if ( v24 < v8 )
  {
    while ( v10 )
    {
      v30[0] = 16LL;
      v30[1] = v10;
      v11 = Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(TraceGroupQueryInfo, (__int64)v30, (PVOID *)&v28);
      v6 = v11;
      LODWORD(v23) = v11;
      v12 = (char *)v28;
      if ( v11 )
      {
        if ( v11 != 4200 && v11 != 5 )
        {
          if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 128LL) )
          {
            v22 = v14;
            v20[1] = v10;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
              (__int64)&CallbackContext,
              byte_1803325D2,
              v14,
              v15,
              &v20[1],
              (__int64)&v22);
          }
          *(_QWORD *)&v31 = L"EtwSession_EnumTraceGuidsEx_TraceGroupQueryInfoError_0";
          *((_QWORD *)&v31 + 1) = 54LL;
          *(_OWORD *)&v20[1] = v31;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (__int64)v35,
            (__int64)&v20[1],
            0x1000000LL,
            0x200000000000LL,
            0,
            0,
            0);
          *(_QWORD *)&v32 = L"GroupGuid";
          *((_QWORD *)&v32 + 1) = 9LL;
          *(_OWORD *)&v20[1] = v32;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v35, v36, (__m128i *)&v20[1], v10);
          *(_QWORD *)&v26 = L"Win32Error";
          *((_QWORD *)&v26 + 1) = 10LL;
          *(_OWORD *)&v20[1] = v26;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
            (__int64)v35,
            v36,
            (__m128i *)&v20[1],
            (char *)&v23);
          *(_OWORD *)&v20[1] = 0LL;
          v16 = (unsigned int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                                  v27,
                                  &v20[1]);
          v17 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                  (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v35,
                  *v16);
          if ( v17 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2DC,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
              (const char *)(unsigned int)v17);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v35);
        }
      }
      else
      {
        v7 = (wil::details::in1diag3 *)(v28 + 4);
        v9 = v28 + 4 + 32LL * *(unsigned int *)v28;
        if ( (_QWORD)v28 + 4LL != v9 )
        {
          do
          {
            if ( *((unsigned __int16 *)v7 + 3) == a3 )
              break;
            v7 = (wil::details::in1diag3 *)((char *)v7 + 32);
          }
          while ( v7 != (wil::details::in1diag3 *)v9 );
          if ( v7 != (wil::details::in1diag3 *)v9 && *(_DWORD *)v7 )
            std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Not_a_node_tag>(
              a2,
              (__int64)v34,
              v11,
              v10);
        }
      }
      v10 += 16;
      if ( v10 >= v8 )
      {
        v9 = v29;
        goto LABEL_27;
      }
    }
    _o_terminate(v7, v9, v6);
    __debugbreak();
  }
  v12 = (char *)v28;
LABEL_27:
  if ( v12 )
    std::_Deallocate<16,0>(v12, (const struct std::nothrow_t *)(v9 - (_QWORD)v12));
  if ( v24 )
    std::_Deallocate<16,0>(v24, (const struct std::nothrow_t *)(*((_QWORD *)&v25 + 1) - (_QWORD)v24));
  return a2;
}
