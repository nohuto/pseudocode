/*
 * XREFs of ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x180516394
 * Callers:
 *     ?_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180508DF0 (-_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnCommand@CISFBand@@MEAA_J_K_J@Z @ 0x1805097E0 (-_OnCommand@CISFBand@@MEAA_J_K_J@Z.c)
 *     ?_OnDragBegin@CISFBand@@MEAAXHK@Z @ 0x180509920 (-_OnDragBegin@CISFBand@@MEAAXHK@Z.c)
 *     ?_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180509C10 (-_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?GetObjectDDT@CSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x180513160 (-GetObjectDDT@CSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z @ 0x180516570 (-_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z.c)
 *     ?_OnDragBegin@CSFToolbar@@MEAAXHK@Z @ 0x1805168E0 (-_OnDragBegin@CSFToolbar@@MEAAXHK@Z.c)
 *     ?_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1805173F0 (-_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_OnRename@CSFToolbar@@IEAAJPEBUtagPOINT@@H@Z @ 0x1805175E8 (-_OnRename@CSFToolbar@@IEAAJPEBUtagPOINT@@H@Z.c)
 *     ?v_OnOpen@CSFToolbar@@MEAAJHH@Z @ 0x1805180F0 (-v_OnOpen@CSFToolbar@@MEAAJHH@Z.c)
 *     ?_DeleteItem@CMenuSFToolbar@@MEAAJH@Z @ 0x1805230A0 (-_DeleteItem@CMenuSFToolbar@@MEAAJH@Z.c)
 *     ?_OnDragBegin@CMenuSFToolbar@@MEAAXHK@Z @ 0x180524500 (-_OnDragBegin@CMenuSFToolbar@@MEAAXHK@Z.c)
 * Callees:
 *     ILCloneFirst @ 0x180092830 (ILCloneFirst.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x1805143C0 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x1805162EC (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 */

const ITEMIDLIST *__fastcall CSFToolbar::_IDToPidl(CSFToolbar *this, unsigned int a2, int *a3)
{
  const ITEMIDLIST *v3; // rbx
  struct IBDATA *v4; // rax
  IBDATA *v5; // rdi
  const ITEMIDLIST **v6; // rcx

  v3 = 0LL;
  v4 = CSFToolbar::_IDToPibData(this, a2, a3);
  v5 = v4;
  if ( v4 )
  {
    v6 = (const ITEMIDLIST **)*((_QWORD *)v4 + 3);
    if ( v6 )
      v3 = *v6;
    v3 = ILCloneFirst(v3);
    IBDATA::Release(v5);
  }
  return v3;
}
