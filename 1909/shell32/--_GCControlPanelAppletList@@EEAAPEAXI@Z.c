/*
 * XREFs of ??_GCControlPanelAppletList@@EEAAPEAXI@Z @ 0x180466F70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CControlPanelAppletList@@EEAA@XZ @ 0x180466EB0 (--1CControlPanelAppletList@@EEAA@XZ.c)
 */

struct _DSA **__fastcall CControlPanelAppletList::`scalar deleting destructor'(struct _DSA **this, char a2)
{
  CControlPanelAppletList::~CControlPanelAppletList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
