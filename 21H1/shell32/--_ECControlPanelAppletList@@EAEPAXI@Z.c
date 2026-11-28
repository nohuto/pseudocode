/*
 * XREFs of ??_ECControlPanelAppletList@@EAEPAXI@Z @ 0x698EBDE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CControlPanelAppletList@@EAE@XZ @ 0x698EBE04 (--1CControlPanelAppletList@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CControlPanelAppletList *__thiscall CControlPanelAppletList::`vector deleting destructor'(
        CControlPanelAppletList *this,
        char a2)
{
  CControlPanelAppletList::~CControlPanelAppletList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
