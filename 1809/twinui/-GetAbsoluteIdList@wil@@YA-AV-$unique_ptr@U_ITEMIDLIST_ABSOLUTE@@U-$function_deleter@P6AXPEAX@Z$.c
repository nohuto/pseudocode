/*
 * XREFs of ?GetAbsoluteIdList@wil@@YA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEAUIShellItem@@@Z @ 0x18013B224
 * Callers:
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z @ 0x180147638 (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
LPITEMIDLIST *__fastcall wil::GetAbsoluteIdList(LPITEMIDLIST *a1, IUnknown *a2)
{
  HRESULT v3; // eax
  LPITEMIDLIST v4; // rbx
  LPITEMIDLIST v5; // rcx
  LPITEMIDLIST v8; // [rsp+38h] [rbp-20h] BYREF
  char v9; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a1 = 0LL;
  v8 = 0LL;
  v9 = 1;
  v3 = SHGetIDListFromObject(a2, &v8);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      68LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\wil\\shellitemhelpers.h",
      (const char *)(unsigned int)v3);
  if ( v9 )
  {
    v4 = v8;
    v5 = *a1;
    if ( v8 != *a1 )
    {
      if ( v5 )
        CoTaskMemFree(v5);
      *a1 = v4;
    }
  }
  return a1;
}
