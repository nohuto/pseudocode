/*
 * XREFs of ?WlStateMachineRun@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140082314
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WlStateMachineRun(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int *a2)
{
  return StateMachineRun((__int64)a1, (__int64)a1, a2);
}
