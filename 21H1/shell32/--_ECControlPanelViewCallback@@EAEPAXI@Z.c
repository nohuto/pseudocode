/*
 * XREFs of ??_ECControlPanelViewCallback@@EAEPAXI@Z @ 0x69BA9604
 * Callers:
 *     ??_ECControlPanelViewCallback@@GBA@AEPAXI@Z @ 0x699AF540 (--_ECControlPanelViewCallback@@GBA@AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CControlPanelViewCallback@@EAE@XZ @ 0x69BA958E (--1CControlPanelViewCallback@@EAE@XZ.c)
 */

CControlPanelViewCallback *__thiscall CControlPanelViewCallback::`vector deleting destructor'(
        CControlPanelViewCallback *this,
        char a2)
{
  CControlPanelViewCallback::~CControlPanelViewCallback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
