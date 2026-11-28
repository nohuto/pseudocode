/*
 * XREFs of ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18001B87C
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18004ECA4 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_K_N0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$bitset@$04@5@@Z @ 0x18001B394 (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_K_N0V-$basic_string_view@_WU-.c)
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@_KV?$bitset@$04@std@@@Z @ 0x18001BAC4 (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@_KV-$bitset@$0.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180042F1C (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18004CE4C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800629A8 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?AddToBlockedCache@EventBlockCache@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x1800B646C (-AddToBlockedCache@EventBlockCache@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ?GetEventHash@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x1800B6630 (-GetEventHash@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z.c)
 *     ?GetInCodeTags@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x1800B675C (-GetInCodeTags@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::EventBlockCache::IsTriggerAllowedByPrivacyPolicy(
        Microsoft::Diagnostics::EventBlockCache *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 v4; // rdi
  char result; // al
  unsigned __int64 EventHash; // r13
  __int64 v7; // r12
  char v8; // bl
  unsigned int v9; // r15d
  __int64 v10; // rbx
  __int64 v11; // rcx
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  __int64 v14; // rcx
  char v15; // bl
  unsigned int *v16; // rdx
  unsigned int cData; // [rsp+28h] [rbp-89h]
  unsigned int v18; // [rsp+38h] [rbp-79h] BYREF
  int v19; // [rsp+3Ch] [rbp-75h] BYREF
  __int64 v20; // [rsp+40h] [rbp-71h]
  __int128 v21; // [rsp+48h] [rbp-69h] BYREF
  _BYTE v22[16]; // [rsp+58h] [rbp-59h] BYREF
  _BYTE v23[16]; // [rsp+68h] [rbp-49h] BYREF
  _BYTE v24[16]; // [rsp+78h] [rbp-39h] BYREF
  _BYTE v25[32]; // [rsp+88h] [rbp-29h] BYREF
  _DWORD *v26; // [rsp+A8h] [rbp-9h]
  __int64 v27; // [rsp+B0h] [rbp-1h]
  __int64 v28; // [rsp+B8h] [rbp+7h]
  _DWORD v29[2]; // [rsp+C0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v20 = -2LL;
  v4 = 0LL;
  if ( !BYTE4(qword_1803864AE) )
  {
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0x25,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\eventblockcache.cpp",
      (const char *)0x15,
      cData);
    JUMPOUT(0x18001BABBLL);
  }
  if ( !*((_DWORD *)this + 2) || !Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(a2) )
    return 1;
  EventHash = Microsoft::Diagnostics::EventBlockCache::GetEventHash(a2);
  v7 = Microsoft::Diagnostics::EventBlockCache::GetInCodeTags(a2);
  v8 = (*((_BYTE *)a2 + 572) & 0x40) != 0;
  v9 = 0;
  v18 = 0;
  if ( *((_QWORD *)this + 5) )
  {
    v21 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, v24);
    Microsoft::Diagnostics::EventBlockCache::EvaluateBlockReasons(this, EventHash, v8, v7, (__int64)&v21, (__int64)&v18);
    v9 = v18;
  }
  else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
  {
    v10 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, v22) + 8);
    v11 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, v23);
    v26 = v29;
    v27 = 2LL;
    v28 = v11;
    v29[0] = 2 * v10;
    v29[1] = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DCFD6, v12, v13, 4u, (EVENT_DATA_DESCRIPTOR *)v25);
  }
  v19 = 0;
  v14 = 0LL;
  while ( *(unsigned int *)((char *)&v18 + v14) == *(int *)((char *)&v19 + v14) )
  {
    v14 -= 4LL;
    if ( v14 < 0 )
    {
      v15 = 1;
      goto LABEL_17;
    }
  }
  v15 = 0;
  if ( ((*((_DWORD *)this + 2) - 1) & 0xFFFFFFFD) == 0
    && Microsoft::Diagnostics::EventBlockCache::AddToBlockedCache(this, EventHash) )
  {
    Microsoft::Diagnostics::EventBlockCache::ReportBlockedEvent(a2, v7, v9);
  }
LABEL_17:
  if ( *((_DWORD *)this + 2) == 1 )
    return 1;
  v16 = &v18;
  do
  {
    v4 += byte_1802ACE70[*(unsigned __int8 *)v16];
    v16 = (unsigned int *)((char *)v16 + 1);
  }
  while ( (char *)v16 - (char *)&v18 != (&v19 >= (int *)&v18 ? 4 : 0) );
  if ( v4 != 1 )
    return v15;
  if ( (v9 & 4) == 0 )
    return v15;
  result = 1;
  if ( (dword_180386498 & 8) == 0 )
    return v15;
  return result;
}
