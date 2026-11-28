/*
 * XREFs of ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x180409930
 * Callers:
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x18002C9B8 (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x180078EE8 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180079500 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z @ 0x180079D30 (-GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z.c)
 *     ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x180409280 (-FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CViewGroup::GetItem(CViewGroup *this, unsigned int a2, struct IItem **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 5) + 56LL))(
           *((_QWORD *)this + 5),
           *((unsigned int *)this + 12),
           a2,
           &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
           a3);
}
