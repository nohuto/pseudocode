/*
 * XREFs of _lambda_7456c7da10d9607ea75dd8c6afa39633_::operator() @ 0x180267A0C
 * Callers:
 *     wistd::__function::__func__lambda_7456c7da10d9607ea75dd8c6afa39633__void___cdecl(unsigned_long_const_&)_::operator() @ 0x180267B90 (wistd--__function--__func__lambda_7456c7da10d9607ea75dd8c6afa39633__void___cdecl(unsigned_long_c.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000545C (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x18003E184 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802682D0 (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV-$basic_string_vi.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_7456c7da10d9607ea75dd8c6afa39633_::operator()(_QWORD *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  __int64 v4; // r9
  char **v5; // rax
  char **v6; // rax
  __int64 v7; // [rsp+30h] [rbp-9h] BYREF
  __int64 v8; // [rsp+38h] [rbp-1h] BYREF
  __int128 v9; // [rsp+40h] [rbp+7h]
  __int128 v10; // [rsp+50h] [rbp+17h] BYREF
  char *v11[2]; // [rsp+60h] [rbp+27h] BYREF
  __int64 v12; // [rsp+70h] [rbp+37h]
  unsigned __int64 v13; // [rsp+78h] [rbp+3Fh]

  v2 = *((_DWORD *)*(&xmmword_180385A80 + 1) + 70);
  Microsoft::Diagnostics::UserManager::GetUserSidForSession((__int64)*(&xmmword_180385A80 + 1), (__int64)v11, v2);
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 2048LL) )
  {
    LODWORD(v7) = v2;
    v5 = v11;
    if ( v13 >= 8 )
      v5 = (char **)v11[0];
    v8 = (__int64)v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
      (__int64)&CallbackContext,
      (unsigned __int8 *)dword_180334A5F,
      v3,
      v4,
      (const wchar_t **)&v8,
      (__int64)&v7);
  }
  if ( v12 )
  {
    v6 = v11;
    if ( v13 >= 8 )
      v6 = (char **)v11[0];
    *(_QWORD *)&v9 = v6;
    *((_QWORD *)&v9 + 1) = v12;
    v10 = v9;
    Microsoft::Diagnostics::PrivacyEvents::UpdatePersonalizationPolicyForUser(*a1, &v10);
  }
  std::wstring::_Tidy_deallocate(v11);
}
