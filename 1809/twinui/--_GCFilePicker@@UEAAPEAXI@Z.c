/*
 * XREFs of ??_GCFilePicker@@UEAAPEAXI@Z @ 0x18031E610
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFilePicker@@UEAA@XZ @ 0x18031DE0C (--1CFilePicker@@UEAA@XZ.c)
 */

LPVOID *__fastcall CFilePicker::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CFilePicker::~CFilePicker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
