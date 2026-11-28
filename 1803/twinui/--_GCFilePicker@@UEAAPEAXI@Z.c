/*
 * XREFs of ??_GCFilePicker@@UEAAPEAXI@Z @ 0x1802B59B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFilePicker@@UEAA@XZ @ 0x1802B51EC (--1CFilePicker@@UEAA@XZ.c)
 */

LPVOID *__fastcall CFilePicker::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CFilePicker::~CFilePicker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
