/*
 * XREFs of ?_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x180523A8C
 * Callers:
 *     ?_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x180522C90 (-_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18002EC90 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x1800341F0 (DPA_DeletePtr.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x180462E9C (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderList_Reorder@@YAXPEAU_DPA@@@Z @ 0x180462F0C (-OrderList_Reorder@@YAXPEAU_DPA@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180520460 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x180523790 (-_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 */

void __fastcall CMenuSFToolbar::_MergeSeparator(CMenuSFToolbar *this, struct _DPA *a2, struct _DPA *a3)
{
  int v5; // edi
  int v6; // ebp
  __int64 v7; // r14
  PVOID v8; // rax

  if ( (*((_DWORD *)this + 106) & 0x200) != 0 )
  {
    v5 = 0;
    v6 = 0;
    if ( *(int *)a2 > 0 )
    {
      v7 = 0LL;
      do
      {
        if ( (unsigned int)CMenuSFToolbar::_IsAboveNSSeparator(
                             this,
                             **(const struct _ITEMID_CHILD ***)(v7 + *((_QWORD *)a2 + 1))) )
        {
          if ( v6 != v5 )
          {
            v8 = g_pfn_DPA_DeletePtr(a2, v5);
            DPA_InsertPtr(a2, v6, v8);
          }
          ++v6;
        }
        ++v5;
        v7 += 8LL;
      }
      while ( v5 < *(_DWORD *)a2 );
    }
    OrderList_Reorder(a2);
  }
  CMenuSFToolbar::CallCB(this, 0LL, 0x14u, 0LL, 0LL);
  if ( !*(_DWORD *)a2 )
  {
    if ( *((_QWORD *)this + 27) )
      OrderList_Append(a2, 0LL, 0);
  }
}
