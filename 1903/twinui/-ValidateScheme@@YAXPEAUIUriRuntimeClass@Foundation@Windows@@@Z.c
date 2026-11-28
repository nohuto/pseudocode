/*
 * XREFs of ?ValidateScheme@@YAXPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180195928
 * Callers:
 *     ?ParseFromUri@ParsedAppLaunchUri@@SA?AV1@PEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180195370 (-ParseFromUri@ParsedAppLaunchUri@@SA-AV1@PEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ValidateScheme(Windows::Foundation::IUriRuntimeClass *uri)
{
  HRESULT v2; // eax
  const wchar_t *StringRawBuffer; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::Wrappers::HString scheme; // [rsp+50h] [rbp+8h] BYREF

  scheme.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  scheme.hstr_ = 0LL;
  v2 = uri->get_SchemeName(uri, (HSTRING__ **)&scheme);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x11u, "shell\\twinui\\centennial\\appexecutionuri.cpp", v2);
    __debugbreak();
  }
  StringRawBuffer = WindowsGetStringRawBuffer(scheme.hstr_, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"windows.AppLaunch", -1, 1) != 2 )
    wil::details::in1diag3::Throw_Hr(retaddr, 0x14u, "shell\\twinui\\centennial\\appexecutionuri.cpp", -2147024809);
  WindowsDeleteString(scheme.hstr_);
}
