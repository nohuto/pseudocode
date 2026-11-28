/*
 * XREFs of ?ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x180178054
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
__int64 *__fastcall Microsoft::Diagnostics::EtwSession::ImportAllEnabledProvidersFromEtwLogger(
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
  unsigned int *v17; // rdx
  __int64 v18; // r8
  unsigned int *v19; // rax
  __int64 v20; // rcx
  unsigned int *v21; // r11
  __int64 v22; // r10
  unsigned int *v23; // rax
  unsigned int cData; // [rsp+28h] [rbp-E0h]
  _DWORD v26[3]; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned __int64 InBuffer; // [rsp+48h] [rbp-C0h] BYREF
  PVOID InBuffer_8[2]; // [rsp+50h] [rbp-B8h]
  __int128 v29; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+70h] [rbp-98h]
  __int128 v31; // [rsp+78h] [rbp-90h] BYREF
  __int128 v32; // [rsp+88h] [rbp-80h] BYREF
  __int64 v33; // [rsp+98h] [rbp-70h]
  __int64 *v34; // [rsp+A0h] [rbp-68h]
  char v35[16]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v36[672]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v37[4]; // [rsp+358h] [rbp+250h] BYREF
  char pData[32]; // [rsp+398h] [rbp+290h] BYREF
  char *v39; // [rsp+3B8h] [rbp+2B0h]
  int v40; // [rsp+3C0h] [rbp+2B8h]
  int v41; // [rsp+3C4h] [rbp+2BCh]
  _DWORD *v42; // [rsp+3C8h] [rbp+2C0h]
  int v43; // [rsp+3D0h] [rbp+2C8h]
  int v44; // [rsp+3D4h] [rbp+2CCh]
  wil::details::in1diag3 *retaddr; // [rsp+400h] [rbp+2F8h]

  v33 = -2LL;
  v34 = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  *a2 = (__int64)std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
  v26[1] = 1;
  InBuffer = 0LL;
  *(_OWORD *)InBuffer_8 = 0LL;
  v5 = Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(TraceGuidQueryList, 0LL, 0, (__int64 *)&InBuffer);
  if ( v5 )
  {
    wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x2E1, v6, (const char *)v5, cData);
    __debugbreak();
  }
  v7 = (char *)InBuffer;
  v8 = InBuffer + (((unsigned __int64)InBuffer_8[0] - InBuffer) & 0xFFFFFFFFFFFFFFF0uLL);
  v29 = 0LL;
  v30 = 0LL;
  if ( InBuffer < v8 )
  {
    do
    {
      v9 = Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(TraceGuidQueryInfo, v7, 0x10u, (__int64 *)&v29);
      v26[0] = v9;
      if ( v9 )
      {
        if ( v9 != 4200 && v9 != 5 )
        {
          if ( (unsigned int)hProvider > 3
            && (qword_1802D0100 & 0x80u) != 0LL
            && (qword_1802D0108 & 0x80) == qword_1802D0108 )
          {
            v39 = v7;
            v40 = 16;
            v41 = 0;
            v42 = v26;
            v43 = 4;
            v44 = 0;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180237649, v10, v11, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (__int64)v36,
            (__int64)L"EtwSession_EnumTraceGuidsEx_TraceGuidQueryInfoError_0",
            0x400000000000LL,
            0,
            0,
            0);
          *(_QWORD *)&v31 = L"ProviderGuid";
          *((_QWORD *)&v31 + 1) = 12LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v36, (__int64)v37, &v31, (__int64)v7);
          *(_QWORD *)&v32 = L"Win32Error";
          *((_QWORD *)&v32 + 1) = 10LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v36, v37, &v32, (__int64)v26);
          v16 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                  (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v36,
                  1,
                  v14,
                  v15);
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              774LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
              (const char *)(unsigned int)v16);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v36);
        }
      }
      else
      {
        v17 = (unsigned int *)(v29 + 8);
        v18 = 0LL;
        if ( *(_DWORD *)v29 )
        {
          while ( 1 )
          {
            v19 = v17 + 4;
            v20 = (__int64)&v17[8 * v17[1] + 4];
            if ( v17 + 4 != (unsigned int *)v20 )
            {
              do
              {
                v21 = v19;
                v22 = *((unsigned __int16 *)v19 + 3);
                if ( v22 == a3 )
                  break;
                v19 += 8;
              }
              while ( v19 != (unsigned int *)v20 );
              v23 = v21 + 8;
              if ( v22 == a3 )
                v23 = v21;
              if ( v23 != (unsigned int *)v20 && *v23 )
                break;
            }
            v17 = (unsigned int *)((char *)v17 + *v17);
            v18 = (unsigned int)(v18 + 1);
            if ( (unsigned int)v18 >= *(_DWORD *)v29 )
              goto LABEL_31;
          }
          std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Not_a_node_tag>(
            a2,
            (__int64)v35,
            v18,
            v7);
        }
      }
LABEL_31:
      v7 += 16;
    }
    while ( (unsigned __int64)v7 < v8 );
  }
  std::vector<unsigned char>::_Tidy((__int64)&v29);
  std::vector<unsigned char>::_Tidy((__int64)&InBuffer);
  return a2;
}
