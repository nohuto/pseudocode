/*
 * XREFs of ?SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800CF684
 * Callers:
 *     ?StaticSocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1800CFDD0 (-StaticSocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003FA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18007338C (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x18008A9CC (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N_N$0A@$$T@details@wil@@@details@wil@@QEAAX_N@Z @ 0x1800C54B0 (-reset@-$unique_storage@U-$resource_policy@_N$$A6AX_N@Z$1-CleanupWinsock@wilp@@YAX0@ZU-$integral.c)
 *     ?LogConnectionTerminatedSynthetic@AgentManager@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@J@Z @ 0x1800CCCE0 (-LogConnectionTerminatedSynthetic@AgentManager@Diagnostics@Microsoft@@CAXV-$basic_string_view@_W.c)
 *     ?StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800CFC50 (-StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA_KAEB_K@Z @ 0x1800D0720 (-erase@-$_Tree@V-$_Tmap_traits@_KV-$shared_ptr@VAgentTransport@Diagnostics@Microsof_ea_1800D0720.c)
 *     ?find@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@2@AEB_K@Z @ 0x1800D08CC (-find@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@QEBA-AV-$_Tree.c)
 *     ?Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z @ 0x1800EC5D4 (-Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z.c)
 *     ?DecreaseActiveAgentConnectionCount@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180203FFC (-DecreaseActiveAgentConnectionCount@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SocketListeningThreadRoutine(
        Microsoft::Diagnostics::AgentManager *this)
{
  unsigned int v2; // eax
  __int64 result; // rax
  int started; // eax
  unsigned int v5; // edi
  const char *v6; // r9
  DWORD v7; // eax
  const char *v8; // r9
  const GUID *v9; // r8
  const GUID *v10; // r9
  Microsoft::Diagnostics::AgentTransport *v11; // rcx
  int v12; // eax
  __int64 *v13; // rdi
  __int64 v14; // rbx
  _QWORD *v15; // rax
  std::_Ref_count_base *v16; // rcx
  std::_Ref_count_base *v17; // rax
  int v18; // eax
  int v19; // eax
  __int64 *v20; // rdi
  __int64 v21; // rsi
  __int64 v22; // r12
  int v23; // eax
  const GUID *v24; // r8
  const GUID *v25; // r9
  PTP_IO *v26; // rdi
  char *v27; // rcx
  __int64 v28; // rax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // [rsp+30h] [rbp-2C8h] BYREF
  __int64 v33; // [rsp+38h] [rbp-2C0h] BYREF
  std::_Ref_count_base *v34[2]; // [rsp+40h] [rbp-2B8h] BYREF
  _Mtx_t v35; // [rsp+50h] [rbp-2A8h] BYREF
  char v36; // [rsp+58h] [rbp-2A0h]
  _Mtx_t v37[2]; // [rsp+60h] [rbp-298h] BYREF
  HANDLE Handles[2]; // [rsp+70h] [rbp-288h] BYREF
  _Mtx_t v39; // [rsp+80h] [rbp-278h] BYREF
  char v40; // [rsp+88h] [rbp-270h]
  __int128 v41; // [rsp+90h] [rbp-268h]
  _Mtx_t v42; // [rsp+A0h] [rbp-258h] BYREF
  char v43; // [rsp+A8h] [rbp-250h]
  __int64 v44; // [rsp+B0h] [rbp-248h]
  __int128 v45; // [rsp+C0h] [rbp-238h] BYREF
  struct WSAData v46; // [rsp+D0h] [rbp-228h] BYREF
  __int128 pData; // [rsp+270h] [rbp-88h] BYREF
  __int64 v48; // [rsp+280h] [rbp-78h]
  _BYTE v49[32]; // [rsp+290h] [rbp-68h] BYREF
  __int64 *v50; // [rsp+2B0h] [rbp-48h]
  int v51; // [rsp+2B8h] [rbp-40h]
  int v52; // [rsp+2BCh] [rbp-3Ch]
  int *v53; // [rsp+2C0h] [rbp-38h]
  int v54; // [rsp+2C8h] [rbp-30h]
  int v55; // [rsp+2CCh] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+0h]

  v44 = -2LL;
  v2 = WSAStartup(0x202u, &v46);
  if ( v2 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             104LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
             (const char *)v2);
  wil::details::unique_storage<wil::details::resource_policy<bool,void (bool),&void wilp::CleanupWinsock(bool),wistd::integral_constant<unsigned __int64,0>,bool,bool,0,std::nullptr_t>>::reset((_BYTE *)this + 24);
  try
  {
    started = Microsoft::Diagnostics::AgentManager::StartAcceptingConnections(this);
    v5 = started;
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
                   (void *)0xCD,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                   v8);
        pData = 0LL;
        v48 = 0LL;
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
          (__int64)&v39,
          (Microsoft::Diagnostics::AgentManager *)((char *)this + 136));
        v20 = (__int64 *)((char *)this + 216);
        v21 = 0LL;
        v22 = 0LL;
        if ( &pData != (__int128 *)((char *)this + 216) )
        {
          std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)&pData);
          v21 = *v20;
          *(_QWORD *)&pData = *v20;
          v22 = *((_QWORD *)this + 28);
          *((_QWORD *)&pData + 1) = v22;
          v48 = *((_QWORD *)this + 29);
          *v20 = 0LL;
          *((_QWORD *)this + 28) = 0LL;
          *((_QWORD *)this + 29) = 0LL;
        }
        *((_QWORD *)this + 28) = *((_QWORD *)this + 27);
        if ( v40 )
        {
          v23 = _Mtx_unlock(v39);
          if ( v23 )
            std::_Throw_C_error(v23);
        }
        while ( v21 != v22 )
        {
          v33 = *(_QWORD *)v21;
          v32 = *(_DWORD *)(v21 + 8);
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
          {
            v50 = &v33;
            v51 = 8;
            v52 = 0;
            v53 = &v32;
            v54 = 4;
            v55 = 0;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DE242, v24, v25, 4u, (EVENT_DATA_DESCRIPTOR *)v49);
          }
          *(_OWORD *)v34 = 0LL;
          std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
            (__int64)&v42,
            (Microsoft::Diagnostics::AgentManager *)((char *)this + 40));
          std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::find(
            (char *)this + 120,
            &v35,
            &v33);
          if ( v35 == *((_Mtx_t *)this + 15) )
          {
            v26 = (PTP_IO *)v34[0];
          }
          else
          {
            std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v34, (_QWORD *)v35 + 5);
            v26 = (PTP_IO *)v34[0];
            v27 = (char *)v34[0] + 264;
            if ( *((_QWORD *)v34[0] + 36) >= 8uLL )
              v27 = (char *)*((_QWORD *)v34[0] + 33);
            v28 = *((_QWORD *)v34[0] + 35);
            *(_QWORD *)&v41 = v27;
            *((_QWORD *)&v41 + 1) = v28;
            v45 = v41;
            Microsoft::Diagnostics::AgentManager::LogConnectionTerminatedSynthetic(&v45, v32);
            v29 = Microsoft::Diagnostics::AgentTransport::Disconnect(
                    (Microsoft::Diagnostics::AgentTransport *)v26,
                    1,
                    v32);
            if ( v29 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                183LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                (const char *)(unsigned int)v29);
          }
          if ( v43 )
          {
            v30 = _Mtx_unlock(v42);
            if ( v30 )
              std::_Throw_C_error(v30);
          }
          if ( v26 )
            WaitForThreadpoolIoCallbacks(v26[32], 0);
          if ( v34[1] )
            std::_Ref_count_base::_Decref(v34[1]);
          std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
            (__int64)v37,
            (Microsoft::Diagnostics::AgentManager *)((char *)this + 40));
          std::_Tree<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::erase(
            (char *)this + 120,
            &v33);
          Microsoft::Diagnostics::HeartBeat::DecreaseActiveAgentConnectionCount(xmmword_1803863D0);
          if ( LOBYTE(v37[1]) )
          {
            v31 = _Mtx_unlock(v37[0]);
            if ( v31 )
              std::_Throw_C_error(v31);
          }
          v21 += 16LL;
        }
        std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)&pData);
      }
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DE282, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
      v11 = (Microsoft::Diagnostics::AgentTransport *)*((_QWORD *)this + 30);
      if ( v11 )
      {
        v12 = Microsoft::Diagnostics::AgentTransport::Disconnect(v11, 0, 0);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            130LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
            (const char *)(unsigned int)v12);
      }
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v35,
        (Microsoft::Diagnostics::AgentManager *)((char *)this + 40));
      v13 = (__int64 *)*((_QWORD *)this + 15);
      v14 = *v13;
      v33 = *v13;
      while ( (__int64 *)v14 != v13 )
      {
        v15 = *(_QWORD **)(v14 + 40);
        v16 = (std::_Ref_count_base *)(v15 + 33);
        if ( v15[36] >= 8uLL )
          v16 = (std::_Ref_count_base *)v15[33];
        v17 = (std::_Ref_count_base *)v15[35];
        v34[0] = v16;
        v34[1] = v17;
        *(_OWORD *)v37 = *(_OWORD *)v34;
        Microsoft::Diagnostics::AgentManager::LogConnectionTerminatedSynthetic((__int128 *)v37, 0);
        v18 = Microsoft::Diagnostics::AgentTransport::Disconnect(
                *(Microsoft::Diagnostics::AgentTransport **)(v14 + 40),
                1,
                0);
        if ( v18 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            138LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
            (const char *)(unsigned int)v18);
        Microsoft::Diagnostics::HeartBeat::DecreaseActiveAgentConnectionCount(xmmword_1803863D0);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v33);
        v14 = v33;
      }
      if ( v36 )
      {
        v19 = _Mtx_unlock(v35);
        if ( v19 )
          std::_Throw_C_error(v19);
      }
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)started);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD1,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                           v6);
  }
  return result;
}
