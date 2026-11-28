/*
 * XREFs of ??_GCControlPanelNavModuleInner@@MAEPAXI@Z @ 0x69B351F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CControlPanelNavModuleInner@@MAE@XZ @ 0x69B3506D (--1CControlPanelNavModuleInner@@MAE@XZ.c)
 */

CControlPanelNavModuleInner *__thiscall CControlPanelNavModuleInner::`scalar deleting destructor'(
        CControlPanelNavModuleInner *this,
        char a2)
{
  CControlPanelNavModuleInner::~CControlPanelNavModuleInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
