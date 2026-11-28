/*
 * XREFs of ??_GCPickerController@@MEAAPEAXI@Z @ 0x1802ACFF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPickerController@@MEAA@XZ @ 0x1802ACA1C (--1CPickerController@@MEAA@XZ.c)
 */

CPickerController *__fastcall CPickerController::`scalar deleting destructor'(CPickerController *this, unsigned int a2)
{
  char v2; // bl

  v2 = a2;
  CPickerController::~CPickerController(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
