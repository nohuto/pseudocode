/*
 * XREFs of ?EscapeString@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIUriEscapeStatics@Foundation@Windows@@PEBG@Z @ 0x180193E3C
 * Callers:
 *     ?CreateAppLaunchUriFromComponents@@YA?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEBG00@Z @ 0x180193B6C (-CreateAppLaunchUriFromComponents@@YA-AV-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Micr.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180055B4C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
WCHAR *__fastcall EscapeString(WCHAR *a1, __int64 a2, const WCHAR *a3)
{
  __int64 v5; // rbx
  int v6; // eax
  WCHAR *StringRawBuffer; // rax
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  int v10; // [rsp+28h] [rbp-48h]
  const WCHAR *v11[3]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v12[32]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v11[1] = (const WCHAR *)-2LL;
  v11[2] = a1;
  v11[0] = a3;
  *((_QWORD *)a1 + 3) = 7LL;
  *((_QWORD *)a1 + 2) = 0LL;
  *a1 = 0;
  v10 = 1;
  if ( a3 )
  {
    v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v12, v11, (unsigned int)a3);
    WindowsDeleteString(0LL);
    string = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a2 + 56LL))(
           a2,
           *(_QWORD *)(v5 + 24),
           &string);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2A,
        (__int64)"shell\\twinui\\centennial\\appexecutionuri.cpp",
        (const char *)(unsigned int)v6);
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
    std::wstring::assign(a1, StringRawBuffer);
    WindowsDeleteString(string);
  }
  return a1;
}
