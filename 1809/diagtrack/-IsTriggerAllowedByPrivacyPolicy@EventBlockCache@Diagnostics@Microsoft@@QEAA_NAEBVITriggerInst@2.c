/*
 * XREFs of ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18001BCAC
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x1800542C4 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180013E14 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?AddToBlockedCache@EventBlockCache@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18001B3EC (-AddToBlockedCache@EventBlockCache@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_K_N0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$bitset@$04@5@@Z @ 0x18001B588 (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_K_N0V-$basic_string_view@_WU-.c)
 *     ?GetEventHash@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x18001BA80 (-GetEventHash@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z.c)
 *     ?GetInCodeTags@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x18001BBB8 (-GetInCodeTags@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z.c)
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@_KV?$bitset@$04@std@@@Z @ 0x18001C024 (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@_KV-$bitset@$0.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004294C (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180052CC4 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 */

char __fastcall Microsoft::Diagnostics::EventBlockCache::IsTriggerAllowedByPrivacyPolicy(
        Microsoft::Diagnostics::EventBlockCache *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 v4; // rdi
  __int64 EventHash; // r13
  unsigned int v6; // r15d
  __int64 v7; // r12
  char v8; // bl
  __int64 v9; // rbx
  __int64 v10; // rcx
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  __int64 v13; // rcx
  char v14; // bl
  unsigned int *v15; // rdx
  __int64 v16; // rax
  unsigned int cData; // [rsp+20h] [rbp-89h]
  unsigned int v19; // [rsp+30h] [rbp-79h] BYREF
  int v20; // [rsp+34h] [rbp-75h] BYREF
  _BYTE v21[8]; // [rsp+38h] [rbp-71h] BYREF
  __int128 v22; // [rsp+40h] [rbp-69h] BYREF
  _BYTE v23[16]; // [rsp+50h] [rbp-59h] BYREF
  _BYTE v24[16]; // [rsp+60h] [rbp-49h] BYREF
  _BYTE v25[16]; // [rsp+70h] [rbp-39h] BYREF
  _BYTE pData[32]; // [rsp+80h] [rbp-29h] BYREF
  _DWORD *v27; // [rsp+A0h] [rbp-9h]
  __int64 v28; // [rsp+A8h] [rbp-1h]
  __int64 v29; // [rsp+B0h] [rbp+7h]
  _DWORD v30[2]; // [rsp+B8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v4 = 0LL;
  if ( !(_BYTE)word_18034508E )
  {
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0x25,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\eventblockcache.cpp",
      (const char *)0x15,
      cData);
    JUMPOUT(0x18001BEEDLL);
  }
  if ( !*((_DWORD *)this + 2) || !Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(a2) )
    return 1;
  EventHash = Microsoft::Diagnostics::EventBlockCache::GetEventHash(a2);
  v6 = 0;
  v7 = Microsoft::Diagnostics::EventBlockCache::GetInCodeTags(a2);
  v8 = (*((_BYTE *)a2 + 380) & 0x40) != 0;
  v19 = 0;
  if ( *((_QWORD *)this + 5) )
  {
    v22 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, v25);
    Microsoft::Diagnostics::EventBlockCache::EvaluateBlockReasons(this, EventHash, v8, v7, (__int64)&v22, (__int64)&v19);
    v6 = v19;
  }
  else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
  {
    v9 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, v23) + 8);
    v10 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, v24);
    v27 = v30;
    v30[0] = 2 * v9;
    v28 = 2LL;
    v29 = v10;
    v30[1] = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AEF6D, v11, v12, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v20 = 0;
  v13 = 0LL;
  while ( *(unsigned int *)((char *)&v19 + v13) == *(_DWORD *)&v21[v13 - 4] )
  {
    v13 -= 4LL;
    if ( v13 < 0 )
    {
      v14 = 1;
      goto LABEL_16;
    }
  }
  v14 = 0;
  if ( ((*((_DWORD *)this + 2) - 1) & 0xFFFFFFFD) == 0
    && Microsoft::Diagnostics::EventBlockCache::AddToBlockedCache(this, EventHash) )
  {
    Microsoft::Diagnostics::EventBlockCache::ReportBlockedEvent(a2, v7, v6);
  }
LABEL_16:
  if ( *((_DWORD *)this + 2) == 1 )
    return 1;
  v15 = &v19;
  do
  {
    v16 = *(unsigned __int8 *)v15;
    v15 = (unsigned int *)((char *)v15 + 1);
    v4 += byte_18027C530[v16];
  }
  while ( (char *)v15 - (char *)&v19 != (&v20 >= (int *)&v19 ? 4 : 0) );
  if ( v4 == 1
    && (v6 & 4) != 0
    && (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, v21, 0LL) & 8) != 0 )
  {
    return 1;
  }
  else
  {
    return v14;
  }
}
