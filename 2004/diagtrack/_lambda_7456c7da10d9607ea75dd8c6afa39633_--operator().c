/*
 * XREFs of _lambda_7456c7da10d9607ea75dd8c6afa39633_::operator() @ 0x18026651C
 * Callers:
 *     wistd::__function::__func__lambda_7456c7da10d9607ea75dd8c6afa39633__void___cdecl(unsigned_long_const_&)_::operator() @ 0x1802666A0 (wistd--__function--__func__lambda_7456c7da10d9607ea75dd8c6afa39633__void___cdecl(unsigned_long_c.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180005E18 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180042244 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180266DD0 (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV-$basic_string_vi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_7456c7da10d9607ea75dd8c6afa39633_::operator()(_QWORD *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  __int64 v4; // r9
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  __int64 v8; // [rsp+30h] [rbp-9h] BYREF
  __int64 v9; // [rsp+38h] [rbp-1h] BYREF
  __int128 v10; // [rsp+40h] [rbp+7h]
  __int128 v11; // [rsp+50h] [rbp+17h] BYREF
  _QWORD v12[2]; // [rsp+60h] [rbp+27h] BYREF
  __int64 v13; // [rsp+70h] [rbp+37h]
  unsigned __int64 v14; // [rsp+78h] [rbp+3Fh]

  v2 = *((_DWORD *)*(&xmmword_180382A30 + 1) + 70);
  Microsoft::Diagnostics::UserManager::GetUserSidForSession((__int64)*(&xmmword_180382A30 + 1), (__int64)v12, v2);
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 2048LL) )
  {
    LODWORD(v8) = v2;
    v5 = v12;
    if ( v14 >= 8 )
      v5 = (_QWORD *)v12[0];
    v9 = (__int64)v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
      (__int64)&CallbackContext,
      (unsigned __int8 *)dword_1803320DC,
      v3,
      v4,
      (const wchar_t **)&v9,
      (__int64)&v8);
  }
  if ( v13 )
  {
    v6 = v12;
    if ( v14 >= 8 )
      v6 = (_QWORD *)v12[0];
    *(_QWORD *)&v10 = v6;
    *((_QWORD *)&v10 + 1) = v13;
    v11 = v10;
    Microsoft::Diagnostics::PrivacyEvents::UpdatePersonalizationPolicyForUser(*a1, &v11);
  }
  return std::wstring::_Tidy_deallocate((__int64)v12);
}
