/*
 * XREFs of ??_GCControlPanelCategoryViewCallback@@EAEPAXI@Z @ 0x698F394E
 * Callers:
 *     ??_ECControlPanelCategoryViewCallback@@GBA@AEPAXI@Z @ 0x699AE7D0 (--_ECControlPanelCategoryViewCallback@@GBA@AEPAXI@Z.c)
 * Callees:
 *     ??1CControlPanelCategoryViewCallback@@EAE@XZ @ 0x698F3972 (--1CControlPanelCategoryViewCallback@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CControlPanelCategoryViewCallback *__thiscall CControlPanelCategoryViewCallback::`scalar deleting destructor'(
        CControlPanelCategoryViewCallback *this,
        char a2)
{
  CControlPanelCategoryViewCallback::~CControlPanelCategoryViewCallback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x2C);
  return this;
}
