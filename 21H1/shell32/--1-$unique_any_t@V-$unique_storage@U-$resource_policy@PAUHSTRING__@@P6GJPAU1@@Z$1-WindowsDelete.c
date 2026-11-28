/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1?WindowsDeleteString@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x69A372E8
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x699072A6 (GetPidlsFromTaskbarLayout.c)
 *     ?ShellExecuteNormal@@YGKPAU_SHELLEXECUTEINFOW@@@Z @ 0x69954821 (-ShellExecuteNormal@@YGKPAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?GetPublisherFromAppId@@YGJPBGPAPAG@Z @ 0x69993265 (-GetPublisherFromAppId@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__stdcall *)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned int,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__stdcall *)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned int,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(
        int *this)
{
  int result; // eax
  HRESULT (__stdcall *v2)(HSTRING); // [esp+4h] [ebp-14h] BYREF
  int v3; // [esp+8h] [ebp-10h] BYREF

  result = *this;
  if ( *this )
  {
    v3 = *this;
    v2 = WindowsDeleteString;
    return wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  }
  return result;
}
