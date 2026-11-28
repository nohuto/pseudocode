/*
 * XREFs of ?GetPidl@CExplorerBrowser@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180203AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008CC34 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CExplorerBrowser::GetPidl(CExplorerBrowser *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  const struct _ITEMIDLIST_RELATIVE *v2; // rcx
  __int64 result; // rax

  v2 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 22);
  result = 2147500037LL;
  if ( v2 )
    return SHILClone(v2, a2);
  return result;
}
