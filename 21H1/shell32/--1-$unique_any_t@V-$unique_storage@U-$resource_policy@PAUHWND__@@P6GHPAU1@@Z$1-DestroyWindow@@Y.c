/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHWND__@@P6GHPAU1@@Z$1?DestroyWindow@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x69B5B9F6
 * Callers:
 *     ?ShowProfsvcReminders@CPostBootReminder@@AAEJXZ @ 0x69B5D02A (-ShowProfsvcReminders@CPostBootReminder@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (__stdcall *)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned int,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (__stdcall *)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned int,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>>(
        int *this)
{
  int result; // eax
  BOOL (__stdcall *v2)(HWND); // [esp+4h] [ebp-14h] BYREF
  int v3; // [esp+8h] [ebp-10h] BYREF

  result = *this;
  if ( *this )
  {
    v3 = *this;
    v2 = DestroyWindow;
    return wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  }
  return result;
}
