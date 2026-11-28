/*
 * XREFs of ??_GCFilePicker@@UEAAPEAXI@Z @ 0x18030EBD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFilePicker@@UEAA@XZ @ 0x18030E2DC (--1CFilePicker@@UEAA@XZ.c)
 */

LPVOID *__fastcall CFilePicker::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CFilePicker::~CFilePicker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
