/*
 * XREFs of ?get_Uri@CCachedLaunchUriRequest@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B2AD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCachedLaunchUriRequest::get_Uri(CCachedLaunchUriRequest *this, HSTRING__ **value)
{
  void *obj; // rbx
  HRESULT v4; // eax
  HSTRING__ *hstr; // rax
  const char *v6; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::Wrappers::HString uri; // [rsp+50h] [rbp+18h] BYREF

  try
  {
    *value = 0LL;
    uri.hstr_ = 0LL;
    obj = this->_callerToken._obj;
    WindowsDeleteString(0LL);
    uri.hstr_ = 0LL;
    v4 = (*(__int64 (__fastcall **)(void *, Microsoft::WRL::Wrappers::HString *))(*(_QWORD *)obj + 48LL))(obj, &uri);
    if ( v4 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0xAEu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v4);
    hstr = uri.hstr_;
    uri.hstr_ = 0LL;
    *value = hstr;
    WindowsDeleteString(uri.hstr_);
    uri.hstr_ = 0LL;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0xB1u,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v6);
  }
  return result;
}
