/*
 * XREFs of ?GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@@Z @ 0x1801B1D24
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x1801B344C (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801B37DC (-SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?IsHomeHubAccount@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009AB44 (-IsHomeHubAccount@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@1@Z @ 0x180227E94 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty(__int64 a1, _QWORD *a2, int a3)
{
  char IsHomeHubAccount; // al
  bool v7; // zf
  bool v8; // cf
  const WCHAR *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  const GUID *v12; // r8
  const GUID *v13; // r9
  _DWORD v15[4]; // [rsp+30h] [rbp-39h] BYREF
  const WCHAR *v16; // [rsp+40h] [rbp-29h] BYREF
  __int64 v17; // [rsp+48h] [rbp-21h]
  _QWORD v18[2]; // [rsp+50h] [rbp-19h] BYREF
  __int128 v19; // [rsp+60h] [rbp-9h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp+7h] BYREF
  _DWORD *v21; // [rsp+90h] [rbp+27h]
  int v22; // [rsp+98h] [rbp+2Fh]
  int v23; // [rsp+9Ch] [rbp+33h]

  IsHomeHubAccount = Microsoft::Diagnostics::UserManager::IsHomeHubAccount(a1);
  if ( a3 == 2 )
  {
    v7 = IsHomeHubAccount == 0;
  }
  else
  {
    if ( IsHomeHubAccount )
    {
LABEL_16:
      *a2 = 0LL;
      a2[1] = 0LL;
      return a2;
    }
    v7 = a3 == 4;
  }
  if ( v7 )
    goto LABEL_16;
  v17 = 0LL;
  v8 = *(_QWORD *)(a1 + 120) < 8uLL;
  v9 = (const WCHAR *)(a1 + 96);
  v16 = &pwsz;
  v19 = (unsigned __int64)&pwsz;
  if ( !v8 )
    v9 = *(const WCHAR **)(a1 + 96);
  v17 = *(_QWORD *)(a1 + 112);
  v16 = v9;
  Microsoft::Diagnostics::UserIdentityCache::GetIdentityProperty(
    qword_180344F68 + 480,
    (unsigned int)v18,
    a3,
    (unsigned int)&v16,
    *(_WORD *)(a1 + 49),
    (__int64)&v19);
  if ( v18[0] )
  {
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
    {
      v23 = 0;
      v21 = v15;
      v15[0] = a3;
      v22 = 4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B89EE, v10, v11, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
  {
    v23 = 0;
    v21 = v15;
    v15[0] = a3;
    v22 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B8A2E, v12, v13, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *a2 = v18[0];
  a2[1] = v18[1];
  return a2;
}
