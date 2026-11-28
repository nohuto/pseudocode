/*
 * XREFs of ?DoCaptureState@DifferentialPrivacyManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801D60F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?Get@?$DynamicConfig@N@Diagnostics@Microsoft@@QEBANXZ @ 0x1800B94B0 (-Get@-$DynamicConfig@N@Diagnostics@Microsoft@@QEBANXZ.c)
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800B975C (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?LogDomainDistributionMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUDomainDistributionMemoizationData@23@@Z @ 0x1801D6884 (-LogDomainDistributionMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXV-$.c)
 *     ?LogNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUNumericMeanMemoizationData@23@@Z @ 0x1801D697C (-LogNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXV-$basic_s.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::DoCaptureState(
        Microsoft::Diagnostics::DifferentialPrivacyManager *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  __int64 v4; // rcx
  const char *v5; // r9
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  __int64 *v8; // rbx
  __int64 v9; // rax
  _QWORD *v10; // r8
  _QWORD *v11; // rax
  __int64 *v12; // rbx
  __int64 v13; // rax
  _QWORD *v14; // r8
  _QWORD *v15; // rax
  int v16; // eax
  const GUID *v17; // r8
  const GUID *v18; // r9
  __int64 v19[2]; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v20; // [rsp+40h] [rbp-B8h] BYREF
  __int128 v21; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+60h] [rbp-98h]
  _Mtx_t pData; // [rsp+68h] [rbp-90h] BYREF
  char v24; // [rsp+70h] [rbp-88h]
  _BYTE v25[32]; // [rsp+90h] [rbp-68h] BYREF
  __int64 *v26; // [rsp+B0h] [rbp-48h]
  int v27; // [rsp+B8h] [rbp-40h]
  int v28; // [rsp+BCh] [rbp-3Ch]
  __int128 *v29; // [rsp+C0h] [rbp-38h]
  int v30; // [rsp+C8h] [rbp-30h]
  int v31; // [rsp+CCh] [rbp-2Ch]
  __int128 *v32; // [rsp+D0h] [rbp-28h]
  int v33; // [rsp+D8h] [rbp-20h]
  int v34; // [rsp+DCh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v22 = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E8B91, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&pData,
      (Microsoft::Diagnostics::DifferentialPrivacyManager *)((char *)this + 824));
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
    {
      v19[0] = Microsoft::Diagnostics::DynamicConfig<double>::Get((__int64)this + 8);
      v26 = v19;
      v27 = 8;
      v28 = 0;
      *(_QWORD *)&v21 = Microsoft::Diagnostics::DynamicConfig<double>::Get((__int64)this + 248);
      v29 = &v21;
      v30 = 8;
      v31 = 0;
      *(_QWORD *)&v20 = Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get((__int64)this + 488);
      v32 = &v20;
      v33 = 8;
      v34 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E8BCD, v6, v7, 5u, (EVENT_DATA_DESCRIPTOR *)v25);
    }
    v8 = (__int64 *)*((_QWORD *)this + 113);
    v9 = *v8;
    v19[0] = *v8;
    while ( (__int64 *)v9 != v8 )
    {
      v10 = (_QWORD *)(v9 + 32);
      v11 = v10;
      if ( v10[3] >= 8uLL )
        v11 = (_QWORD *)*v10;
      *(_QWORD *)&v20 = v11;
      *((_QWORD *)&v20 + 1) = v10[2];
      v21 = v20;
      Microsoft::Diagnostics::DifferentialPrivacyManager::LogNumericMeanMemoizationData(v4, &v21, v10 + 4);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(v19);
      v9 = v19[0];
    }
    v12 = (__int64 *)*((_QWORD *)this + 115);
    v13 = *v12;
    v19[0] = *v12;
    while ( (__int64 *)v13 != v12 )
    {
      v14 = (_QWORD *)(v13 + 32);
      v15 = v14;
      if ( v14[3] >= 8uLL )
        v15 = (_QWORD *)*v14;
      *(_QWORD *)&v20 = v15;
      *((_QWORD *)&v20 + 1) = v14[2];
      v21 = v20;
      Microsoft::Diagnostics::DifferentialPrivacyManager::LogDomainDistributionMemoizationData(v4, &v21, v14 + 4);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(v19);
      v13 = v19[0];
    }
    if ( v24 )
    {
      v16 = _Mtx_unlock(pData);
      if ( v16 )
        std::_Throw_C_error(v16);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x26E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\differentialprivacymanager.cpp",
      v5);
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E8C5D, v17, v18, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
}
