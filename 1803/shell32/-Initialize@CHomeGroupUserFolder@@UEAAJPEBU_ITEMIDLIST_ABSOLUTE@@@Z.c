/*
 * XREFs of ?Initialize@CHomeGroupUserFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804114E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008CC34 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHGetNameFromIDList @ 0x18009AAE0 (SHGetNameFromIDList.c)
 */

HRESULT __fastcall CHomeGroupUserFolder::Initialize(CHomeGroupUserFolder *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  void *v4; // rcx
  HRESULT result; // eax

  SafeRelease<IShellFolder3>((__int64 *)this + 7);
  *((_BYTE *)this + 48) = 0;
  CoTaskMemFree(*((LPVOID *)this + 11));
  v4 = (void *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 11) = 0LL;
  CoTaskMemFree(v4);
  result = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)this + 10);
  if ( result >= 0 )
    return SHGetNameFromIDList(*((LPCITEMIDLIST *)this + 10), SIGDN_PARENTRELATIVE, (PWSTR *)this + 11);
  return result;
}
