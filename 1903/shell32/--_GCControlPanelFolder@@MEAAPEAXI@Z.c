/*
 * XREFs of ??_GCControlPanelFolder@@MEAAPEAXI@Z @ 0x180087940
 * Callers:
 *     <none>
 * Callees:
 *     ??1CControlPanelFolder@@MEAA@XZ @ 0x18008797C (--1CControlPanelFolder@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CControlPanelFolder *__fastcall CControlPanelFolder::`scalar deleting destructor'(CControlPanelFolder *this, char a2)
{
  CControlPanelFolder::~CControlPanelFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xE0uLL);
  return this;
}
