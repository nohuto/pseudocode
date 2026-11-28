/*
 * XREFs of ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x180161828
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z @ 0x1801612C4 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800514BC (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x1800625AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800802DC (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180081074 (-IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_traits@.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180194860 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x180194D50 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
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
  const void **Unchecked; // rax
  const WCHAR *v8; // rcx
  BOOL v9; // edx
  const WCHAR *v10; // rdx
  const WCHAR *v11; // rdx
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  char v14; // bl
  char *v16; // rbx
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  const WCHAR *v21; // rdx
  const WCHAR *v22; // rdx
  LPCGUID v23; // r8
  LPCGUID v24; // r9
  char IsSidALoggedInUser; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v26; // [rsp+34h] [rbp-CCh] BYREF
  int v27; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v28; // [rsp+40h] [rbp-C0h] BYREF
  PSID Sid[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v30; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v31; // [rsp+70h] [rbp-90h] BYREF
  __int64 v32; // [rsp+80h] [rbp-80h]
  LPCWSTR pwsz[5]; // [rsp+88h] [rbp-78h] BYREF
  LPCWSTR StringSid[3]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v35; // [rsp+C8h] [rbp-38h]
  int *v36; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v37; // [rsp+D8h] [rbp-28h]
  _BYTE v38[16]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v39[16]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE pData[32]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v41[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v42[16]; // [rsp+130h] [rbp+30h] BYREF
  BOOL *v43; // [rsp+140h] [rbp+40h]
  __int64 v44; // [rsp+148h] [rbp+48h]
  char *p_IsSidALoggedInUser; // [rsp+150h] [rbp+50h]
  __int64 v46; // [rsp+158h] [rbp+58h]

  v32 = -2LL;
  v27 = a2;
  v3 = *(&xmmword_1802D68A8 + 1);
  *(_QWORD *)&v30 = L"PartA_UserSid";
  *((_QWORD *)&v30 + 1) = 13LL;
  Sid[0] = L"data";
  Sid[1] = (PSID)4;
  v4 = (char *)this + 8;
  *(_QWORD *)&v28 = (char *)this + 8;
  v5 = 0;
  DWORD2(v28) = 0;
  v6 = JsonBuilder::find<>((__int64)this + 8, &v31, (__int64)&v28, (__int64)Sid);
  JsonBuilder::find<>((__int64)v4, &v28, (__int64)v6, (__int64)&v30);
  if ( DWORD2(v28) && *(_BYTE *)(*(_QWORD *)v28 + 4LL * DWORD2(v28) + 7) == 0xF5 )
  {
    Unchecked = (const void **)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(&v31);
    std::wstring::wstring((__int64)StringSid, *Unchecked, _mm_srli_si128(*(__m128i *)Unchecked, 8).m128i_u64[0]);
    v30 = v28;
    JsonBuilder::erase(v4, &v31, &v30);
    Sid[0] = 0LL;
    v8 = (const WCHAR *)StringSid;
    if ( v35 >= 8 )
      v8 = StringSid[0];
    v9 = ConvertStringSidToSidW(v8, Sid);
    v26 = v9;
    IsSidALoggedInUser = 0;
    if ( v9 )
    {
      IsSidALoggedInUser = Microsoft::Diagnostics::UserManager::IsSidALoggedInUser((__int64)v3, (__int64)StringSid);
      v9 = v26;
    }
    if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x101) != 0 && (qword_1802D0108 & 0x101) == qword_1802D0108 )
    {
      v10 = (const WCHAR *)((char *)this + 96);
      if ( *((_QWORD *)this + 15) >= 8uLL )
        v10 = *(const WCHAR **)v10;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, v10);
      v11 = (const WCHAR *)StringSid;
      if ( v35 >= 8 )
        v11 = StringSid[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v42, v11);
      v43 = &v26;
      v44 = 4LL;
      p_IsSidALoggedInUser = &IsSidALoggedInUser;
      v46 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802369FE, v12, v13, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      v9 = v26;
    }
    if ( v9 )
    {
      std::wstring::operator=((_OWORD *)this + 6, (__int64)StringSid);
      v14 = IsSidALoggedInUser;
      if ( Sid[0] )
        LocalFree(Sid[0]);
      std::wstring::_Tidy_deallocate((__int64)StringSid);
      return v14;
    }
    if ( Sid[0] )
      LocalFree(Sid[0]);
    std::wstring::_Tidy_deallocate((__int64)StringSid);
  }
  v16 = (char *)this + 96;
  if ( Microsoft::Diagnostics::UserManager::IsSidALoggedInUser((__int64)v3, (__int64)v16) )
  {
    if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x101) != 0 && (qword_1802D0108 & 0x101) == qword_1802D0108 )
    {
      if ( *((_QWORD *)v16 + 3) >= 8uLL )
        v16 = *(char **)v16;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v36, (LPCWSTR)v16);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802369BB, v17, v18, 3u, (EVENT_DATA_DESCRIPTOR *)StringSid);
    }
    return 1;
  }
  else
  {
    Microsoft::Diagnostics::UserManager::GetUserSidForSession(v3, (__int64)pwsz, v27);
    if ( pwsz[2] )
    {
      if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x101) != 0 && (qword_1802D0108 & 0x101) == qword_1802D0108 )
      {
        v36 = &v27;
        v37 = 4LL;
        v21 = (const WCHAR *)v16;
        if ( *((_QWORD *)v16 + 3) >= 8uLL )
          v21 = *(const WCHAR **)v16;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v38, v21);
        v22 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v22 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v39, v22);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180236911, v23, v24, 5u, (EVENT_DATA_DESCRIPTOR *)StringSid);
      }
      std::wstring::operator=(v16, (__int64)pwsz);
      v5 = 1;
    }
    else if ( (unsigned int)hProvider > 5
           && (qword_1802D0100 & 0x101) != 0
           && (qword_1802D0108 & 0x101) == qword_1802D0108 )
    {
      v36 = &v27;
      v37 = 4LL;
      if ( *((_QWORD *)v16 + 3) >= 8uLL )
        v16 = *(char **)v16;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v38, (LPCWSTR)v16);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180236961, v19, v20, 4u, (EVENT_DATA_DESCRIPTOR *)StringSid);
    }
    std::wstring::_Tidy_deallocate((__int64)pwsz);
    return v5;
  }
}
