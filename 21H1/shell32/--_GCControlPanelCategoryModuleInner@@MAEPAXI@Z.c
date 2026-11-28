/*
 * XREFs of ??_GCControlPanelCategoryModuleInner@@MAEPAXI@Z @ 0x698F3BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CControlPanelCategoryModuleInner@@MAE@XZ @ 0x698F3BD7 (--1CControlPanelCategoryModuleInner@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CControlPanelCategoryModuleInner *__thiscall CControlPanelCategoryModuleInner::`scalar deleting destructor'(
        CControlPanelCategoryModuleInner *this,
        char a2)
{
  CControlPanelCategoryModuleInner::~CControlPanelCategoryModuleInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x120);
  return this;
}
