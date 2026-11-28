/*
 * XREFs of ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x1801B3B2C
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x1801B344C (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180064810 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180072D48 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180099E38 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009ACA4 (-IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBVJsonValue@@@Z @ 0x1801EFA70 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AV-$b.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1801EFFB8 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::ITriggerInst::TryToResolveSidToUserAccount(
        Microsoft::Diagnostics::ITriggerInst *this,
        int a2)
{
  Microsoft::Diagnostics::UserManager *v3; // rsi
  char *v4; // r14
  char v5; // di
  _OWORD *v6; // rax
  __int64 v7; // rdx
  const void **Unchecked; // rax
  const WCHAR *v9; // rcx
  BOOL v10; // r9d
  LPCWSTR *v11; // rax
  const WCHAR *v12; // rdx
  const WCHAR *v13; // rdx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  char v16; // bl
  char *v18; // rbx
  char *v19; // rax
  LPCGUID v20; // r8
  LPCGUID v21; // r9
  LPCGUID v22; // r8
  LPCGUID v23; // r9
  const WCHAR *v24; // rdx
  const WCHAR *v25; // rdx
  LPCGUID v26; // r8
  LPCGUID v27; // r9
  char IsSidALoggedInUser; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v29; // [rsp+34h] [rbp-CCh] BYREF
  int v30; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v31; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v32; // [rsp+50h] [rbp-B0h] BYREF
  PSID Sid[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v34; // [rsp+70h] [rbp-90h] BYREF
  __int64 v35; // [rsp+80h] [rbp-80h]
  LPCWSTR pwsz[5]; // [rsp+88h] [rbp-78h] BYREF
  LPCWSTR StringSid[3]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v38; // [rsp+C8h] [rbp-38h]
  int *v39; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v40; // [rsp+D8h] [rbp-28h]
  _BYTE v41[16]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v42[16]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE pData[32]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v44[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v45[16]; // [rsp+130h] [rbp+30h] BYREF
  BOOL *v46; // [rsp+140h] [rbp+40h]
  __int64 v47; // [rsp+148h] [rbp+48h]
  char *p_IsSidALoggedInUser; // [rsp+150h] [rbp+50h]
  __int64 v49; // [rsp+158h] [rbp+58h]

  v35 = -2LL;
  v30 = a2;
  v3 = xmmword_180345010;
  *(_QWORD *)&v31 = L"PartA_UserSid";
  *((_QWORD *)&v31 + 1) = 13LL;
  Sid[0] = (PSID)L"data";
  Sid[1] = (PSID)4;
  v4 = (char *)this + 8;
  *(_QWORD *)&v32 = (char *)this + 8;
  v5 = 0;
  DWORD2(v32) = 0;
  v6 = JsonBuilder::find<>((__int64)this + 8, &v34, (__int64)&v32, (__int64)Sid);
  JsonBuilder::find<>((__int64)v4, &v32, (__int64)v6, (__int64)&v31);
  if ( DWORD2(v32) )
  {
    v7 = *(_QWORD *)v32 + 4LL * DWORD2(v32);
    if ( *(_BYTE *)(v7 + 7) == 0xF5 )
    {
      Unchecked = (const void **)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(
                                   &v34,
                                   v7);
      std::wstring::wstring((__int64)StringSid, *Unchecked, _mm_srli_si128(*(__m128i *)Unchecked, 8).m128i_u64[0]);
      v31 = v32;
      JsonBuilder::erase(v4, &v34, &v31);
      Sid[0] = 0LL;
      v9 = (const WCHAR *)StringSid;
      if ( v38 >= 8 )
        v9 = StringSid[0];
      v10 = ConvertStringSidToSidW(v9, Sid);
      v29 = v10;
      IsSidALoggedInUser = 0;
      if ( v10 )
      {
        v11 = StringSid;
        if ( v38 >= 8 )
          v11 = (LPCWSTR *)StringSid[0];
        *(_QWORD *)&v31 = v11;
        *((LPCWSTR *)&v31 + 1) = StringSid[2];
        IsSidALoggedInUser = Microsoft::Diagnostics::UserManager::IsSidALoggedInUser((__int64)v3, &v31);
        v10 = v29;
      }
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
      {
        v12 = (const WCHAR *)((char *)this + 96);
        if ( *((_QWORD *)this + 15) >= 8uLL )
          v12 = *(const WCHAR **)v12;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v12);
        v13 = (const WCHAR *)StringSid;
        if ( v38 >= 8 )
          v13 = StringSid[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, v13);
        v46 = &v29;
        v47 = 4LL;
        p_IsSidALoggedInUser = &IsSidALoggedInUser;
        v49 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B8B97, v14, v15, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
        v10 = v29;
      }
      if ( v10 )
      {
        std::wstring::operator=((_OWORD *)this + 6, (__int64)StringSid);
        v16 = IsSidALoggedInUser;
        if ( Sid[0] )
          LocalFree(Sid[0]);
        std::wstring::_Tidy_deallocate((__int64)StringSid);
        return v16;
      }
      if ( Sid[0] )
        LocalFree(Sid[0]);
      std::wstring::_Tidy_deallocate((__int64)StringSid);
    }
  }
  v18 = (char *)this + 96;
  v19 = v18;
  if ( *((_QWORD *)v18 + 3) >= 8uLL )
    v19 = *(char **)v18;
  *(_QWORD *)&v31 = v19;
  *((_QWORD *)&v31 + 1) = *((_QWORD *)v18 + 2);
  if ( Microsoft::Diagnostics::UserManager::IsSidALoggedInUser((__int64)v3, &v31) )
  {
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
    {
      if ( *((_QWORD *)v18 + 3) >= 8uLL )
        v18 = *(char **)v18;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v39, (LPCWSTR)v18);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B8BF6, v20, v21, 3u, (EVENT_DATA_DESCRIPTOR *)StringSid);
    }
    return 1;
  }
  else
  {
    Microsoft::Diagnostics::UserManager::GetUserSidForSession(v3, (__int64)pwsz, v30);
    if ( pwsz[2] )
    {
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
      {
        v39 = &v30;
        v40 = 4LL;
        v24 = (const WCHAR *)v18;
        if ( *((_QWORD *)v18 + 3) >= 8uLL )
          v24 = *(const WCHAR **)v18;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, v24);
        v25 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v25 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v42, v25);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B8B47, v26, v27, 5u, (EVENT_DATA_DESCRIPTOR *)StringSid);
      }
      std::wstring::operator=(v18, (__int64)pwsz);
      v5 = 1;
    }
    else if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
    {
      v39 = &v30;
      v40 = 4LL;
      if ( *((_QWORD *)v18 + 3) >= 8uLL )
        v18 = *(char **)v18;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, (LPCWSTR)v18);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B8AED, v22, v23, 4u, (EVENT_DATA_DESCRIPTOR *)StringSid);
    }
    std::wstring::_Tidy_deallocate((__int64)pwsz);
    return v5;
  }
}
