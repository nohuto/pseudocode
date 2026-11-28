/*
 * XREFs of ??_GCInputMethodsData@@UEAAPEAXI@Z @ 0x1800FF6A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputMethodsData@@UEAA@XZ @ 0x1800FF528 (--1CInputMethodsData@@UEAA@XZ.c)
 */

CInputMethodsData *__fastcall CInputMethodsData::`scalar deleting destructor'(CInputMethodsData *this, char a2)
{
  CInputMethodsData::~CInputMethodsData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
