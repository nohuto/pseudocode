/*
 * XREFs of ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x18053E490
 * Callers:
 *     ?_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x18054CCE0 (-_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180090A30 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x180098B70 (DPA_DeletePtr.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z @ 0x18048A158 (-OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z @ 0x18048A198 (-OrderItem_Free@@YAXPEAUORDERITEM@@H@Z.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18053DFE0 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z @ 0x1805417A8 (-_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z.c)
 *     DPA_GetPtrIndex @ 0x1805595B0 (DPA_GetPtrIndex.c)
 */

__int64 __fastcall CSFToolbar::_AddPidl(HDPA *this, struct _ITEMID_CHILD *a2, char a3, int a4)
{
  unsigned int PtrIndex; // esi
  struct ORDERITEM *v8; // rax
  struct ORDERITEM *v9; // rdi
  int inserted; // ebp
  IBDATA *v11; // rax

  PtrIndex = a4;
  if ( this[35] && (v8 = OrderItem_Create(a2, a4), (v9 = v8) != 0LL) )
  {
    inserted = DPA_InsertPtr(this[35], PtrIndex, v8);
    if ( inserted != -1 )
    {
      ++*((_DWORD *)this + 93);
      if ( ((_DWORD)this[46] & 0x10000) == 0 && (a3 & 1) == 0 )
      {
        CSFToolbar::_SortDPA((CSFToolbar *)this, this[35]);
        PtrIndex = g_pfn_DPA_GetPtrIndex(this[35], v9);
      }
      v11 = (IBDATA *)(*((__int64 (__fastcall **)(HDPA *, struct ORDERITEM *, _QWORD, _QWORD))*this + 11))(
                        this,
                        v9,
                        PtrIndex,
                        0LL);
      if ( v11 )
      {
        IBDATA::Release(v11);
        return 1LL;
      }
      g_pfn_DPA_DeletePtr(this[35], inserted);
    }
    OrderItem_Free((LPVOID *)v9, 1);
  }
  else
  {
    CoTaskMemFree(a2);
  }
  return 0LL;
}
