/*
 * XREFs of DPA_Destroy @ 0x1803ECD90
 * Callers:
 *     ??1?$CDPA@UImmersiveMonitorInfo@@V?$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QEAA@XZ @ 0x1802A79A0 (--1-$CDPA@UImmersiveMonitorInfo@@V-$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QEAA@XZ.c)
 *     ??1CImmersiveMonitorManager@@EEAA@XZ @ 0x1802A7C3C (--1CImmersiveMonitorManager@@EEAA@XZ.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x1802E2004 (--1CConditionEvaluator@@UEAA@XZ.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x180303FFC (--1CFilterCondition@@AEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180304D88 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     DPA_DestroyCallback @ 0x1803ECDF0 (DPA_DestroyCallback.c)
 *     ?Destroy@?$CDPA_Base@UtagRGBQUAD@@V?$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QEAAHXZ @ 0x1804072D0 (-Destroy@-$CDPA_Base@UtagRGBQUAD@@V-$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QEAAHXZ.c)
 *     ?_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z @ 0x1804075A4 (-_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x18008BA40 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 */

BOOL __stdcall DPA_Destroy(HDPA hdpa)
{
  BOOL v1; // ebx
  void *v4; // rdx

  v1 = 0;
  if ( !hdpa )
    return 1;
  v4 = (void *)*((_QWORD *)hdpa + 1);
  if ( v4 && (int)CCv6s_HeapFree(*((void **)hdpa + 2), v4) < 0 )
    return 0;
  LOBYTE(v1) = (int)CCv6s_HeapFree(*((void **)hdpa + 2), hdpa) >= 0;
  return v1;
}
