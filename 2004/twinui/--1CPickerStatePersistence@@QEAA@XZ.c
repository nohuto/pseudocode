/*
 * XREFs of ??1CPickerStatePersistence@@QEAA@XZ @ 0x1803038EC
 * Callers:
 *     _CPickerController::CPickerController_::_1_::dtor$4 @ 0x1803133CD (_CPickerController--CPickerController_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall CPickerStatePersistence::~CPickerStatePersistence(LPVOID *this)
{
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[1]);
  CoTaskMemFree(*this);
}
