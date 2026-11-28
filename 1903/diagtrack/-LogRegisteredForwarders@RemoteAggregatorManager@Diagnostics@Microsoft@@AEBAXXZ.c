/*
 * XREFs of ?LogRegisteredForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800F65C8
 * Callers:
 *     ?DoCaptureState@RemoteAggregatorManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800F47A0 (-DoCaptureState@RemoteAggregatorManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F6088 (-LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180042590 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::LogRegisteredForwarders(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  __int64 *v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rcx
  std::_Ref_count_base *v6; // rcx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  const char *v9; // r9
  __int64 v10; // rax
  int v11; // eax
  char v12; // [rsp+30h] [rbp-98h] BYREF
  __int64 v13; // [rsp+38h] [rbp-90h] BYREF
  __int64 v14; // [rsp+40h] [rbp-88h] BYREF
  _Mtx_t v15; // [rsp+48h] [rbp-80h] BYREF
  char v16; // [rsp+50h] [rbp-78h]
  __int64 v17; // [rsp+58h] [rbp-70h]
  _BYTE pData[32]; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v19[16]; // [rsp+80h] [rbp-48h] BYREF
  __int64 *v20; // [rsp+90h] [rbp-38h]
  int v21; // [rsp+98h] [rbp-30h]
  int v22; // [rsp+9Ch] [rbp-2Ch]
  char *v23; // [rsp+A0h] [rbp-28h]
  int v24; // [rsp+A8h] [rbp-20h]
  int v25; // [rsp+ACh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v17 = -2LL;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v15,
      (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1656));
    v2 = (__int64 *)*((_QWORD *)this + 217);
    v10 = *v2;
    v13 = *v2;
    while ( (__int64 *)v10 != v2 )
    {
      v3 = v10 + 32;
      v4 = *(_QWORD *)(v10 + 64);
      v5 = *(_QWORD *)(v10 + 72);
      if ( v5 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
        v6 = *(std::_Ref_count_base **)(v10 + 72);
        if ( v6 )
          std::_Ref_count_base::_Decref(v6);
      }
      v14 = *(_QWORD *)(v4 + 64);
      v12 = *(_BYTE *)(v4 + 80);
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
      {
        if ( *(_QWORD *)(v3 + 24) >= 8uLL )
          v3 = *(_QWORD *)v3;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, (LPCWSTR)v3);
        v20 = &v14;
        v21 = 8;
        v22 = 0;
        v23 = &v12;
        v24 = 1;
        v25 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D920F, v7, v8, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v13);
      v10 = v13;
    }
    if ( v16 )
    {
      v11 = _Mtx_unlock(v15);
      if ( v11 )
        std::_Throw_C_error(v11);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2BC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\remoteaggregatormanager.cpp",
      v9);
  }
}
