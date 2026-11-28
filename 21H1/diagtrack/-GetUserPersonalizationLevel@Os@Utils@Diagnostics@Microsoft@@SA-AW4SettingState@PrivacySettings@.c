/*
 * XREFs of ?GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180264F10
 * Callers:
 *     ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001887C (-IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18006E250 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     _lambda_4a6365868432df7bc162e979e69f9df4_::operator() @ 0x1802648E4 (_lambda_4a6365868432df7bc162e979e69f9df4_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18004047C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x180117218 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180117218.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetUserPersonalizationLevel(__m128i *a1)
{
  __int64 v1; // rax
  char **v2; // rax
  char **v3; // rax
  _QWORD *v4; // rax
  __int64 v5; // rcx
  int Dword; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v10; // [rsp+30h] [rbp-A8h] BYREF
  _DWORD v11[3]; // [rsp+34h] [rbp-A4h] BYREF
  __int128 v12; // [rsp+40h] [rbp-98h] BYREF
  __int128 v13; // [rsp+50h] [rbp-88h] BYREF
  _BYTE v14[32]; // [rsp+60h] [rbp-78h] BYREF
  _BYTE v15[32]; // [rsp+80h] [rbp-58h] BYREF
  _QWORD v16[4]; // [rsp+A0h] [rbp-38h] BYREF

  v10 = 0;
  *(_QWORD *)&v12 = L"TailoredExperiencesWithDiagnosticDataEnabled";
  v1 = -1LL;
  do
    ++v1;
  while ( aTailoredexperi[v1] );
  *((_QWORD *)&v12 + 1) = v1;
  v13 = v12;
  v2 = (char **)std::wstring::wstring(v16, a1);
  v3 = (char **)std::operator+<wchar_t>((__int64)v15, v2, L"\\");
  v4 = (_QWORD *)std::operator+<wchar_t>((__int64)v14, v3, L"Software\\Microsoft\\Windows\\CurrentVersion\\Privacy");
  v5 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  *(_QWORD *)&v12 = v4;
  *((_QWORD *)&v12 + 1) = v5;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_USERS, &v12, &v13, &v10);
  std::wstring::_Tidy_deallocate((__int64)v14);
  std::wstring::_Tidy_deallocate((__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)v16);
  if ( Dword < 0 )
    return 2LL;
  LODWORD(v7) = v10;
  if ( v10 >= 3 )
    return 2LL;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 131328LL) )
  {
    v11[0] = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&CallbackContext,
      byte_180330750,
      v7,
      v8,
      (__int64)v11);
    LODWORD(v7) = v10;
  }
  return (unsigned int)v7;
}
