/*
 * XREFs of ?get_Scheme@CCachedLaunchUriRequest@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180165610
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCachedLaunchUriRequest::get_Scheme(CCachedLaunchUriRequest *this, HSTRING *a2)
{
  __int64 v3; // rbx
  int v4; // eax
  HSTRING v5; // rax
  const char *v6; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  try
  {
    *a2 = 0LL;
    string = 0LL;
    v3 = *((_QWORD *)this + 12);
    WindowsDeleteString(0LL);
    string = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v3 + 136LL))(v3, &string);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x115,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v4);
    v5 = string;
    string = 0LL;
    *a2 = v5;
    WindowsDeleteString(string);
    string = 0LL;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x118,
                           (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v6);
  }
  return result;
}
