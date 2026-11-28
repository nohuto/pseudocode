/*
 * XREFs of ??1CPickerSQM@@QEAA@XZ @ 0x1802ACDC8
 * Callers:
 *     _CPickerController::CPickerController_::_1_::dtor$8 @ 0x1802BAC16 (_CPickerController--CPickerController_--_1_--dtor$8.c)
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
