/*
 * XREFs of ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x1800ED2B0
 * Callers:
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x1800C3C58 (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV-$vector@V-$span@$$.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800ED544 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$_Buynode@AEB_JH@?$_Tree_comp_alloc@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_JK@std@@PEAX@1@AEB_J$$QEAH@Z @ 0x1800EB7F4 (--$_Buynode@AEB_JH@-$_Tree_comp_alloc@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CB_JK@std@@PEAU?$_Tree_node@U?$pair@$$CB_JK@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CB_JK@1@PEAU?$_Tree_node@U?$pair@$$CB_JK@std@@PEAX@1@@Z @ 0x1800EB860 (--$_Insert_nohint@AEAU-$pair@$$CB_JK@std@@PEAU-$_Tree_node@U-$pair@$$CB_JK@std@@PEAX@2@@-$_Tree@.c)
 *     ?Send@AgentTransport@Diagnostics@Microsoft@@AEAAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_J@Z @ 0x1800ED134 (-Send@AgentTransport@Diagnostics@Microsoft@@AEAAJV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_J@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@AEB_J@Z @ 0x1800EDDB0 (-find@-$_Tree@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$CB_JK@std@@@2@$0A@@std@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::SendAgentMessage(
        __int64 a1,
        char a2,
        __int128 **a3,
        __int64 a4)
{
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  int v10; // ecx
  __int128 *i; // rax
  __int64 v12; // rdi
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  const char *v16; // r9
  _QWORD *v17; // rax
  __int64 v18; // r8
  __int128 *v19; // rsi
  __int128 *v20; // r14
  __int64 *v21; // rdx
  __int64 *v22; // rcx
  __int64 *v23; // rax
  int v24; // eax
  int v25; // eax
  __int64 v26; // [rsp+38h] [rbp-79h] BYREF
  int v27; // [rsp+40h] [rbp-71h] BYREF
  _BYTE v28[4]; // [rsp+48h] [rbp-69h] BYREF
  int v29; // [rsp+4Ch] [rbp-65h]
  _Mtx_t v30; // [rsp+50h] [rbp-61h] BYREF
  char v31; // [rsp+58h] [rbp-59h]
  __int128 v32; // [rsp+68h] [rbp-49h]
  __int64 v33; // [rsp+78h] [rbp-39h]
  _BYTE v34[8]; // [rsp+80h] [rbp-31h] BYREF
  __int128 v35; // [rsp+88h] [rbp-29h] BYREF
  __int128 v36; // [rsp+98h] [rbp-19h] BYREF
  _BYTE v37[16]; // [rsp+A8h] [rbp-9h] BYREF
  _BYTE v38[32]; // [rsp+B8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v33 = -2LL;
  v26 = a4;
  if ( *(_BYTE *)(a1 + 248) )
  {
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
        TlgWrite(v6, &unk_1802DF9DC, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)v38);
    }
    return 2277838891LL;
  }
  else
  {
    v10 = 0;
    for ( i = *a3; i != a3[1]; ++i )
    {
      if ( !*(_QWORD *)i )
      {
        v14 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1E7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
          (const char *)0x80070057LL);
        return v14;
      }
      v10 += *(_DWORD *)i;
    }
    v28[0] = 1;
    v28[1] = a2;
    v29 = v10;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v30,
      (struct _Mtx_internal_imp_t *)(a1 + 112));
    *(_QWORD *)&v32 = 8LL;
    *((_QWORD *)&v32 + 1) = v28;
    v35 = v32;
    v12 = v26;
    v13 = Microsoft::Diagnostics::AgentTransport::Send((__int64 *)a1, (__int64)&v35, v26);
    v14 = v13;
    if ( v13 < 0 )
    {
      v15 = 502LL;
LABEL_37:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
        (const char *)(unsigned int)v13);
      if ( v31 )
      {
        v25 = _Mtx_unlock(v30);
        if ( v25 )
          std::_Throw_C_error(v25);
      }
      return v14;
    }
    if ( v26 != -1 )
    {
      if ( *(_QWORD *)std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::find(
                        a1 + 192,
                        v34,
                        &v26) != *(_QWORD *)(a1 + 192) )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          514LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
          v16);
        __debugbreak();
      }
      v27 = 1;
      v17 = std::_Tree_comp_alloc<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::_Buynode<__int64 const &,int>(
              (_QWORD *)(a1 + 192),
              &v26,
              &v27);
      std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::_Insert_nohint<std::pair<__int64 const,unsigned long> &,std::_Tree_node<std::pair<__int64 const,unsigned long>,void *> *>(
        (__int64 *)(a1 + 192),
        (__int64)v37,
        v18,
        v17 + 4,
        v17);
      v12 = v26;
    }
    v19 = *a3;
    v20 = a3[1];
    while ( v19 != v20 )
    {
      v36 = *v19;
      v13 = Microsoft::Diagnostics::AgentTransport::Send((__int64 *)a1, (__int64)&v36, v12);
      v14 = v13;
      if ( v13 < 0 )
      {
        v15 = 521LL;
        goto LABEL_37;
      }
      if ( v12 != -1 )
      {
        v21 = *(__int64 **)(a1 + 192);
        v22 = v21;
        v23 = (__int64 *)v21[1];
        if ( *((_BYTE *)v23 + 25) )
          goto LABEL_35;
        do
        {
          if ( v23[4] >= v12 )
          {
            v22 = v23;
            v23 = (__int64 *)*v23;
          }
          else
          {
            v23 = (__int64 *)v23[2];
          }
        }
        while ( !*((_BYTE *)v23 + 25) );
        if ( v22 == v21 || v12 < v22[4] )
        {
LABEL_35:
          std::_Xout_of_range("invalid map<K, T> key");
          __debugbreak();
        }
        ++*((_DWORD *)v22 + 10);
      }
      ++v19;
    }
    if ( v31 )
    {
      v24 = _Mtx_unlock(v30);
      if ( v24 )
        std::_Throw_C_error(v24);
    }
    return 0LL;
  }
}
