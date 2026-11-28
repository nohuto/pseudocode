/*
 * XREFs of ?GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180267F20
 * Callers:
 *     ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003E6EC (-IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180119550 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     _lambda_4a6365868432df7bc162e979e69f9df4_::operator() @ 0x1802678E4 (_lambda_4a6365868432df7bc162e979e69f9df4_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18002808C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18002D978 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetUserPersonalizationLevel(__m128i *a1)
{
  __int64 v1; // rax
  char **v2; // rax
  __int64 v3; // r9
  char **v4; // rax
  __int64 v5; // r9
  _QWORD *v6; // rax
  __int64 v7; // rcx
  int Dword; // ebx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v12; // [rsp+30h] [rbp-A8h] BYREF
  _DWORD v13[3]; // [rsp+34h] [rbp-A4h] BYREF
  __int128 v14; // [rsp+40h] [rbp-98h] BYREF
  __int128 v15; // [rsp+50h] [rbp-88h] BYREF
  char *v16[4]; // [rsp+60h] [rbp-78h] BYREF
  char *v17[4]; // [rsp+80h] [rbp-58h] BYREF
  char *v18[4]; // [rsp+A0h] [rbp-38h] BYREF

  v12 = 0;
  *(_QWORD *)&v14 = L"TailoredExperiencesWithDiagnosticDataEnabled";
  v1 = -1LL;
  do
    ++v1;
  while ( aTailoredexperi[v1] );
  *((_QWORD *)&v14 + 1) = v1;
  v15 = v14;
  v2 = (char **)std::wstring::wstring(v18, a1);
  v4 = (char **)std::operator+<wchar_t>((__int64)v17, v2, L"\\", v3);
  v6 = (_QWORD *)std::operator+<wchar_t>((__int64)v16, v4, L"Software\\Microsoft\\Windows\\CurrentVersion\\Privacy", v5);
  v7 = v6[2];
  if ( v6[3] >= 8uLL )
    v6 = (_QWORD *)*v6;
  *(_QWORD *)&v14 = v6;
  *((_QWORD *)&v14 + 1) = v7;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_USERS, &v14, &v15, &v12);
  std::wstring::_Tidy_deallocate(v16);
  std::wstring::_Tidy_deallocate(v17);
  std::wstring::_Tidy_deallocate(v18);
  if ( Dword < 0 )
    return 2LL;
  LODWORD(v9) = v12;
  if ( v12 >= 3 )
    return 2LL;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 131328LL) )
  {
    v13[0] = v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&CallbackContext,
      byte_1803347A5,
      v9,
      v10,
      (__int64)v13);
    LODWORD(v9) = v12;
  }
  return (unsigned int)v9;
}
