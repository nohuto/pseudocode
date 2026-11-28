/*
 * XREFs of ??_ECControlPanelNavModuleInner@@MEAAPEAXI@Z @ 0x1802F6B80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CControlPanelNavModuleInner@@MEAA@XZ @ 0x1802F6A48 (--1CControlPanelNavModuleInner@@MEAA@XZ.c)
 */

CControlPanelNavModuleInner *__fastcall CControlPanelNavModuleInner::`vector deleting destructor'(
        CControlPanelNavModuleInner *this,
        char a2)
{
  CControlPanelNavModuleInner::~CControlPanelNavModuleInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
