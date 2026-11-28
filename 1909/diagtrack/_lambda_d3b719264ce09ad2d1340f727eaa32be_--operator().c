/*
 * XREFs of _lambda_d3b719264ce09ad2d1340f727eaa32be_::operator() @ 0x18022BB4C
 * Callers:
 *     wistd::__function::__func__lambda_d3b719264ce09ad2d1340f727eaa32be__void___cdecl(unsigned_long_const_&)_::operator() @ 0x18022BCF0 (wistd--__function--__func__lambda_d3b719264ce09ad2d1340f727eaa32be__void___cdecl(unsigned_long_c.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180090990 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18022D078 (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV-$basic_string_vi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_d3b719264ce09ad2d1340f727eaa32be_::operator()(_QWORD *a1)
{
  const WCHAR *v2; // rdx
  UINT32 cData; // r11d
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  LPCWSTR *v6; // rax
  int v8; // [rsp+38h] [rbp-59h] BYREF
  __int128 v9; // [rsp+48h] [rbp-49h]
  __int64 v10; // [rsp+58h] [rbp-39h]
  __int128 v11; // [rsp+68h] [rbp-29h] BYREF
  LPCWSTR pwsz[2]; // [rsp+78h] [rbp-19h] BYREF
  __int64 v13; // [rsp+88h] [rbp-9h]
  unsigned __int64 v14; // [rsp+90h] [rbp-1h]
  _BYTE v15[32]; // [rsp+98h] [rbp+7h] BYREF
  _BYTE v16[16]; // [rsp+B8h] [rbp+27h] BYREF
  int *v17; // [rsp+C8h] [rbp+37h]
  UINT32 v18; // [rsp+D0h] [rbp+3Fh]
  int v19; // [rsp+D4h] [rbp+43h]

  v10 = -2LL;
  v8 = *((_DWORD *)xmmword_180386410 + 50);
  Microsoft::Diagnostics::UserManager::GetUserSidForSession(xmmword_180386410, (__int64)pwsz, v8);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x800uLL) )
  {
    v2 = (const WCHAR *)pwsz;
    if ( v14 >= 8 )
      v2 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, v2);
    v17 = &v8;
    v18 = cData;
    v19 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802EA821, v4, v5, cData, (EVENT_DATA_DESCRIPTOR *)v15);
  }
  if ( v13 )
  {
    v6 = pwsz;
    if ( v14 >= 8 )
      v6 = (LPCWSTR *)pwsz[0];
    *(_QWORD *)&v9 = v6;
    *((_QWORD *)&v9 + 1) = v13;
    v11 = v9;
    Microsoft::Diagnostics::PrivacyEvents::UpdatePersonalizationPolicyForUser(*a1, &v11);
  }
  return std::wstring::_Tidy_deallocate((__int64)pwsz);
}
