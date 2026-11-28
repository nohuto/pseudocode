/*
 * XREFs of _CPickerController::CPickerController_::_1_::dtor$36 @ 0x180343A12
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPickerController::CPickerController_::_1_::dtor_36(__int64 a1, __int64 a2)
{
  CAutoMemPtr<shell::TaskScheduler>::~CAutoMemPtr<shell::TaskScheduler>(
    (CAutoMemPtr<shell::TaskScheduler> *)(*(_QWORD *)(a2 + 64) + 960LL),
    a2);
}
