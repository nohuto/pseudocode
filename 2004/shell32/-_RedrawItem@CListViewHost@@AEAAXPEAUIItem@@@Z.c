/*
 * XREFs of ?_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z @ 0x180431980
 * Callers:
 *     ?OnItemChanging@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x18042CF20 (-OnItemChanging@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z.c)
 * Callees:
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x18009F958 (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_RedrawItem(CListViewHost *this, struct IItem *a2)
{
  unsigned int v3; // eax

  v3 = CListViewHost::ItemToListViewIndex(this, a2);
  if ( v3 != -1 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 110) + 408LL))(
      *((_QWORD *)this + 110),
      v3,
      v3);
}
