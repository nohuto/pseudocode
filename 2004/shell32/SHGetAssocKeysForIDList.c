/*
 * XREFs of SHGetAssocKeysForIDList @ 0x18001A648
 * Callers:
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x18000677C (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     SHOpenPropSheetW @ 0x1802B7E80 (SHOpenPropSheetW.c)
 * Callees:
 *     SHGetAssocKeys @ 0x18001A6D0 (SHGetAssocKeys.c)
 *     SHGetUIObjectOf @ 0x18004C20C (SHGetUIObjectOf.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetAssocKeysForIDList(const ITEMIDLIST *a1, HKEY *a2)
{
  DWORD v3; // ebx
  IQueryAssociations *pqa; // [rsp+20h] [rbp-18h]

  v3 = 0;
  if ( (int)SHGetUIObjectOf(a1) >= 0 )
  {
    v3 = SHGetAssocKeys(pqa, a2, 0x40u);
    ((void (__fastcall *)())pqa->lpVtbl->GetKey)();
  }
  return v3;
}
