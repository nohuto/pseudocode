/*
 * XREFs of ??1?$out_param_ptr_t@PAPAXV?$unique_ptr@UEXP_DARWIN_LINK@@U?$function_deleter@P6GPAXPAX@Z$1?LocalFree@@YGPAX0@Z@wil@@@wistd@@@details@wil@@QAE@XZ @ 0x69C3ED8B
 * Callers:
 *     ?GetPathFromLinkFile@@YGJPBGPAPAG@Z @ 0x69C3EF5A (-GetPathFromLinkFile@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void **__thiscall wil::details::out_param_ptr_t<void * *,wistd::unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (__stdcall *)(void *),&void * LocalFree(void *)>>>::~out_param_ptr_t<void * *,wistd::unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (__stdcall *)(void *),&void * LocalFree(void *)>>>(
        void ***this)
{
  void **result; // eax
  void *v2; // esi

  if ( *((_BYTE *)this + 8) )
  {
    result = this[1];
    v2 = **this;
    **this = result;
    if ( v2 )
      return (void **)LocalFree(v2);
  }
  return result;
}
