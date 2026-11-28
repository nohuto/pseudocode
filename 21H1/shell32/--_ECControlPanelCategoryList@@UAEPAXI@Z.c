/*
 * XREFs of ??_ECControlPanelCategoryList@@UAEPAXI@Z @ 0x698EBEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$CDPA_Base@VCControlPanelItem@@V?$CTContainer_PolicyRelease@VCControlPanelItem@@@@@@QAEHXZ @ 0x698EBEE2 (-Destroy@-$CDPA_Base@VCControlPanelItem@@V-$CTContainer_PolicyRelease@VCControlPanelItem@@@@@@QA.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CControlPanelCategoryList *__thiscall CControlPanelCategoryList::`vector deleting destructor'(
        CControlPanelCategoryList *this,
        char a2)
{
  *(_DWORD *)this = &CControlPanelItemListBase::`vftable';
  if ( *((_DWORD *)this + 2) )
    CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::Destroy();
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xC);
  return this;
}
