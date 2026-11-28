/*
 * XREFs of ?LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B443C
 * Callers:
 *     ?OnHeartBeatTimerFired@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E96D4 (-OnHeartBeatTimerFired@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002DF00 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?LogIdleAgentEvent@AgentManager@Diagnostics@Microsoft@@AEAAXAEBVAgentTransport@23@_N@Z @ 0x1800B41C8 (-LogIdleAgentEvent@AgentManager@Diagnostics@Microsoft@@AEAAXAEBVAgentTransport@23@_N@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AgentManager::LogIdleAgentSynthetics(
        Microsoft::Diagnostics::AgentManager *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  __int64 v4; // rsi
  __int64 v5; // rdi
  const WCHAR *v7; // rax
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  unsigned int v10; // eax
  Microsoft::Diagnostics::AgentManager *v11; // rcx
  const WCHAR *v13; // rax
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  const WCHAR *v17; // rax
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  int v20; // eax
  unsigned __int64 v21; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD *v22; // [rsp+40h] [rbp-C8h] BYREF
  _Mtx_t v23; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B8h]
  __int64 v25; // [rsp+58h] [rbp-B0h]
  char pData[32]; // [rsp+68h] [rbp-A0h] BYREF
  char v27[16]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 *v28; // [rsp+98h] [rbp-70h]
  int v29; // [rsp+A0h] [rbp-68h]
  int v30; // [rsp+A4h] [rbp-64h]
  char v31[32]; // [rsp+A8h] [rbp-60h] BYREF
  char v32[16]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int64 *v33; // [rsp+D8h] [rbp-30h]
  int v34; // [rsp+E0h] [rbp-28h]
  int v35; // [rsp+E4h] [rbp-24h]
  char v36[32]; // [rsp+E8h] [rbp-20h] BYREF
  char v37[16]; // [rsp+108h] [rbp+0h] BYREF

  v25 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v23,
    (Microsoft::Diagnostics::AgentManager *)((char *)this + 40));
  v2 = (_QWORD *)*((_QWORD *)this + 15);
  v3 = (_QWORD *)*v2;
  v22 = (_QWORD *)*v2;
  while ( v3 != v2 )
  {
    v4 = v3[5];
    v5 = *(_QWORD *)(v4 + 304);
    v21 = GetTickCount64() - v5;
    if ( *(_BYTE *)(v4 + 249) && *(_QWORD *)(v4 + 280) )
    {
      if ( *(_BYTE *)(v4 + 297) )
      {
        if ( (unsigned int)hProvider > 4
          && (qword_1802D0100 & 0x8001) != 0
          && (qword_1802D0108 & 0x8001) == qword_1802D0108 )
        {
          v7 = (const WCHAR *)std::wstring::c_str((_QWORD *)(v4 + 264));
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, v7);
          v28 = &v21;
          v29 = 8;
          v30 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E77D, v8, v9, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      else
      {
        v10 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 256);
        if ( v21 < v10 )
        {
          if ( (unsigned int)hProvider > 4
            && (qword_1802D0100 & 0x8001) != 0
            && (qword_1802D0108 & 0x8001) == qword_1802D0108 )
          {
            v13 = (const WCHAR *)std::wstring::c_str((_QWORD *)(v4 + 264));
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, v13);
            v33 = &v21;
            v34 = 8;
            v35 = 0;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E6D5, v14, v15, 4u, (EVENT_DATA_DESCRIPTOR *)v31);
          }
        }
        else
        {
          *(_BYTE *)(v4 + 297) = 1;
          Microsoft::Diagnostics::AgentManager::LogIdleAgentEvent(
            v11,
            (const struct Microsoft::Diagnostics::AgentTransport *)v4,
            1);
        }
      }
    }
    else if ( (unsigned int)hProvider > 4
           && (qword_1802D0100 & 0x8001) != 0
           && (qword_1802D0108 & 0x8001) == qword_1802D0108 )
    {
      v17 = (const WCHAR *)std::wstring::c_str((_QWORD *)(v4 + 264));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v37, v17);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E728, v18, v19, 3u, (EVENT_DATA_DESCRIPTOR *)v36);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v22);
    v3 = v22;
  }
  if ( (_BYTE)v24 )
  {
    v20 = _Mtx_unlock(v23);
    if ( v20 )
      std::_Throw_C_error(v20);
  }
}
