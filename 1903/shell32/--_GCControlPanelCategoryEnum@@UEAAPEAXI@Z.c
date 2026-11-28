/*
 * XREFs of ??_GCControlPanelCategoryEnum@@UEAAPEAXI@Z @ 0x1800F00C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEnumIDListBase@@MEAA@XZ @ 0x1800F00FC (--1CEnumIDListBase@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CControlPanelCategoryEnum *__fastcall CControlPanelCategoryEnum::`scalar deleting destructor'(
        CControlPanelCategoryEnum *this,
        char a2)
{
  CEnumIDListBase::~CEnumIDListBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x28uLL);
  return this;
}
