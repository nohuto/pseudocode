/*
 * XREFs of ?Initialize@CHomeGroupUserFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180483860
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18006ED14 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHGetNameFromIDList @ 0x180093140 (SHGetNameFromIDList.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

HRESULT __fastcall CHomeGroupUserFolder::Initialize(CHomeGroupUserFolder *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  void *v4; // rcx
  HRESULT result; // eax

  SafeRelease<IShellItemArray>((__int64 *)this + 7);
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
