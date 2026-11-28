/*
 * XREFs of DPA_Sort @ 0x180022980
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180030C4C (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 * Callees:
 *     _DPA_MergeSort @ 0x1800229D0 (_DPA_MergeSort.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

int __fastcall DPA_Sort(_DPA *pdpa, int (__fastcall *pfnCmp)(void *, void *, __int64), __int64 lParam)
{
  SORTPARAMS v4; // [rsp+20h] [rbp-38h] BYREF

  if ( !pfnCmp )
    return 0;
  v4.cp = pdpa->cp;
  v4.pp = pdpa->pp;
  v4.pfnCmp = pfnCmp;
  v4.lParam = lParam;
  return DPA_MergeSort(&v4);
}
