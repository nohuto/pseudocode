/*
 * XREFs of ?GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@@Z @ 0x1801B0194
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x1801B1880 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801B1C1C (-SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?IsHomeHubAccount@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800916B0 (-IsHomeHubAccount@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@1@Z @ 0x180247F54 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 */

WCHAR *__fastcall Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty(__int64 a1, WCHAR *a2, int a3)
{
  char IsHomeHubAccount; // al
  bool v7; // zf
  bool v8; // cf
  const WCHAR *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  const GUID *v12; // r8
  const GUID *v13; // r9
  const WCHAR *v15; // [rsp+30h] [rbp-29h] BYREF
  __int64 v16; // [rsp+38h] [rbp-21h]
  _QWORD v17[2]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v18; // [rsp+50h] [rbp-9h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp+7h] BYREF
  const WCHAR **v20; // [rsp+80h] [rbp+27h]
  int v21; // [rsp+88h] [rbp+2Fh]
  int v22; // [rsp+8Ch] [rbp+33h]

  v15 = a2;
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
      *(_QWORD *)a2 = 0LL;
      *((_QWORD *)a2 + 1) = 0LL;
      return a2;
    }
    v7 = a3 == 4;
  }
  if ( v7 )
    goto LABEL_16;
  v16 = 0LL;
  v15 = &pwsz;
  v8 = *(_QWORD *)(a1 + 312) < 8uLL;
  v9 = (const WCHAR *)(a1 + 288);
  v18 = (unsigned __int64)&pwsz;
  if ( !v8 )
    v9 = *(const WCHAR **)(a1 + 288);
  v16 = *(_QWORD *)(a1 + 304);
  v15 = v9;
  Microsoft::Diagnostics::UserIdentityCache::GetIdentityProperty(
    qword_180386368 + 480,
    (unsigned int)v17,
    a3,
    (unsigned int)&v15,
    *(_WORD *)(a1 + 273),
    (__int64)&v18);
  if ( v17[0] )
  {
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
    {
      v22 = 0;
      v20 = &v15;
      LODWORD(v15) = a3;
      v21 = 4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E71A0, v10, v11, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
  {
    v22 = 0;
    v20 = &v15;
    LODWORD(v15) = a3;
    v21 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E71E0, v12, v13, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *(_QWORD *)a2 = v17[0];
  *((_QWORD *)a2 + 1) = v17[1];
  return a2;
}
