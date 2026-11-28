/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6GHPAX@Z$1?FindClose@@YGH0@Z@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x69971407
 * Callers:
 *     ?PathGetVolumeRoot@@YGJPBGPAGI@Z @ 0x6991B72C (-PathGetVolumeRoot@@YGJPBGPAGI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__stdcall *)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__stdcall *)(void *),&int FindClose(void *)>>>(
        int *this)
{
  int result; // eax
  BOOL (__stdcall *v2)(HANDLE); // [esp+4h] [ebp-18h] BYREF
  int v3; // [esp+8h] [ebp-14h] BYREF

  result = *this;
  if ( *this != -1 )
  {
    if ( result )
    {
      v3 = *this;
      v2 = FindClose;
      return wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
    }
  }
  return result;
}
