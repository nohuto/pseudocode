/*
 * XREFs of ??_GCFilePicker@@UEAAPEAXI@Z @ 0x18033E5C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFilePicker@@UEAA@XZ @ 0x18033DD64 (--1CFilePicker@@UEAA@XZ.c)
 */

CFilePicker *__fastcall CFilePicker::`scalar deleting destructor'(CFilePicker *this, char a2)
{
  CFilePicker::~CFilePicker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
