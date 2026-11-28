/*
 * XREFs of ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_K_N0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$bitset@$04@5@@Z @ 0x18001B588
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18001BCAC (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$SetBit@VEventBlockReasonFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAEAV?$bitset@$04@std@@VEventBlockReasonFlags@23@@Z @ 0x18001A6FC (--$SetBit@VEventBlockReasonFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAE.c)
 *     _lambda_20d7f38da6bc064389e85dc60db45031_::operator() @ 0x18001B2B4 (_lambda_20d7f38da6bc064389e85dc60db45031_--operator().c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800399EC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_1800399EC.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003E0E4 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?_Hash_bytes@std@@YA_KPEBE_K@Z @ 0x1800C3164 (-_Hash_bytes@std@@YA_KPEBE_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventBlockCache::EvaluateBlockReasons(
        _QWORD *a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v8; // r12
  __int64 v9; // r15
  unsigned __int64 v10; // rax
  __int64 v11; // rdx
  __int64 *v12; // rsi
  __int64 v13; // rcx
  const GUID *v14; // r8
  __int64 *v15; // rax
  const struct _TlgProvider_t *v16; // r9
  const GUID *v17; // r8
  const struct _TlgProvider_t *v18; // r9
  int v19; // r13d
  const GUID *v20; // r8
  const struct _TlgProvider_t *v21; // r9
  int v22; // ecx
  GUID *v23; // rax
  int v24; // ecx
  GUID *v25; // rax
  int v26; // ecx
  GUID *v27; // rax
  __int64 v28; // rdx
  const GUID *v29; // r9
  int v30; // edx
  GUID *v31; // rax
  int v32; // esi
  const GUID *v33; // r8
  const GUID *v34; // r9
  int v35; // ecx
  GUID *v36; // rax
  int v37; // ecx
  GUID *v38; // rax
  const GUID *v39; // r8
  const GUID *v40; // r9
  int v41; // ecx
  GUID *v42; // rax
  __int64 v44; // [rsp+30h] [rbp-89h] BYREF
  unsigned __int8 v45[8]; // [rsp+38h] [rbp-81h] BYREF
  __int64 v46; // [rsp+40h] [rbp-79h] BYREF
  _QWORD *v47; // [rsp+48h] [rbp-71h]
  char v48[8]; // [rsp+50h] [rbp-69h] BYREF
  __int64 v49; // [rsp+58h] [rbp-61h]
  _BYTE pData[32]; // [rsp+60h] [rbp-59h] BYREF
  __int64 *v51; // [rsp+80h] [rbp-39h]
  __int64 v52; // [rsp+88h] [rbp-31h]
  GUID *p_pActivityId; // [rsp+90h] [rbp-29h]
  __int64 v54; // [rsp+98h] [rbp-21h] BYREF
  GUID *v55; // [rsp+A0h] [rbp-19h]
  GUID pActivityId; // [rsp+A8h] [rbp-11h] BYREF
  char v57; // [rsp+120h] [rbp+67h] BYREF

  v57 = a3;
  v49 = -2LL;
  v47 = a1;
  *(_QWORD *)v45 = a2;
  v44 = a4;
  v8 = a6;
  wil::srwlock::lock_shared(a1 + 2, v48);
  v9 = a5;
  v46 = a5;
  v10 = std::_Hash_bytes(v45, 8uLL);
  v11 = a1[6];
  v12 = *(__int64 **)(v11 + 16 * (v10 & a1[9]));
  v13 = 2 * (v10 & a1[9]);
  v14 = (const GUID *)v12;
  while ( 1 )
  {
    v15 = v14 == (const GUID *)a1[4] ? (__int64 *)a1[4] : **(__int64 ***)(v11 + 8 * v13 + 8);
    if ( v12 == v15 )
      break;
    if ( v12[2] == a2 )
      goto LABEL_9;
    v12 = (__int64 *)*v12;
  }
  v12 = (__int64 *)a1[4];
LABEL_9:
  v16 = (const struct _TlgProvider_t *)&hProvider;
  if ( v12 == (__int64 *)a1[4] )
  {
    if ( !v44 )
    {
      if ( hProvider <= 4u || !TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
        goto LABEL_27;
      goto LABEL_26;
    }
  }
  else
  {
    v19 = *((_DWORD *)v12 + 6);
    if ( (v19 & 2) != 0 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000001uLL) )
      {
        v22 = *(_DWORD *)(v9 + 8);
        v23 = *(GUID **)v9;
        v51 = &v54;
        v52 = 2LL;
        p_pActivityId = v23;
        v54 = (unsigned int)(2 * v22);
        TlgWrite(v21, &unk_1802AEE9E, v20, (LPCGUID)v21, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(v8, 1u);
      v16 = (const struct _TlgProvider_t *)&hProvider;
    }
    if ( (v19 & 1) != 0 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000001uLL) )
      {
        v24 = *(_DWORD *)(v9 + 8);
        v25 = *(GUID **)v9;
        v51 = &v54;
        v52 = 2LL;
        p_pActivityId = v25;
        v54 = (unsigned int)(2 * v24);
        TlgWrite(v16, &unk_1802AEED1, v14, (LPCGUID)v16, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
LABEL_28:
      if ( !v44 )
        goto LABEL_31;
      goto LABEL_29;
    }
    if ( !v44 )
    {
      if ( hProvider <= 4u || !TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
        goto LABEL_27;
LABEL_26:
      v51 = &v44;
      v52 = 8LL;
      v26 = *(_DWORD *)(v9 + 8);
      v27 = *(GUID **)v9;
      p_pActivityId = &pActivityId;
      v54 = 2LL;
      v55 = v27;
      pActivityId.Data1 = 2 * v26;
      *(_DWORD *)&pActivityId.Data2 = 0;
      TlgWrite(v18, &unk_1802AEE07, v17, (LPCGUID)v18, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
LABEL_27:
      Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(v8, 0);
      goto LABEL_28;
    }
  }
LABEL_29:
  if ( lambda_20d7f38da6bc064389e85dc60db45031_::operator()((__int64)&v46, &v44) )
    Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(v8, 4u);
LABEL_31:
  if ( v57 )
  {
    if ( v12 == (__int64 *)v47[4] )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
      {
        v51 = (__int64 *)&v57;
        v52 = v28;
        v30 = *(_DWORD *)(v9 + 8);
        v31 = *(GUID **)v9;
        p_pActivityId = &pActivityId;
        v54 = 2LL;
        v55 = v31;
        pActivityId.Data1 = 2 * v30;
        *(_DWORD *)&pActivityId.Data2 = 0;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_1802AEE4C,
          &pActivityId,
          v29,
          5u,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
LABEL_48:
      Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(v8, 2u);
      return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(
               v48,
               v11,
               v14,
               v16);
    }
    v32 = *((_DWORD *)v12 + 6);
    if ( (v32 & 8) != 0 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000001uLL) )
      {
        v35 = *(_DWORD *)(v9 + 8);
        v36 = *(GUID **)v9;
        v51 = &v54;
        v52 = 2LL;
        p_pActivityId = v36;
        v54 = (unsigned int)(2 * v35);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AED98, v33, v34, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(v8, 3u);
    }
    if ( (v32 & 4) == 0 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
      {
        v41 = *(_DWORD *)(v9 + 8);
        v42 = *(GUID **)v9;
        v51 = &v54;
        v52 = 2LL;
        p_pActivityId = v42;
        v54 = (unsigned int)(2 * v41);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AED5A, v39, v40, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      goto LABEL_48;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000001uLL) )
    {
      v37 = *(_DWORD *)(v9 + 8);
      v38 = *(GUID **)v9;
      v51 = &v54;
      v52 = 2LL;
      p_pActivityId = v38;
      v54 = (unsigned int)(2 * v37);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AEDCF, v14, (LPCGUID)v16, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(
           v48,
           v11,
           v14,
           v16);
}
