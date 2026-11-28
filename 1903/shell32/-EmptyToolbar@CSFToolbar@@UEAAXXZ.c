/*
 * XREFs of ?EmptyToolbar@CSFToolbar@@UEAAXXZ @ 0x180513110
 * Callers:
 *     <none>
 * Callees:
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x180508258 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?InlineDeleteButton@CSFToolbar@@IEAA_JH@Z @ 0x1805134DC (-InlineDeleteButton@CSFToolbar@@IEAA_JH@Z.c)
 */

void __fastcall CSFToolbar::EmptyToolbar(struct _DPA **this)
{
  if ( this[30] )
  {
    while ( CSFToolbar::InlineDeleteButton((CSFToolbar *)this, 0) )
      ;
  }
  OrderList_Destroy(this + 35);
  *((_DWORD *)this + 92) |= 4u;
  *((_DWORD *)this + 84) = 0;
}
