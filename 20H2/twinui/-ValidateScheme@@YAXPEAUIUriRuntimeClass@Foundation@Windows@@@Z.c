/*
 * XREFs of ?ValidateScheme@@YAXPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180175610
 * Callers:
 *     ?ParseFromUri@ParsedAppLaunchUri@@SA?AV1@PEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180175058 (-ParseFromUri@ParsedAppLaunchUri@@SA-AV1@PEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C0C78 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ValidateScheme(struct Windows::Foundation::IUriRuntimeClass *a1)
{
  int v2; // eax
  const WCHAR *StringRawBuffer; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+8h] BYREF

  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v2 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a1 + 136LL))(
         a1,
         &string);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x11,
      (__int64)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      (const char *)(unsigned int)v2);
    __debugbreak();
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"windows.AppLaunch", -1, 1) != 2 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x14,
      (__int64)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      (const char *)0x80070057LL);
  WindowsDeleteString(string);
}
