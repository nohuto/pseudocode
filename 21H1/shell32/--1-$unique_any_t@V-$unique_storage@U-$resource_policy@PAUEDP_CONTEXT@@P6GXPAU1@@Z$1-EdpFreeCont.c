/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUEDP_CONTEXT@@P6GXPAU1@@Z$1?EdpFreeContext@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x69AC6412
 * Callers:
 *     ?CanCallerAccessFileContents@EdpHelpers@@YGJPAUIShellItem@@@Z @ 0x69AC65C2 (-CanCallerAccessFileContents@EdpHelpers@@YGJPAUIShellItem@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (__stdcall *)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned int,0>,EDP_CONTEXT *,EDP_CONTEXT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (__stdcall *)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned int,0>,EDP_CONTEXT *,EDP_CONTEXT *,0,std::nullptr_t>>>(
        int *this)
{
  int result; // eax
  _DWORD (__stdcall *v2)(_DWORD); // [esp+4h] [ebp-14h] BYREF
  int v3; // [esp+8h] [ebp-10h] BYREF

  result = *this;
  if ( *this )
  {
    v3 = *this;
    v2 = EdpFreeContext;
    return wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  }
  return result;
}
