/*
 * XREFs of ?GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@VUserIdentityType@23@@Z @ 0x18015FDFC
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z @ 0x1801612C4 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z.c)
 *     ?SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180161504 (-SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?IsHomeHubAccount@UserManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180080F98 (-IsHomeHubAccount@UserManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@VUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@1@Z @ 0x1801C98C0 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty(__int64 a1, _QWORD *a2, int a3)
{
  char IsHomeHubAccount; // al
  bool v7; // zf
  const GUID *v8; // r8
  const GUID *v9; // r9
  int v11; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v12[3]; // [rsp+40h] [rbp-11h] BYREF
  char v13[32]; // [rsp+58h] [rbp+7h] BYREF
  int *v14; // [rsp+78h] [rbp+27h]
  int v15; // [rsp+80h] [rbp+2Fh]
  int v16; // [rsp+84h] [rbp+33h]

  v12[2] = -2LL;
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
  std::wstring::wstring(v13, &pwsz);
  Microsoft::Diagnostics::UserIdentityCache::GetIdentityProperty(
    xmmword_1802D6808 + 480,
    (unsigned int)v12,
    a3,
    a1 + 96,
    *(_WORD *)(a1 + 49),
    (__int64)v13);
  std::wstring::_Tidy_deallocate((__int64)v13);
  if ( v12[0] )
  {
    if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x101) != 0 && (qword_1802D0108 & 0x101) == qword_1802D0108 )
    {
      v11 = a3;
      v14 = &v11;
      v15 = 4;
      v16 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802368D1, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)v13);
    }
  }
  else if ( (unsigned int)hProvider > 2
         && (qword_1802D0100 & 0x101) != 0
         && (qword_1802D0108 & 0x101) == qword_1802D0108 )
  {
    v11 = a3;
    v14 = &v11;
    v15 = 4;
    v16 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180236846, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)v13);
  }
  *a2 = v12[0];
  a2[1] = v12[1];
  return a2;
}
