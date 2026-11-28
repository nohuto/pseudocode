/*
 * XREFs of ?PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180017D3C
 * Callers:
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800AE354 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BEEBC (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800033F0 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x18000D148 (IsPolicyManager_GetPolicyPresent.c)
 *     IsPolicyManager_GetGroupAreaPolicyCollectionGivenGroupNamePresent @ 0x18000D19C (IsPolicyManager_GetGroupAreaPolicyCollectionGivenGroupNamePresent.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x18003BD90 (-terminate@details@gsl@@YAXXZ.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800BF1E8 (-GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EnterpriseData::PopulateProgramFlags(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  gsl::details *v2; // rcx
  LPCWSTR *v3; // rdi
  __int64 v4; // rsi
  LPCWSTR *v5; // rbx
  LPCWSTR *v6; // rsi
  __int128 v7; // xmm6
  LPCWSTR v8; // rcx
  __int64 v9; // rax
  LPCWSTR *v10; // rbx
  LPCWSTR *v11; // r14
  int Policy; // eax
  __int64 v13; // r9
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  bool v18; // bl
  __int64 v19; // rax
  __int64 v20; // [rsp+38h] [rbp-D0h] BYREF
  int v21; // [rsp+40h] [rbp-C8h] BYREF
  int v22; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v23; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int *v24; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v25; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v26; // [rsp+68h] [rbp-A0h]
  __int64 v27; // [rsp+78h] [rbp-90h]
  __int128 v28; // [rsp+88h] [rbp-80h] BYREF
  __int128 v29; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v30[32]; // [rsp+A8h] [rbp-60h] BYREF
  char pData[32]; // [rsp+C8h] [rbp-40h] BYREF
  char v32[16]; // [rsp+E8h] [rbp-20h] BYREF
  char v33[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v34; // [rsp+108h] [rbp+0h]
  __int64 v35; // [rsp+110h] [rbp+8h]
  int *v36; // [rsp+118h] [rbp+10h]
  __int64 v37; // [rsp+120h] [rbp+18h]
  char v38[32]; // [rsp+128h] [rbp+20h] BYREF
  char v39[16]; // [rsp+148h] [rbp+40h] BYREF
  char v40[16]; // [rsp+158h] [rbp+50h] BYREF
  __int64 *v41; // [rsp+168h] [rbp+60h]
  __int64 v42; // [rsp+170h] [rbp+68h]

  v27 = -2LL;
  if ( !IsPolicyManager_GetGroupAreaPolicyCollectionGivenGroupNamePresent()
    || !IsPolicyManager_GetGroupAreaPolicyCollectionGivenGroupNamePresent()
    || !IsPolicyManager_GetPolicyPresent()
    || !IsPolicyManager_GetPolicyPresent() )
  {
    return;
  }
  v24 = 0LL;
  v3 = 0LL;
  if ( (int)PolicyManager_GetGroupAreaPolicyCollectionGivenGroupName(
              Microsoft::Diagnostics::EnterpriseData::k_mspGroupName,
              &v24) < 0 )
    goto LABEL_18;
  if ( v24 )
  {
    v2 = (gsl::details *)*v24;
    v5 = (LPCWSTR *)*((_QWORD *)v24 + 1);
    if ( !v5 && *v24 )
      gsl::details::terminate(v2);
    v6 = &v5[3 * (_QWORD)v2];
    if ( v5 != v6 )
    {
      *(_QWORD *)&v26 = L"System";
      *((_QWORD *)&v26 + 1) = 6LL;
      v7 = v26;
      while ( 1 )
      {
        v28 = v7;
        v8 = *v5;
        *(_QWORD *)&v25 = *v5;
        v9 = -1LL;
        do
          ++v9;
        while ( v8[v9] );
        *((_QWORD *)&v25 + 1) = v9;
        v29 = v25;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v29, &v28) )
          break;
        v5 += 3;
        if ( v5 == v6 )
          goto LABEL_18;
      }
      v3 = v5;
    }
LABEL_18:
    v4 = 0LL;
    if ( !v3 )
      goto LABEL_36;
    v10 = (LPCWSTR *)v3[2];
    if ( !v10 && *((_DWORD *)v3 + 2) )
      gsl::details::terminate(v2);
    v11 = &v10[*((unsigned int *)v3 + 2)];
    while ( 1 )
    {
      if ( v10 == v11 )
        goto LABEL_36;
      *(_QWORD *)&v25 = 0x200000001LL;
      v20 = 0LL;
      Policy = PolicyManager_GetPolicy(*v3, *v10, &v25, &v20);
      v13 = v20;
      if ( Policy < 0 )
        goto LABEL_32;
      if ( !v20 )
        goto LABEL_34;
      if ( *(_DWORD *)(v20 + 8) == 1 )
      {
        v4 = *(unsigned int *)(v20 + 16) | (unsigned __int64)v4;
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000000uLL) )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, *v10);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, *v3);
          v21 = *(_DWORD *)(v20 + 8);
          v34 = &v21;
          v35 = 4LL;
          v22 = *(_DWORD *)(v20 + 16);
          v36 = &v22;
          v37 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D6B95, v14, v15, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
LABEL_31:
          v13 = v20;
        }
      }
      else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v39, *v10);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v40, *v3);
        LODWORD(v23) = *(_DWORD *)(v20 + 8);
        v41 = &v23;
        v42 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D6C04, v16, v17, 5u, (EVENT_DATA_DESCRIPTOR *)v38);
        goto LABEL_31;
      }
LABEL_32:
      if ( v13 )
        PolicyManager_FreeGetPolicyData(v13);
LABEL_34:
      ++v10;
    }
  }
  v4 = 0LL;
LABEL_36:
  v18 = *(_QWORD *)(Microsoft::Diagnostics::EnterpriseData::GetCommercialId(this, v30) + 16) != 0LL;
  std::wstring::~wstring((__int64)v30);
  v19 = v4 | 2;
  if ( !v18 )
    v19 = v4;
  _InterlockedExchange64((volatile __int64 *)this + 85, v19);
  if ( v24 )
    PolicyManager_FreeGroupAreaPolicyCollection();
}
