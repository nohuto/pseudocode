/*
 * XREFs of ?GetAbsoluteIdList@wil@@YA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEAUIShellItem@@@Z @ 0x180159714
 * Callers:
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z @ 0x1801633C0 (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *__fastcall wil::GetAbsoluteIdList(
        wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *result,
        IShellItem *item)
{
  int v3; // eax
  _ITEMIDLIST_ABSOLUTE *value; // rcx
  _ITEMIDLIST_ABSOLUTE *v7; // [rsp+38h] [rbp-20h] BYREF
  char v8; // [rsp+40h] [rbp-18h]
  void *retaddr; // [rsp+58h] [rbp+0h]

  result->__ptr_.__value_ = 0LL;
  v7 = 0LL;
  v8 = 1;
  v3 = SHGetIDListFromObject(item, &v7);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x44u,
      "internal\\onecoreuapshell\\private\\inc\\wil\\shellitemhelpers.h",
      v3);
  if ( v8 )
  {
    value = result->__ptr_.__value_;
    result->__ptr_.__value_ = v7;
    if ( value )
      CoTaskMemFree(value);
  }
  return result;
}
