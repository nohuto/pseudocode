/*
 * XREFs of ??_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z @ 0x180304750
 * Callers:
 *     ??1CWaitForApplications@@QEAA@XZ @ 0x180304564 (--1CWaitForApplications@@QEAA@XZ.c)
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x18030B638 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x180326A20 (-_PerformWait@CWaitForApplications@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

CWaitForApplications::WaitInfo *__fastcall CWaitForApplications::WaitInfo::`scalar deleting destructor'(
        CWaitForApplications::WaitInfo *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
  return this;
}
