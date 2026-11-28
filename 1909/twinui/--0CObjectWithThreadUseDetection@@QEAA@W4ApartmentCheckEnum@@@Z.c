/*
 * XREFs of ??0CObjectWithThreadUseDetection@@QEAA@W4ApartmentCheckEnum@@@Z @ 0x180060628
 * Callers:
 *     ??0CImmersiveWindowMessageService@@QEAA@XZ @ 0x18005F160 (--0CImmersiveWindowMessageService@@QEAA@XZ.c)
 *     ??0CImmersiveMonitorManager@@QEAA@XZ @ 0x180060140 (--0CImmersiveMonitorManager@@QEAA@XZ.c)
 *     ??0CAppCrusher@@QEAA@XZ @ 0x18006040C (--0CAppCrusher@@QEAA@XZ.c)
 *     ??0EnterpriseChromeServiceProvider@@QEAA@XZ @ 0x180060530 (--0EnterpriseChromeServiceProvider@@QEAA@XZ.c)
 *     ??0EnterpriseChromeManager@@QEAA@XZ @ 0x1801FAB60 (--0EnterpriseChromeManager@@QEAA@XZ.c)
 *     ??0WinRTInAppBackHandler@@QEAA@XZ @ 0x1803B5300 (--0WinRTInAppBackHandler@@QEAA@XZ.c)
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
