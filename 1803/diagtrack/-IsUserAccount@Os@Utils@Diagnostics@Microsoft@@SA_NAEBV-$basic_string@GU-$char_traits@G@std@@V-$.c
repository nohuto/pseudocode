/*
 * XREFs of ?IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4_LSA_USER_ACCOUNT_TYPE@@PEBU_TlgProvider_t@@@Z @ 0x1800E8594
 * Callers:
 *     ?GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800E7F10 (-GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV-$vector@V-$basic_string@GU-$char_trai.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x1800A025C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 *     ?Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800E94C8 (-Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::Os::IsUserAccount(__int64 *a1)
{
  __int64 *v1; // rdi
  int v2; // eax
  void *v3; // rdx
  unsigned int v4; // r8d
  const WCHAR *v5; // rax
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  const WCHAR *v8; // rax
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  __int64 *v11; // rcx
  const WCHAR *v12; // rax
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  char v15; // bl
  const WCHAR *v16; // rax
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  UINT32 cData; // [rsp+20h] [rbp-19h]
  int v21; // [rsp+30h] [rbp-9h] BYREF
  int v22; // [rsp+34h] [rbp-5h] BYREF
  PSID Sid; // [rsp+38h] [rbp-1h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp+7h] BYREF
  _BYTE v25[16]; // [rsp+60h] [rbp+27h] BYREF
  int *v26; // [rsp+70h] [rbp+37h]
  int v27; // [rsp+78h] [rbp+3Fh]
  int v28; // [rsp+7Ch] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  Sid = 0LL;
  v1 = a1;
  if ( (unsigned __int64)a1[3] >= 8 )
    a1 = (__int64 *)*a1;
  if ( ConvertStringSidToSidW((LPCWSTR)a1, &Sid) )
  {
    v21 = 0;
    v2 = LsaLookupUserAccountType(Sid, &v21);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Log_NtStatus(retaddr, v3, v4, (const char *)(unsigned int)v2, cData);
    }
    else
    {
      if ( v21 )
      {
        if ( (unsigned int)hProvider > 5
          && (qword_1802D0100 & 0x20000) != 0
          && (qword_1802D0108 & 0x20000) == qword_1802D0108 )
        {
          v8 = (const WCHAR *)std::wstring::c_str(v1);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v8);
          v28 = 0;
          v22 = v21;
          v27 = 4;
          v26 = &v22;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180230A6A, v9, v10, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        goto LABEL_24;
      }
      if ( (unsigned int)hProvider > 5
        && (qword_1802D0100 & 0x20000) != 0
        && (qword_1802D0108 & 0x20000) == qword_1802D0108 )
      {
        v5 = (const WCHAR *)std::wstring::c_str(v1);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v5);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180230AB7, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    if ( !std::wstring::find(v1, L"S-1-5-21-", 0LL) )
    {
      v11 = v1;
      if ( (unsigned __int64)v1[3] >= 8 )
        v11 = (__int64 *)*v1;
      if ( (unsigned int)_o__wcsicmp(v11, L"S-1-5-21-2702878673-795188819-444038987-503") )
        goto LABEL_22;
    }
    if ( !std::wstring::find(v1, L"S-1-12-1-", 0LL) )
    {
LABEL_22:
      if ( (unsigned int)hProvider > 5
        && (qword_1802D0100 & 0x20000) != 0
        && (qword_1802D0108 & 0x20000) == qword_1802D0108 )
      {
        v12 = (const WCHAR *)std::wstring::c_str(v1);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v12);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180230B3E, v13, v14, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
LABEL_24:
      v15 = 1;
      goto LABEL_30;
    }
    if ( (unsigned int)hProvider > 3
      && (qword_1802D0100 & 0x20000) != 0
      && (qword_1802D0108 & 0x20000) == qword_1802D0108 )
    {
      v16 = (const WCHAR *)std::wstring::c_str(v1);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v16);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180230AF9, v17, v18, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  v15 = 0;
LABEL_30:
  if ( Sid )
    LocalFree(Sid);
  return v15;
}
