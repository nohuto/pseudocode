/*
 * XREFs of ??1?$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ @ 0x18020EA04
 * Callers:
 *     _CPickerController::CPickerController_::_1_::dtor$36 @ 0x1802BAE2A (_CPickerController--CPickerController_--_1_--dtor$36.c)
 * Callees:
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x18020EC80 (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 */

shell::TaskScheduler *__fastcall CAutoMemPtr<shell::TaskScheduler>::~CAutoMemPtr<shell::TaskScheduler>(
        shell::TaskScheduler **a1,
        unsigned int a2)
{
  shell::TaskScheduler *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (shell::TaskScheduler *)shell::TaskScheduler::`scalar deleting destructor'(result, a2);
  return result;
}
