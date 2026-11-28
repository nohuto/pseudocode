/*
 * XREFs of ?get_Scheme@CCachedLaunchUriRequest@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180166120
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCachedLaunchUriRequest::get_Scheme(CCachedLaunchUriRequest *this, HSTRING__ **value)
{
  void *obj; // rbx
  HRESULT v4; // eax
  HSTRING__ *hstr; // rax
  const char *v6; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::Wrappers::HString scheme; // [rsp+50h] [rbp+18h] BYREF

  try
  {
    *value = 0LL;
    scheme.hstr_ = 0LL;
    obj = this->_callerToken._obj;
    WindowsDeleteString(0LL);
    scheme.hstr_ = 0LL;
    v4 = (*(__int64 (__fastcall **)(void *, Microsoft::WRL::Wrappers::HString *))(*(_QWORD *)obj + 136LL))(obj, &scheme);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x113u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v4);
    hstr = scheme.hstr_;
    scheme.hstr_ = 0LL;
    *value = hstr;
    WindowsDeleteString(scheme.hstr_);
    scheme.hstr_ = 0LL;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x116u,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v6);
  }
  return result;
}
