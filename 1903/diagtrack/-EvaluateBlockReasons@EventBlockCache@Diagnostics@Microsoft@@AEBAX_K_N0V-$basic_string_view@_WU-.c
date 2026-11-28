/*
 * XREFs of ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_K_N0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$bitset@$04@5@@Z @ 0x180016AAC
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180016F94 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??$SetBit@VEventBlockReasonFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAEAV?$bitset@$04@std@@VEventBlockReasonFlags@23@@Z @ 0x1800163E8 (--$SetBit@VEventBlockReasonFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAE.c)
 *     _lambda_3ec66a780549b6e390bc0a79f8920002_::operator() @ 0x1800169BC (_lambda_3ec66a780549b6e390bc0a79f8920002_--operator().c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800308D8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_1800308D8.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800353F8 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??R?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@QEBA_KAEB_K@Z @ 0x1800AEF1C (--R-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@QEBA_KAEB_K@Z.c)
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
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  const GUID *v13; // r8
  __int64 *v14; // rsi
  __int64 *v15; // rcx
  __int64 *v16; // rax
  const struct _TlgProvider_t *v17; // r9
  const GUID *v18; // r8
  const struct _TlgProvider_t *v19; // r9
  int v20; // r13d
  const GUID *v21; // r8
  const struct _TlgProvider_t *v22; // r9
  int v23; // ecx
  GUID *v24; // rax
  int v25; // ecx
  GUID *v26; // rax
  int v27; // ecx
  GUID *v28; // rax
  __int64 v29; // rdx
  const GUID *v30; // r9
  int v31; // edx
  GUID *v32; // rax
  int v33; // esi
  const GUID *v34; // r8
  const GUID *v35; // r9
  int v36; // ecx
  GUID *v37; // rax
  int v38; // ecx
  GUID *v39; // rax
  const GUID *v40; // r8
  const GUID *v41; // r9
  int v42; // ecx
  GUID *v43; // rax
  __int64 v45; // [rsp+30h] [rbp-89h] BYREF
  __int64 v46; // [rsp+38h] [rbp-81h] BYREF
  __int64 v47; // [rsp+40h] [rbp-79h] BYREF
  _QWORD *v48; // [rsp+48h] [rbp-71h]
  char v49[8]; // [rsp+50h] [rbp-69h] BYREF
  __int64 v50; // [rsp+58h] [rbp-61h]
  _BYTE pData[32]; // [rsp+60h] [rbp-59h] BYREF
  __int64 *v52; // [rsp+80h] [rbp-39h]
  __int64 v53; // [rsp+88h] [rbp-31h]
  GUID *p_pActivityId; // [rsp+90h] [rbp-29h]
  __int64 v55; // [rsp+98h] [rbp-21h] BYREF
  GUID *v56; // [rsp+A0h] [rbp-19h]
  GUID pActivityId; // [rsp+A8h] [rbp-11h] BYREF
  char v58; // [rsp+120h] [rbp+67h] BYREF

  v58 = a3;
  v50 = -2LL;
  v48 = a1;
  v46 = a2;
  v45 = a4;
  v8 = a6;
  wil::srwlock::lock_shared(a1 + 2, v49);
  v9 = a5;
  v47 = a5;
  v11 = std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()(
          v10,
          &v46);
  v12 = a1[9] & v11;
  v13 = (const GUID *)a1[6];
  v14 = *(__int64 **)&v13[a1[9] & v11].Data1;
  v15 = (__int64 *)a1[4];
  while ( 1 )
  {
    v16 = *(__int64 **)&v13[v12].Data1 == v15 ? (__int64 *)a1[4] : **(__int64 ***)v13[v12].Data4;
    if ( v14 == v16 )
      break;
    if ( v14[2] == a2 )
      goto LABEL_9;
    v14 = (__int64 *)*v14;
  }
  v14 = (__int64 *)a1[4];
LABEL_9:
  v17 = (const struct _TlgProvider_t *)&hProvider;
  if ( v14 == v15 )
  {
    if ( !v45 )
    {
      if ( hProvider <= 4u || !TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
        goto LABEL_27;
      goto LABEL_26;
    }
  }
  else
  {
    v20 = *((_DWORD *)v14 + 6);
    if ( (v20 & 2) != 0 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000001uLL) )
      {
        v23 = *(_DWORD *)(v9 + 8);
        v24 = *(GUID **)v9;
        v52 = &v55;
        v53 = 2LL;
        p_pActivityId = v24;
        v55 = (unsigned int)(2 * v23);
        TlgWrite(v22, &unk_1802D62EC, v21, (LPCGUID)v22, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(v8, 1u);
      v17 = (const struct _TlgProvider_t *)&hProvider;
    }
    if ( (v20 & 1) != 0 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000001uLL) )
      {
        v25 = *(_DWORD *)(v9 + 8);
        v26 = *(GUID **)v9;
        v52 = &v55;
        v53 = 2LL;
        p_pActivityId = v26;
        v55 = (unsigned int)(2 * v25);
        TlgWrite(v17, &unk_1802D6364, v13, (LPCGUID)v17, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
LABEL_28:
      if ( !v45 )
        goto LABEL_31;
      goto LABEL_29;
    }
    if ( !v45 )
    {
      if ( hProvider <= 4u || !TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
        goto LABEL_27;
LABEL_26:
      v52 = &v45;
      v53 = 8LL;
      v27 = *(_DWORD *)(v9 + 8);
      v28 = *(GUID **)v9;
      p_pActivityId = &pActivityId;
      v55 = 2LL;
      v56 = v28;
      pActivityId.Data1 = 2 * v27;
      *(_DWORD *)&pActivityId.Data2 = 0;
      TlgWrite(v19, &unk_1802D631F, v18, (LPCGUID)v19, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
LABEL_27:
      Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(v8, 0);
      goto LABEL_28;
    }
  }
LABEL_29:
  if ( lambda_3ec66a780549b6e390bc0a79f8920002_::operator()((__int64)&v47, &v45) )
    Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(v8, 4u);
LABEL_31:
  if ( v58 )
  {
    if ( v14 == (__int64 *)v48[4] )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
      {
        v52 = (__int64 *)&v58;
        v53 = v29;
        v31 = *(_DWORD *)(v9 + 8);
        v32 = *(GUID **)v9;
        p_pActivityId = &pActivityId;
        v55 = 2LL;
        v56 = v32;
        pActivityId.Data1 = 2 * v31;
        *(_DWORD *)&pActivityId.Data2 = 0;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_1802D6224,
          &pActivityId,
          v30,
          5u,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
LABEL_48:
      Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(v8, 2u);
      return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(
               v49,
               v12 * 2,
               v13,
               v17);
    }
    v33 = *((_DWORD *)v14 + 6);
    if ( (v33 & 8) != 0 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000001uLL) )
      {
        v36 = *(_DWORD *)(v9 + 8);
        v37 = *(GUID **)v9;
        v52 = &v55;
        v53 = 2LL;
        p_pActivityId = v37;
        v55 = (unsigned int)(2 * v36);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D61ED, v34, v35, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(v8, 3u);
    }
    if ( (v33 & 4) == 0 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
      {
        v42 = *(_DWORD *)(v9 + 8);
        v43 = *(GUID **)v9;
        v52 = &v55;
        v53 = 2LL;
        p_pActivityId = v43;
        v55 = (unsigned int)(2 * v42);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D6276, v40, v41, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      goto LABEL_48;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000001uLL) )
    {
      v38 = *(_DWORD *)(v9 + 8);
      v39 = *(GUID **)v9;
      v52 = &v55;
      v53 = 2LL;
      p_pActivityId = v39;
      v55 = (unsigned int)(2 * v38);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D62B4, v13, (LPCGUID)v17, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(
           v49,
           v12 * 2,
           v13,
           v17);
}
