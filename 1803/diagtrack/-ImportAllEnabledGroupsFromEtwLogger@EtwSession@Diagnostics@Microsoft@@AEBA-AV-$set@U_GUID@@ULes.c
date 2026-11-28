/*
 * XREFs of ?ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x180177D10
 * Callers:
 *     ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x180178490 (-SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV-$vector@PEBVETWForwarder@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18003F864 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x180049A3C (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x1800A2BD4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Not_a_node_tag@1@@Z @ 0x1800DFF24 (--$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ?EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@PEBX_KAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180177C18 (-EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@PEBX_KAEAV-$vect.c)
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180179BA4 (-_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Microsoft::Diagnostics::EtwSession::ImportAllEnabledGroupsFromEtwLogger(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  unsigned int v5; // eax
  unsigned int v6; // r8d
  char *v7; // rdi
  unsigned __int64 v8; // rsi
  int v9; // eax
  const GUID *v10; // r8
  const GUID *v11; // r9
  __int64 v14; // r8
  const char *v15; // r9
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rdx
  _DWORD *v19; // r9
  __int64 v20; // r8
  _DWORD *v21; // rax
  unsigned int cData; // [rsp+28h] [rbp-E0h]
  _DWORD v24[3]; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned __int64 InBuffer; // [rsp+48h] [rbp-C0h] BYREF
  PVOID InBuffer_8[2]; // [rsp+50h] [rbp-B8h]
  __int128 v27; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+70h] [rbp-98h]
  __int128 v29; // [rsp+78h] [rbp-90h] BYREF
  __int128 v30; // [rsp+88h] [rbp-80h] BYREF
  __int64 v31; // [rsp+98h] [rbp-70h]
  __int64 *v32; // [rsp+A0h] [rbp-68h]
  _BYTE v33[16]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v34[672]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v35[4]; // [rsp+358h] [rbp+250h] BYREF
  _BYTE pData[32]; // [rsp+398h] [rbp+290h] BYREF
  char *v37; // [rsp+3B8h] [rbp+2B0h]
  int v38; // [rsp+3C0h] [rbp+2B8h]
  int v39; // [rsp+3C4h] [rbp+2BCh]
  _DWORD *v40; // [rsp+3C8h] [rbp+2C0h]
  int v41; // [rsp+3D0h] [rbp+2C8h]
  int v42; // [rsp+3D4h] [rbp+2CCh]
  wil::details::in1diag3 *retaddr; // [rsp+400h] [rbp+2F8h]

  v31 = -2LL;
  v32 = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  *a2 = (__int64)std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
  v24[1] = 1;
  InBuffer = 0LL;
  *(_OWORD *)InBuffer_8 = 0LL;
  v5 = Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(TraceGroupQueryList, 0LL, 0, (__int64 *)&InBuffer);
  if ( v5 )
  {
    wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x288, v6, (const char *)v5, cData);
    __debugbreak();
  }
  v7 = (char *)InBuffer;
  v8 = InBuffer + (((unsigned __int64)InBuffer_8[0] - InBuffer) & 0xFFFFFFFFFFFFFFF0uLL);
  v27 = 0LL;
  v28 = 0LL;
  if ( InBuffer < v8 )
  {
    do
    {
      v9 = Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(TraceGroupQueryInfo, v7, 0x10u, (__int64 *)&v27);
      v24[0] = v9;
      if ( v9 )
      {
        if ( v9 != 4200 && v9 != 5 )
        {
          if ( (unsigned int)hProvider > 3
            && (qword_1802D0100 & 0x80u) != 0LL
            && (qword_1802D0108 & 0x80) == qword_1802D0108 )
          {
            v37 = v7;
            v38 = 16;
            v39 = 0;
            v40 = v24;
            v41 = 4;
            v42 = 0;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802376A6, v10, v11, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (__int64)v34,
            (__int64)L"EtwSession_EnumTraceGuidsEx_TraceGroupQueryInfoError_0",
            0x200000000000LL,
            0,
            0,
            0);
          *(_QWORD *)&v29 = L"GroupGuid";
          *((_QWORD *)&v29 + 1) = 9LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v34, (__int64)v35, &v29, (__int64)v7);
          *(_QWORD *)&v30 = L"Win32Error";
          *((_QWORD *)&v30 + 1) = 10LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v34, v35, &v30, (__int64)v24);
          v16 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                  (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v34,
                  1,
                  v14,
                  v15);
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              685LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
              (const char *)(unsigned int)v16);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v34);
        }
      }
      else
      {
        v17 = v27 + 4;
        v18 = v27 + 4 + 32LL * *(unsigned int *)v27;
        if ( (_QWORD)v27 + 4LL != v18 )
        {
          do
          {
            v19 = (_DWORD *)v17;
            v20 = *(unsigned __int16 *)(v17 + 6);
            if ( v20 == a3 )
              break;
            v17 += 32LL;
          }
          while ( v17 != v18 );
          v21 = v19 + 8;
          if ( v20 == a3 )
            v21 = v19;
          if ( v21 != (_DWORD *)v18 && *v21 )
            std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Not_a_node_tag>(
              a2,
              (__int64)v33,
              v20,
              v7);
        }
      }
      v7 += 16;
    }
    while ( (unsigned __int64)v7 < v8 );
  }
  std::vector<unsigned char>::_Tidy((__int64)&v27);
  std::vector<unsigned char>::_Tidy((__int64)&InBuffer);
  return a2;
}
