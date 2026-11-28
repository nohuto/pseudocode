/*
 * XREFs of _lambda_9c85adc061c45491cb78628bd4873c9d_::operator() @ 0x18033D75C
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_9c85adc061c45491cb78628bd4873c9d__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18033DC30 (wistd--_Func_impl_wistd--_Callable_obj__lambda_9c85adc061c45491cb78628bd4873c9d__0__ea_18033DC30.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18017C8FC (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ @ 0x18033DC8C (-s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ.c)
 *     SHGetUserSid @ 0x180475B88 (SHGetUserSid.c)
 */

// Hidden C++ exception states: #wind=2
void lambda_9c85adc061c45491cb78628bd4873c9d_::operator()()
{
  bool v0; // bl
  NTSTATUS WnfStateData; // eax
  int v2; // eax
  void *v3; // rcx
  unsigned int ChangeStamp[2]; // [rsp+38h] [rbp-39h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > userSidString; // [rsp+40h] [rbp-31h] BYREF
  __int64 v6; // [rsp+58h] [rbp-19h]
  CredentialResetExperienceManager::v_OnSubscribeToServices::__l2::<lambda_9c85adc061c45491cb78628bd4873c9d>::()::__l2::<unnamed_type_rawUserSid> rawUserSid; // [rsp+60h] [rbp-11h] BYREF
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  *(_QWORD *)rawUserSid.data = -2LL;
  v0 = 0;
  LODWORD(userSidString._pszStringData) = 68;
  WnfStateData = NtQueryWnfStateData(
                   &WNF_NGC_LAUNCH_PIN_RESET_SCENARIO,
                   0LL,
                   0LL,
                   ChangeStamp,
                   &rawUserSid.data[8],
                   (PULONG)&userSidString);
  if ( WnfStateData >= 0 )
  {
    v0 = ChangeStamp[0] != 0;
    v2 = 0;
  }
  else
  {
    v2 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           0x1454u,
           "internal\\sdk\\inc\\wil\\Resource.h",
           (const char *)(unsigned int)WnfStateData);
  }
  if ( v2 >= 0 && v0 && IsValidSid(&rawUserSid.data[8]) )
  {
    userSidString._cchStringData = 0LL;
    userSidString._cchStringDataCapacity = 0LL;
    v6 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&userSidString._cchStringData);
    userSidString._cchStringDataCapacity = -1LL;
    v6 = -1LL;
    if ( SHGetUserSid(v3, (wchar_t **)&userSidString._cchStringData) >= 0
      && userSidString._cchStringData
      && *(_WORD *)userSidString._cchStringData )
    {
      *(_QWORD *)ChangeStamp = 0LL;
      if ( ConvertStringSidToSidW((LPCWSTR)userSidString._cchStringData, (PSID *)ChangeStamp)
        || ResultFromKnownLastError() >= 0 )
      {
        if ( EqualSid(*(PSID *)ChangeStamp, &rawUserSid.data[8]) )
          CredentialResetExperienceManager::s_LaunchPinReset();
      }
      if ( *(_QWORD *)ChangeStamp )
        LocalFree(*(HLOCAL *)ChangeStamp);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&userSidString._cchStringData);
  }
}
