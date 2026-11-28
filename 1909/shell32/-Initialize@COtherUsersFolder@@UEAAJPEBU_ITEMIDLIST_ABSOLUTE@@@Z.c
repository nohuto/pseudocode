/*
 * XREFs of ?Initialize@COtherUsersFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800FF250
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall COtherUsersFolder::Initialize(COtherUsersFolder *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  SafeRelease<IShellItemArray>((__int64 *)this + 11);
  *((_BYTE *)this + 80) = 0;
  CoTaskMemFree(*((LPVOID *)this + 15));
  return SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)this + 15);
}
