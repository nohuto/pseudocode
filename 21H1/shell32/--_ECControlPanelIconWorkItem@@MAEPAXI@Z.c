/*
 * XREFs of ??_ECControlPanelIconWorkItem@@MAEPAXI@Z @ 0x69BF0270
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CControlPanelIconWorkItem@@MAE@XZ @ 0x69BF01E1 (--1CControlPanelIconWorkItem@@MAE@XZ.c)
 */

CControlPanelIconWorkItem *__thiscall CControlPanelIconWorkItem::`vector deleting destructor'(
        CControlPanelIconWorkItem *this,
        char a2)
{
  CControlPanelIconWorkItem::~CControlPanelIconWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
