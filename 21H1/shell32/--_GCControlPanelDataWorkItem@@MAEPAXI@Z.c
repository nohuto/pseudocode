/*
 * XREFs of ??_GCControlPanelDataWorkItem@@MAEPAXI@Z @ 0x698C2480
 * Callers:
 *     <none>
 * Callees:
 *     ??1CControlPanelDataWorkItem@@MAE@XZ @ 0x698C2556 (--1CControlPanelDataWorkItem@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CControlPanelDataWorkItem *__thiscall CControlPanelDataWorkItem::`scalar deleting destructor'(
        CControlPanelDataWorkItem *this,
        char a2)
{
  CControlPanelDataWorkItem::~CControlPanelDataWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x4C);
  return this;
}
