/*
 * XREFs of ??0CObjectWithThreadUseDetection@@QEAA@W4ApartmentCheckEnum@@@Z @ 0x1800B2F88
 * Callers:
 *     ??0CAppCrusher@@QEAA@XZ @ 0x1800B2CD0 (--0CAppCrusher@@QEAA@XZ.c)
 *     ??0EnterpriseChromeServiceProvider@@QEAA@XZ @ 0x1801881B4 (--0EnterpriseChromeServiceProvider@@QEAA@XZ.c)
 *     ??0EnterpriseChromeManager@@QEAA@XZ @ 0x1801897BC (--0EnterpriseChromeManager@@QEAA@XZ.c)
 *     ??0CImmersiveMonitorManager@@QEAA@XZ @ 0x18024D52C (--0CImmersiveMonitorManager@@QEAA@XZ.c)
 *     ??0WinRTInAppBackHandler@@QEAA@XZ @ 0x1803336B8 (--0WinRTInAppBackHandler@@QEAA@XZ.c)
 *     ??0CImmersiveWindowMessageService@@QEAA@XZ @ 0x180397B8C (--0CImmersiveWindowMessageService@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CObjectWithThreadUseDetection::CObjectWithThreadUseDetection(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 40) = -2;
  *(_DWORD *)(a1 + 44) = a2;
  InitializeCriticalSection((LPCRITICAL_SECTION)a1);
  return a1;
}
