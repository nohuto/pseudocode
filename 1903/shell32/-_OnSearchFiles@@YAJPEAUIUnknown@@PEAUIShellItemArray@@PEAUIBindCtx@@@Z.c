/*
 * XREFs of ?_OnSearchFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023D880
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18005A2D0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     SHFindFiles @ 0x1801F84B0 (SHFindFiles.c)
 */

__int64 __fastcall _OnSearchFiles(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v3 = SHGetIDListFromObject(a1, &ppidl);
  if ( v3 >= 0 )
  {
    v3 = !SHFindFiles(ppidl, 0LL) ? 0x80004005 : 0;
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v3;
}
