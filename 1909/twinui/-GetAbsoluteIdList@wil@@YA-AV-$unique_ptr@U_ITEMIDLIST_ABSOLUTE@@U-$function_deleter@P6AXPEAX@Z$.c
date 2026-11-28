/*
 * XREFs of ?GetAbsoluteIdList@wil@@YA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEAUIShellItem@@@Z @ 0x180158E04
 * Callers:
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z @ 0x180162890 (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
void **__fastcall wil::GetAbsoluteIdList(void **a1, IUnknown *a2)
{
  HRESULT v3; // eax
  void *v4; // rcx
  LPITEMIDLIST v7; // [rsp+38h] [rbp-20h] BYREF
  char v8; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a1 = 0LL;
  v7 = 0LL;
  v8 = 1;
  v3 = SHGetIDListFromObject(a2, &v7);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x44,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\wil\\shellitemhelpers.h",
      (const char *)(unsigned int)v3);
  if ( v8 )
  {
    v4 = *a1;
    *a1 = v7;
    if ( v4 )
      CoTaskMemFree(v4);
  }
  return a1;
}
