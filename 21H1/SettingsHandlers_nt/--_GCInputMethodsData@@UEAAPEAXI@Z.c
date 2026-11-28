/*
 * XREFs of ??_GCInputMethodsData@@UEAAPEAXI@Z @ 0x1800FDA00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputMethodsData@@UEAA@XZ @ 0x1800FD888 (--1CInputMethodsData@@UEAA@XZ.c)
 */

CInputMethodsData *__fastcall CInputMethodsData::`scalar deleting destructor'(CInputMethodsData *this, char a2)
{
  CInputMethodsData::~CInputMethodsData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
