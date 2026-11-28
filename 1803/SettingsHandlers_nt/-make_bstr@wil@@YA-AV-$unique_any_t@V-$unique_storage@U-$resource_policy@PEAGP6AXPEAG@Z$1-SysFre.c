/*
 * XREFs of ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x18006FAC8
 * Callers:
 *     ?IsRDFirewallStateEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEA_N@Z @ 0x18006B62C (-IsRDFirewallStateEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEA_N@Z.c)
 * Callees:
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800C0CE4 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
BSTR *__fastcall wil::make_bstr(BSTR *a1)
{
  BSTR v2; // rax
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = SysAllocString(L"@TSMSISrv.dll,-109");
  *a1 = v2;
  if ( !v2 )
  {
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0x1196,
      (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
      v3);
    __debugbreak();
  }
  return a1;
}
