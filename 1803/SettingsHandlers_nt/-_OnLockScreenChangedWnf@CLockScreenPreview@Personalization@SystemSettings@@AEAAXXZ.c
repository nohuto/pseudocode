/*
 * XREFs of ?_OnLockScreenChangedWnf@CLockScreenPreview@Personalization@SystemSettings@@AEAAXXZ @ 0x180192F00
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_3fd59cce235b8e596183540d3f53613c__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180192EB0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_3fd59cce235b8e596183540d3f53613c__0__ea_180192EB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800B2CA4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18016951C (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     SHGetUserSid @ 0x18021AD7C (SHGetUserSid.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Personalization::CLockScreenPreview::_OnLockScreenChangedWnf(RTL_SRWLOCK *this)
{
  __int64 v2; // rcx
  PSID Sid; // [rsp+38h] [rbp-D0h] BYREF
  ULONG ChangeStamp[2]; // [rsp+40h] [rbp-C8h] BYREF
  LPCWSTR StringSid; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v6; // [rsp+50h] [rbp-B8h]
  __int64 v7; // [rsp+58h] [rbp-B0h]
  __int64 v8; // [rsp+60h] [rbp-A8h]
  _BYTE pSid[1024]; // [rsp+68h] [rbp-A0h] BYREF

  v8 = -2LL;
  ChangeStamp[0] = 1024;
  if ( !NtQueryWnfStateData(&WNF_SHEL_LOCKSCREEN_IMAGE_CHANGED, 0LL, 0LL, &ChangeStamp[1], pSid, ChangeStamp)
    && ChangeStamp[1]
    && IsValidSid(pSid) )
  {
    StringSid = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
    v6 = -1LL;
    v7 = -1LL;
    if ( (int)SHGetUserSid(v2, &StringSid) >= 0 && StringSid && *StringSid )
    {
      Sid = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
        &Sid,
        0LL);
      if ( ConvertStringSidToSidW(StringSid, &Sid) || ResultFromKnownLastError() >= 0 )
      {
        if ( EqualSid(Sid, pSid) )
        {
          (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))this->Ptr + 21))(this, 0LL);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
        }
      }
      if ( Sid )
        LocalFree(Sid);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
  }
}
