/*
 * XREFs of ??_GCFilePickerInvoker@@UEAAPEAXI@Z @ 0x18031E650
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPickerInvoker@@UEAA@XZ @ 0x18031DE48 (--1CPickerInvoker@@UEAA@XZ.c)
 */

CFilePickerInvoker *__fastcall CFilePickerInvoker::`scalar deleting destructor'(CFilePickerInvoker *this, char a2)
{
  CPickerInvoker::~CPickerInvoker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
