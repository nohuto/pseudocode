/*
 * XREFs of ?DoCaptureState@DifferentialPrivacyManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x18017AC60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?Get@?$DynamicConfig@N@Diagnostics@Microsoft@@QEBANXZ @ 0x1800A6D40 (-Get@-$DynamicConfig@N@Diagnostics@Microsoft@@QEBANXZ.c)
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800A6F20 (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?LogDomainDistributionMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUDomainDistributionMemoizationData@23@@Z @ 0x18017B3E4 (-LogDomainDistributionMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXAEB.c)
 *     ?LogNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUNumericMeanMemoizationData@23@@Z @ 0x18017B4BC (-LogNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXAEBV-$basi.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::DoCaptureState(
        Microsoft::Diagnostics::DifferentialPrivacyManager *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  __int64 v5; // rcx
  const GUID *v6; // r8
  const char *v7; // r9
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  double *v10; // rbx
  double v11; // rax
  double *v12; // rbx
  double v13; // rax
  int v14; // eax
  double v15; // [rsp+30h] [rbp-A8h] BYREF
  double v16; // [rsp+38h] [rbp-A0h] BYREF
  _QWORD v17[2]; // [rsp+40h] [rbp-98h] BYREF
  _Mtx_t pData; // [rsp+50h] [rbp-88h] BYREF
  char v19; // [rsp+58h] [rbp-80h]
  _BYTE v20[32]; // [rsp+70h] [rbp-68h] BYREF
  double *v21; // [rsp+90h] [rbp-48h]
  int v22; // [rsp+98h] [rbp-40h]
  int v23; // [rsp+9Ch] [rbp-3Ch]
  double *v24; // [rsp+A0h] [rbp-38h]
  int v25; // [rsp+A8h] [rbp-30h]
  int v26; // [rsp+ACh] [rbp-2Ch]
  _QWORD *v27; // [rsp+B0h] [rbp-28h]
  int v28; // [rsp+B8h] [rbp-20h]
  int v29; // [rsp+BCh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v17[1] = -2LL;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x80000) != 0 && (qword_1802D0108 & 0x80000) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180237B80, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&pData,
      (Microsoft::Diagnostics::DifferentialPrivacyManager *)((char *)this + 824));
    if ( (unsigned int)hProvider > 4
      && (qword_1802D0100 & 0x80000) != 0
      && (qword_1802D0108 & 0x80000) == qword_1802D0108 )
    {
      v15 = Microsoft::Diagnostics::DynamicConfig<double>::Get((__int64)this + 8);
      v21 = &v15;
      v22 = 8;
      v23 = 0;
      v16 = Microsoft::Diagnostics::DynamicConfig<double>::Get((__int64)this + 248);
      v24 = &v16;
      v25 = 8;
      v26 = 0;
      v17[0] = Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get((__int64)this + 488);
      v27 = v17;
      v28 = 8;
      v29 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180237AF0, v8, v9, 5u, (EVENT_DATA_DESCRIPTOR *)v20);
    }
    v10 = (double *)*((_QWORD *)this + 113);
    v11 = *v10;
    v15 = *v10;
    while ( *(double **)&v11 != v10 )
    {
      LOBYTE(v5) = 1;
      Microsoft::Diagnostics::DifferentialPrivacyManager::LogNumericMeanMemoizationData(
        v5,
        *(_QWORD *)&v11 + 32LL,
        *(_QWORD *)&v11 + 64LL);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v15);
      v11 = v15;
    }
    v12 = (double *)*((_QWORD *)this + 115);
    v13 = *v12;
    v15 = *v12;
    while ( *(double **)&v13 != v12 )
    {
      LOBYTE(v5) = 1;
      Microsoft::Diagnostics::DifferentialPrivacyManager::LogDomainDistributionMemoizationData(
        v5,
        *(_QWORD *)&v13 + 32LL,
        *(_QWORD *)&v13 + 64LL);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v15);
      v13 = v15;
    }
    if ( v19 )
    {
      v14 = _Mtx_unlock(pData);
      if ( v14 )
        std::_Throw_C_error(v14);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x271,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\differentialprivacymanager.cpp",
      v7);
  }
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x80000) != 0 && (qword_1802D0108 & 0x80000) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180237BBC, v6, (LPCGUID)v7, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
}
