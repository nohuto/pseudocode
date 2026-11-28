/*
 * XREFs of __tailMerge_duser_dll @ 0x1800A2B36
 * Callers:
 *     __imp_load_DeleteHandle @ 0x1800A2B2A (__imp_load_DeleteHandle.c)
 *     __imp_load_CreateAction @ 0x1800A2BB5 (__imp_load_CreateAction.c)
 *     __imp_load_GetGadgetRect @ 0x1800A2BC7 (__imp_load_GetGadgetRect.c)
 *     __imp_load_SetGadgetStyle @ 0x1800A2BD9 (__imp_load_SetGadgetStyle.c)
 *     __imp_load_FindGadgetFromPoint @ 0x1800A2BEB (__imp_load_FindGadgetFromPoint.c)
 *     __imp_load_AddLayeredRef @ 0x1800A2BFD (__imp_load_AddLayeredRef.c)
 *     __imp_load_SetGadgetFlags @ 0x1800A2C0F (__imp_load_SetGadgetFlags.c)
 *     __imp_load_ReleaseLayeredRef @ 0x1800A2C21 (__imp_load_ReleaseLayeredRef.c)
 *     __imp_load_PeekMessageExW @ 0x1800A2C33 (__imp_load_PeekMessageExW.c)
 *     __imp_load_WaitMessageEx @ 0x1800A2C45 (__imp_load_WaitMessageEx.c)
 *     __imp_load_InvalidateGadget @ 0x1800A2C57 (__imp_load_InvalidateGadget.c)
 *     __imp_load_InvalidateLayeredDescendants @ 0x1800A2C69 (__imp_load_InvalidateLayeredDescendants.c)
 *     __imp_load_ChangeCurrentAnimationScenario @ 0x1800A2C7B (__imp_load_ChangeCurrentAnimationScenario.c)
 *     __imp_load_InitGadgets @ 0x1800A2C8D (__imp_load_InitGadgets.c)
 *     __imp_load_DUserPostEvent @ 0x1800A2C9F (__imp_load_DUserPostEvent.c)
 *     __imp_load_DUserSendEvent @ 0x1800A2CB1 (__imp_load_DUserSendEvent.c)
 *     __imp_load_SetTransitionVisualProperties @ 0x1800A2CC3 (__imp_load_SetTransitionVisualProperties.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180081AE0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_duser_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_DUser_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
