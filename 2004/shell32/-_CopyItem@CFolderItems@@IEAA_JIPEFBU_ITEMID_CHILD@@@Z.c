/*
 * XREFs of ?_CopyItem@CFolderItems@@IEAA_JIPEFBU_ITEMID_CHILD@@@Z @ 0x18052F270
 * Callers:
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x18052F2E0 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180090A30 (DPA_InsertPtr.c)
 *     ILCloneFirst @ 0x180095850 (ILCloneFirst.c)
 */

LPITEMIDLIST __fastcall CFolderItems::_CopyItem(HDPA *this, int a2, const ITEMIDLIST *a3)
{
  LPITEMIDLIST v5; // rax
  LPITEMIDLIST v6; // rbx

  v5 = ILCloneFirst(a3);
  v6 = v5;
  if ( v5 && DPA_InsertPtr(this[11], a2, v5) == -1 )
  {
    CoTaskMemFree(v6);
    return 0LL;
  }
  return v6;
}
