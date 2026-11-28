/*
 * XREFs of ?_ModalComplete@CPickerController@@AEAAXXZ @ 0x18036E7DC
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x1803693F0 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x180182598 (-StopMonitoring@CCrashDetector@@QEAAXXZ.c)
 */

void __fastcall CPickerController::_ModalComplete(CPickerController *this)
{
  IShellTaskScheduler *ptr; // rcx

  CCrashDetector::StopMonitoring(&this->_monitorInvokingProcess);
  ptr = this->_spScheduler.ptr_;
  if ( ptr )
    ptr->RemoveTasks(ptr, &GUID_NULL, -1uLL, 0);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&this->_spocFileUpdateResults);
}
