/*
 * XREFs of ??0CObjectWithThreadUseDetection@@QEAA@W4ApartmentCheckEnum@@@Z @ 0x180060F34
 * Callers:
 *     ??0CImmersiveWindowMessageService@@QEAA@XZ @ 0x18006031C (--0CImmersiveWindowMessageService@@QEAA@XZ.c)
 *     ??0CImmersiveMonitorManager@@QEAA@XZ @ 0x180060BB4 (--0CImmersiveMonitorManager@@QEAA@XZ.c)
 *     ??0CAppCrusher@@QEAA@XZ @ 0x180060D18 (--0CAppCrusher@@QEAA@XZ.c)
 *     ??0EnterpriseChromeServiceProvider@@QEAA@XZ @ 0x180060E3C (--0EnterpriseChromeServiceProvider@@QEAA@XZ.c)
 *     ??0EnterpriseChromeManager@@QEAA@XZ @ 0x1801E3870 (--0EnterpriseChromeManager@@QEAA@XZ.c)
 *     ??0WinRTInAppBackHandler@@QEAA@XZ @ 0x18039541C (--0WinRTInAppBackHandler@@QEAA@XZ.c)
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
