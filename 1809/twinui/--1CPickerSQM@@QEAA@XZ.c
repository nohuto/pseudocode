/*
 * XREFs of ??1CPickerSQM@@QEAA@XZ @ 0x18031519C
 * Callers:
 *     _CPickerController::CPickerController_::_1_::dtor$8 @ 0x180323986 (_CPickerController--CPickerController_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

void __fastcall CPickerSQM::~CPickerSQM(LPVOID *this)
{
  CoTaskMemFree(this[5]);
  CoTaskMemFree(this[4]);
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[1]);
  CoTaskMemFree(*this);
}
