/*
 * XREFs of ??0CObjectWithThreadUseDetection@@QEAA@W4ApartmentCheckEnum@@@Z @ 0x18008AE7C
 * Callers:
 *     ??0CImmersiveWindowMessageService@@QEAA@XZ @ 0x180035D5C (--0CImmersiveWindowMessageService@@QEAA@XZ.c)
 *     ??0CImmersiveMonitorManager@@QEAA@XZ @ 0x18008AAF4 (--0CImmersiveMonitorManager@@QEAA@XZ.c)
 *     ??0CAppCrusher@@QEAA@XZ @ 0x18008AC60 (--0CAppCrusher@@QEAA@XZ.c)
 *     ??0EnterpriseChromeServiceProvider@@QEAA@XZ @ 0x18008AD84 (--0EnterpriseChromeServiceProvider@@QEAA@XZ.c)
 *     ??0EnterpriseChromeManager@@QEAA@XZ @ 0x1801FC04C (--0EnterpriseChromeManager@@QEAA@XZ.c)
 *     ??0WinRTInAppBackHandler@@QEAA@XZ @ 0x1803B6320 (--0WinRTInAppBackHandler@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CObjectWithThreadUseDetection::CObjectWithThreadUseDetection(
        CObjectWithThreadUseDetection *this,
        ApartmentCheckEnum check)
{
  this->_dwApartmentId = -2;
  this->_check = check;
  InitializeCriticalSection(&this->_cs);
}
