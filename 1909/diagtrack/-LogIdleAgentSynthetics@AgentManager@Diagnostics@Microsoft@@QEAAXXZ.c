/*
 * XREFs of ?LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800CD1C0
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800BD880 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B93FC (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?LogIdleAgentEvent@AgentManager@Diagnostics@Microsoft@@AEAAXAEBVAgentTransport@23@_N@Z @ 0x1800CCE5C (-LogIdleAgentEvent@AgentManager@Diagnostics@Microsoft@@AEAAXAEBVAgentTransport@23@_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AgentManager::LogIdleAgentSynthetics(
        Microsoft::Diagnostics::AgentManager *this)
{
  __int64 *v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rsi
  __int64 v5; // r14
  __int64 v6; // r15
  __int64 v7; // rdi
  const GUID *v8; // r8
  const GUID *v9; // r9
  unsigned int v10; // eax
  Microsoft::Diagnostics::AgentManager *v11; // rcx
  const GUID *v12; // r8
  const GUID *v13; // r9
  const GUID *v14; // r8
  const GUID *v15; // r9
  int v16; // eax
  unsigned __int64 v17; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C8h] BYREF
  _Mtx_t v19; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B8h]
  __int64 v21; // [rsp+58h] [rbp-B0h]
  _BYTE pData[32]; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD *v23; // [rsp+88h] [rbp-80h]
  int v24; // [rsp+90h] [rbp-78h]
  int v25; // [rsp+94h] [rbp-74h]
  __int64 v26; // [rsp+98h] [rbp-70h]
  _DWORD v27[2]; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 *v28; // [rsp+A8h] [rbp-60h]
  int v29; // [rsp+B0h] [rbp-58h]
  int v30; // [rsp+B4h] [rbp-54h]
  _BYTE v31[32]; // [rsp+B8h] [rbp-50h] BYREF
  _DWORD *v32; // [rsp+D8h] [rbp-30h]
  int v33; // [rsp+E0h] [rbp-28h]
  int v34; // [rsp+E4h] [rbp-24h]
  __int64 v35; // [rsp+E8h] [rbp-20h]
  _DWORD v36[2]; // [rsp+F0h] [rbp-18h] BYREF
  unsigned __int64 *v37; // [rsp+F8h] [rbp-10h]
  int v38; // [rsp+100h] [rbp-8h]
  int v39; // [rsp+104h] [rbp-4h]
  _BYTE v40[32]; // [rsp+108h] [rbp+0h] BYREF
  _DWORD *v41; // [rsp+128h] [rbp+20h]
  int v42; // [rsp+130h] [rbp+28h]
  int v43; // [rsp+134h] [rbp+2Ch]
  __int64 v44; // [rsp+138h] [rbp+30h]
  _DWORD v45[2]; // [rsp+140h] [rbp+38h] BYREF

  v21 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v19,
    (Microsoft::Diagnostics::AgentManager *)((char *)this + 40));
  v2 = (__int64 *)*((_QWORD *)this + 15);
  v3 = *v2;
  v18 = *v2;
  while ( (__int64 *)v3 != v2 )
  {
    v4 = *(_QWORD *)(v3 + 40);
    v5 = v4 + 264;
    if ( *(_QWORD *)(v4 + 288) >= 8uLL )
      v5 = *(_QWORD *)(v4 + 264);
    v6 = *(_QWORD *)(v4 + 280);
    v7 = *(_QWORD *)(v4 + 336);
    v17 = GetTickCount64() - v7;
    if ( *(_BYTE *)(v4 + 249) && v6 )
    {
      if ( *(_BYTE *)(v4 + 329) )
      {
        if ( hProvider > 4u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8001uLL) )
          {
            v23 = v27;
            v24 = 2;
            v25 = 0;
            v26 = v5;
            v27[0] = 2 * v6;
            v27[1] = 0;
            v28 = &v17;
            v29 = 8;
            v30 = 0;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DDF85, v8, v9, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
      else
      {
        v10 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 256);
        if ( v17 < v10 )
        {
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8001uLL) )
          {
            v32 = v36;
            v33 = 2;
            v34 = 0;
            v35 = v5;
            v36[0] = 2 * v6;
            v36[1] = 0;
            v37 = &v17;
            v38 = 8;
            v39 = 0;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DDF32, v12, v13, 5u, (EVENT_DATA_DESCRIPTOR *)v31);
          }
        }
        else
        {
          *(_BYTE *)(v4 + 329) = 1;
          Microsoft::Diagnostics::AgentManager::LogIdleAgentEvent(
            v11,
            (const struct Microsoft::Diagnostics::AgentTransport *)v4,
            1u);
        }
      }
    }
    else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8001uLL) )
    {
      v41 = v45;
      v42 = 2;
      v43 = 0;
      v44 = v5;
      v45[0] = 2 * v6;
      v45[1] = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DDFD2, v14, v15, 4u, (EVENT_DATA_DESCRIPTOR *)v40);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v18);
    v3 = v18;
  }
  if ( (_BYTE)v20 )
  {
    v16 = _Mtx_unlock(v19);
    if ( v16 )
      std::_Throw_C_error(v16);
  }
}
