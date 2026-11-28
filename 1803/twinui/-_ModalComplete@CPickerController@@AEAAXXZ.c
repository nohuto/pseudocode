/*
 * XREFs of ?_ModalComplete@CPickerController@@AEAAXXZ @ 0x1802B2BF4
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x1802AD7E0 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x1800C1F18 (-StopMonitoring@CCrashDetector@@QEAAXXZ.c)
 */

void __fastcall CPickerController::_ModalComplete(CPickerController *this)
{
  __int64 v2; // rcx

  CCrashDetector::StopMonitoring((CPickerController *)((char *)this + 400));
  v2 = *((_QWORD *)this + 78);
  if ( v2 )
    (*(void (__fastcall **)(__int64, GUID *, __int64, _QWORD))(*(_QWORD *)v2 + 32LL))(v2, &GUID_NULL, -1LL, 0LL);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)this + 31);
}
