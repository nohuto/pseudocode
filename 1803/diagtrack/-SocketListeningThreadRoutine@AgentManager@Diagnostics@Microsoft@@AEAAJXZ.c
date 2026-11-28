/*
 * XREFs of ?SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800B5864
 * Callers:
 *     ?StaticSocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1800B5F10 (-StaticSocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N$0A@$$T@details@wil@@@details@wil@@QEAAX_N@Z @ 0x1800AF9C4 (-reset@-$unique_storage@U-$resource_policy@_N$$A6AX_N@Z$1-CleanupWinsock@wilp@@YAX0@ZU-$integral.c)
 *     ?LogConnectionTerminatedSynthetic@AgentManager@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@J@Z @ 0x1800B4094 (-LogConnectionTerminatedSynthetic@AgentManager@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$.c)
 *     ?StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800B5DE0 (-StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??1?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x1800B5F3C (--1-$vector@U-$pair@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$ba.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA_KAEB_K@Z @ 0x1800B62CC (-erase@-$_Tree@V-$_Tmap_traits@_KV-$shared_ptr@VAgentTransport@Diagnostics@Microsof_ea_1800B62CC.c)
 *     ?find@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@2@AEB_K@Z @ 0x1800B6394 (-find@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@QEBA-AV-$_Tree.c)
 *     ?Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z @ 0x1800C8FEC (-Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18015E250 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?DecreaseActiveAgentConnectionCount@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019A020 (-DecreaseActiveAgentConnectionCount@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SocketListeningThreadRoutine(
        Microsoft::Diagnostics::AgentManager *this)
{
  unsigned int v2; // eax
  __int64 result; // rax
  const char *v4; // r9
  int started; // eax
  unsigned int v6; // edi
  DWORD v7; // eax
  const GUID *v8; // r8
  const char *v9; // r9
  Microsoft::Diagnostics::AgentTransport *v10; // rcx
  int v11; // eax
  __int64 *v12; // rdi
  __int64 v13; // rbx
  int v14; // eax
  int v15; // eax
  const GUID *v16; // r8
  const GUID *v17; // r9
  __int64 **v18; // rdi
  __int64 *v19; // rsi
  __int64 *v20; // r12
  int v21; // eax
  PTP_IO *v23; // rdi
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // [rsp+30h] [rbp-298h] BYREF
  __int64 v28; // [rsp+38h] [rbp-290h] BYREF
  _Mtx_t v29[2]; // [rsp+40h] [rbp-288h] BYREF
  __int64 v30; // [rsp+50h] [rbp-278h] BYREF
  HANDLE Handles[2]; // [rsp+58h] [rbp-270h] BYREF
  _Mtx_t v32; // [rsp+68h] [rbp-260h] BYREF
  char v33; // [rsp+70h] [rbp-258h]
  _Mtx_t v34; // [rsp+78h] [rbp-250h] BYREF
  char v35; // [rsp+80h] [rbp-248h]
  _Mtx_t v36; // [rsp+88h] [rbp-240h] BYREF
  char v37; // [rsp+90h] [rbp-238h]
  __int64 v38; // [rsp+98h] [rbp-230h]
  struct WSAData v39; // [rsp+A0h] [rbp-228h] BYREF
  __int128 pData; // [rsp+240h] [rbp-88h] BYREF
  __int64 v41; // [rsp+250h] [rbp-78h]
  _BYTE v42[32]; // [rsp+260h] [rbp-68h] BYREF
  __int64 *v43; // [rsp+280h] [rbp-48h]
  int v44; // [rsp+288h] [rbp-40h]
  int v45; // [rsp+28Ch] [rbp-3Ch]
  int *v46; // [rsp+290h] [rbp-38h]
  int v47; // [rsp+298h] [rbp-30h]
  int v48; // [rsp+29Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  v38 = -2LL;
  try
  {
    v2 = WSAStartup(0x202u, &v39);
    if ( v2 )
    {
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 102LL,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                 (const char *)v2);
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<bool,void (bool),&void wilp::CleanupWinsock(bool),wistd::integral_constant<unsigned __int64,0>,bool,0,std::nullptr_t>>::reset((_BYTE *)this + 24);
      started = Microsoft::Diagnostics::AgentManager::StartAcceptingConnections(this);
      v6 = started;
      if ( started >= 0 )
      {
        Handles[0] = *((HANDLE *)this + 1);
        Handles[1] = *((HANDLE *)this + 2);
        while ( 1 )
        {
          v7 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
          if ( !v7 )
            break;
          if ( v7 != 1 )
            return wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (void *)0xCB,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                     v9);
          pData = 0LL;
          v41 = 0LL;
          std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
            (__int64)&v32,
            (Microsoft::Diagnostics::AgentManager *)((char *)this + 136));
          v18 = (__int64 **)((char *)this + 216);
          v19 = 0LL;
          v20 = 0LL;
          if ( &pData != (__int128 *)((char *)this + 216) )
          {
            std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::~vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>(&pData);
            v19 = *v18;
            *(_QWORD *)&pData = *v18;
            v20 = (__int64 *)*((_QWORD *)this + 28);
            *((_QWORD *)&pData + 1) = v20;
            v41 = *((_QWORD *)this + 29);
            *v18 = 0LL;
            *((_QWORD *)this + 28) = 0LL;
            *((_QWORD *)this + 29) = 0LL;
          }
          *((_QWORD *)this + 28) = *((_QWORD *)this + 27);
          if ( v33 )
          {
            v21 = _Mtx_unlock(v32);
            if ( v21 )
              std::_Throw_C_error(v21);
          }
          while ( v19 != v20 )
          {
            v28 = *v19;
            v27 = *((_DWORD *)v19 + 2);
            if ( (unsigned int)hProvider > 4
              && (qword_1802D0100 & 0x8010) != 0
              && (qword_1802D0108 & 0x8010) == qword_1802D0108 )
            {
              v43 = &v28;
              v44 = 8;
              v45 = 0;
              v46 = &v27;
              v47 = 4;
              v48 = 0;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E9E5, v16, v17, 4u, (EVENT_DATA_DESCRIPTOR *)v42);
            }
            *(_OWORD *)v29 = 0LL;
            std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
              (__int64)&v34,
              (Microsoft::Diagnostics::AgentManager *)((char *)this + 40));
            std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::find(
              (char *)this + 120,
              &v30,
              &v28);
            if ( v30 == *((_QWORD *)this + 15) )
            {
              v23 = (PTP_IO *)v29[0];
            }
            else
            {
              std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v29, v30 + 40);
              v23 = (PTP_IO *)v29[0];
              Microsoft::Diagnostics::AgentManager::LogConnectionTerminatedSynthetic((_QWORD *)v29[0] + 33, v27);
              v24 = Microsoft::Diagnostics::AgentTransport::Disconnect(
                      (Microsoft::Diagnostics::AgentTransport *)v23,
                      1,
                      v27);
              if ( v24 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  181LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                  (const char *)(unsigned int)v24);
            }
            if ( v35 )
            {
              v25 = _Mtx_unlock(v34);
              if ( v25 )
                std::_Throw_C_error(v25);
            }
            if ( v23 )
              WaitForThreadpoolIoCallbacks(v23[32], 0);
            if ( v29[1] )
              std::_Ref_count_base::_Decref(v29[1]);
            std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
              (__int64)&v36,
              (Microsoft::Diagnostics::AgentManager *)((char *)this + 40));
            std::_Tree<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::erase(
              (char *)this + 120,
              &v28);
            Microsoft::Diagnostics::HeartBeat::DecreaseActiveAgentConnectionCount(xmmword_1802D6868);
            if ( v37 )
            {
              v26 = _Mtx_unlock(v36);
              if ( v26 )
                std::_Throw_C_error(v26);
            }
            v19 += 2;
          }
          std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::~vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>(&pData);
        }
        if ( (unsigned int)hProvider > 4
          && (qword_1802D0100 & 0x8010) != 0
          && (qword_1802D0108 & 0x8010) == qword_1802D0108 )
        {
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_18022EA25,
            v8,
            (LPCGUID)v9,
            2u,
            (EVENT_DATA_DESCRIPTOR *)&pData);
        }
        v10 = (Microsoft::Diagnostics::AgentTransport *)*((_QWORD *)this + 30);
        if ( v10 )
        {
          v11 = Microsoft::Diagnostics::AgentTransport::Disconnect(v10, 0, 0);
          if ( v11 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              128LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
              (const char *)(unsigned int)v11);
        }
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
          (__int64)v29,
          (Microsoft::Diagnostics::AgentManager *)((char *)this + 40));
        v12 = (__int64 *)*((_QWORD *)this + 15);
        v13 = *v12;
        v28 = *v12;
        while ( (__int64 *)v13 != v12 )
        {
          Microsoft::Diagnostics::AgentManager::LogConnectionTerminatedSynthetic(
            (_QWORD *)(*(_QWORD *)(v13 + 40) + 264LL),
            0);
          v14 = Microsoft::Diagnostics::AgentTransport::Disconnect(
                  *(Microsoft::Diagnostics::AgentTransport **)(v13 + 40),
                  1,
                  0);
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              136LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
              (const char *)(unsigned int)v14);
          Microsoft::Diagnostics::HeartBeat::DecreaseActiveAgentConnectionCount(xmmword_1802D6868);
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v28);
          v13 = v28;
        }
        if ( LOBYTE(v29[1]) )
        {
          v15 = _Mtx_unlock(v29[0]);
          if ( v15 )
            std::_Throw_C_error(v15);
        }
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)started);
        result = v6;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xCF,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                           v4);
  }
  return result;
}
