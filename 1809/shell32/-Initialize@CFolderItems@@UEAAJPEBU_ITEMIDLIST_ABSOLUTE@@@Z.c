/*
 * XREFs of ?Initialize@CFolderItems@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180503450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItems::Initialize(struct CFolder **this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  return CFolder_Create2(0LL, a2, 0LL, this + 9);
}
