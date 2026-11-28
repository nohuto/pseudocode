/*
 * XREFs of ?_GetProcessFileName@UIProcessSnapshot@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1802446E0
 * Callers:
 *     ??0UIProcessSnapshot@@QEAA@KAEBUtagPOINT@@@Z @ 0x180243944 (--0UIProcessSnapshot@@QEAA@KAEBUtagPOINT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801919D4 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18024389C (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPE.c)
 */

// Hidden C++ exception states: #wind=1
HSTRING *__fastcall UIProcessSnapshot::_GetProcessFileName(HSTRING *a1, DWORD a2)
{
  HANDLE v3; // rbx
  const char *v4; // r9
  DWORD ModuleFileName; // eax
  const char *v6; // r9
  WCHAR Filename[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v3 = OpenProcess(0x410u, 0, a2);
  if ( (((unsigned __int64)v3 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x98,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\uiprocesssnapshot.cpp",
      v4);
    __debugbreak();
  }
  ModuleFileName = K32GetModuleFileNameExW(v3, 0LL, Filename, 0x104u);
  if ( !ModuleFileName )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0xA0,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\uiprocesssnapshot.cpp",
      v6);
    __debugbreak();
  }
  wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
    a1,
    Filename,
    ModuleFileName);
  CloseHandle(v3);
  return a1;
}
