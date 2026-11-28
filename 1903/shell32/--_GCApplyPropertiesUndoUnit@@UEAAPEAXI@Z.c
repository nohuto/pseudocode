/*
 * XREFs of ??_GCApplyPropertiesUndoUnit@@UEAAPEAXI@Z @ 0x18025A700
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CPropertyStoreUndoUnit@@MEAA@XZ @ 0x18025A604 (--1CPropertyStoreUndoUnit@@MEAA@XZ.c)
 */

CApplyPropertiesUndoUnit *__fastcall CApplyPropertiesUndoUnit::`scalar deleting destructor'(
        CApplyPropertiesUndoUnit *this,
        char a2)
{
  CPropertyStoreUndoUnit::~CPropertyStoreUndoUnit(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
