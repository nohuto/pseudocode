/*
 * XREFs of ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@U?$pair@PEBXK@std@@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@_J@Z @ 0x1800C9BA0
 * Callers:
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@AEBV?$vector@U?$pair@PEBXK@std@@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@_J@Z @ 0x1800AEA18 (-SendAgentMessage@Agent@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@AEBV-$vector@U-$pair@PE.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@PEBXK@Z @ 0x1800C9E38 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@PEBXK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$_Buynode@AEB_JH@?$_Tree_comp_alloc@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_JK@std@@PEAX@1@AEB_J$$QEAH@Z @ 0x1800C80C8 (--$_Buynode@AEB_JH@-$_Tree_comp_alloc@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CB_JK@std@@PEAU?$_Tree_node@U?$pair@$$CB_JK@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CB_JK@1@PEAU?$_Tree_node@U?$pair@$$CB_JK@std@@PEAX@1@@Z @ 0x1800C81C4 (--$_Insert_nohint@AEAU-$pair@$$CB_JK@std@@PEAU-$_Tree_node@U-$pair@$$CB_JK@std@@PEAX@2@@-$_Tree@.c)
 *     ?Send@AgentTransport@Diagnostics@Microsoft@@AEAAJKPEBX_J@Z @ 0x1800C9AD0 (-Send@AgentTransport@Diagnostics@Microsoft@@AEAAJKPEBX_J@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@AEB_J@Z @ 0x1800CA748 (-find@-$_Tree@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$CB_JK@std@@@2@$0A@@std@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::SendAgentMessage(
        __int64 **this,
        char a2,
        const GUID *a3,
        const GUID *a4)
{
  int v7; // ecx
  __int64 i; // rax
  __int64 v9; // rsi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  const char *v13; // r9
  _QWORD *v14; // rax
  __int64 v15; // r8
  __int64 v16; // rdi
  __int64 v17; // r14
  __int64 *v18; // rdx
  __int64 v19; // rax
  __int64 *v20; // rcx
  __int64 *v21; // r9
  char v22; // r8
  int v23; // eax
  int v24; // eax
  __int64 v25; // [rsp+38h] [rbp-39h] BYREF
  int v26; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v27[4]; // [rsp+48h] [rbp-29h] BYREF
  int v28; // [rsp+4Ch] [rbp-25h]
  _Mtx_t v29; // [rsp+50h] [rbp-21h] BYREF
  char v30; // [rsp+58h] [rbp-19h]
  __int64 v31; // [rsp+60h] [rbp-11h]
  char v32[8]; // [rsp+68h] [rbp-9h] BYREF
  char v33[16]; // [rsp+70h] [rbp-1h] BYREF
  char v34[32]; // [rsp+80h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v31 = -2LL;
  v25 = (__int64)a4;
  if ( *((_BYTE *)this + 248) )
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x8000) != 0 && (qword_1802D0108 & 0x8000) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022FDA5, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)v34);
    return 2277838891LL;
  }
  else
  {
    v7 = 0;
    for ( i = *(_QWORD *)&a3->Data1; i != *(_QWORD *)a3->Data4; i += 16LL )
    {
      if ( !*(_DWORD *)(i + 8) )
      {
        v11 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
          (const char *)0x80070057LL);
        return v11;
      }
      v7 += *(_DWORD *)(i + 8);
    }
    v27[0] = 1;
    v27[1] = a2;
    v28 = v7;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v29,
      (struct _Mtx_internal_imp_t *)(this + 14));
    v9 = v25;
    v10 = Microsoft::Diagnostics::AgentTransport::Send((Microsoft::Diagnostics::AgentTransport *)this, 8, v27, v25);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 518LL;
LABEL_40:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
        (const char *)(unsigned int)v10);
      if ( v30 )
      {
        v24 = _Mtx_unlock(v29);
        if ( v24 )
          std::_Throw_C_error(v24);
      }
      return v11;
    }
    if ( v25 != -1 )
    {
      if ( *(__int64 **)std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::find(
                          this + 24,
                          v32,
                          &v25) != this[24] )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          530LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
          v13);
        __debugbreak();
      }
      v26 = 1;
      v14 = (_QWORD *)std::_Tree_comp_alloc<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::_Buynode<__int64 const &,int>(
                        (__int64)(this + 24),
                        &v25,
                        &v26);
      std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::_Insert_nohint<std::pair<__int64 const,unsigned long> &,std::_Tree_node<std::pair<__int64 const,unsigned long>,void *> *>(
        this + 24,
        (__int64)v33,
        v15,
        v14 + 4,
        v14);
      v9 = v25;
    }
    v16 = *(_QWORD *)&a3->Data1;
    v17 = *(_QWORD *)a3->Data4;
    while ( v16 != v17 )
    {
      v10 = Microsoft::Diagnostics::AgentTransport::Send(
              (Microsoft::Diagnostics::AgentTransport *)this,
              *(_DWORD *)(v16 + 8),
              *(const void **)v16,
              v9);
      v11 = v10;
      if ( v10 < 0 )
      {
        v12 = 537LL;
        goto LABEL_40;
      }
      if ( v9 != -1 )
      {
        v18 = this[24];
        v19 = v18[1];
        v20 = v18;
        if ( *(_BYTE *)(v19 + 25) )
          goto LABEL_38;
        do
        {
          v21 = (__int64 *)v19;
          if ( *(_QWORD *)(v19 + 32) >= v9 )
          {
            v22 = 0;
            v19 = *(_QWORD *)v19;
          }
          else
          {
            v22 = 1;
            v19 = *(_QWORD *)(v19 + 16);
          }
          if ( !v22 )
            v20 = v21;
        }
        while ( !*(_BYTE *)(v19 + 25) );
        if ( v20 == v18 || v9 < v20[4] )
        {
LABEL_38:
          std::_Xout_of_range("invalid map<K, T> key");
          __debugbreak();
        }
        ++*((_DWORD *)v20 + 10);
      }
      v16 += 16LL;
    }
    if ( v30 )
    {
      v23 = _Mtx_unlock(v29);
      if ( v23 )
        std::_Throw_C_error(v23);
    }
    return 0LL;
  }
}
