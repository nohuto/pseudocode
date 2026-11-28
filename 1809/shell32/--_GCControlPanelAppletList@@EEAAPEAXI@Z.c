/*
 * XREFs of ??_GCControlPanelAppletList@@EEAAPEAXI@Z @ 0x180465620
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CControlPanelAppletList@@EEAA@XZ @ 0x180465560 (--1CControlPanelAppletList@@EEAA@XZ.c)
 */

struct _DSA **__fastcall CControlPanelAppletList::`scalar deleting destructor'(struct _DSA **this, char a2)
{
  CControlPanelAppletList::~CControlPanelAppletList(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
