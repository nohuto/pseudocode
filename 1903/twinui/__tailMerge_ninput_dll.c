/*
 * XREFs of __tailMerge_ninput_dll @ 0x1800B49BE
 * Callers:
 *     __imp_load_StopInteractionContext @ 0x1800B49B2 (__imp_load_StopInteractionContext.c)
 *     __imp_load_DestroyInteractionContext @ 0x1800B4A3D (__imp_load_DestroyInteractionContext.c)
 *     __imp_load_RemovePointerInteractionContext @ 0x1800B4A4F (__imp_load_RemovePointerInteractionContext.c)
 *     __imp_load_AddPointerInteractionContext @ 0x1800B4A61 (__imp_load_AddPointerInteractionContext.c)
 *     __imp_load_CreateInteractionContext @ 0x1800B4A73 (__imp_load_CreateInteractionContext.c)
 *     __imp_load_RegisterOutputCallbackInteractionContext @ 0x1800B4A85 (__imp_load_RegisterOutputCallbackInteractionContext.c)
 *     __imp_load_SetInteractionConfigurationInteractionContext @ 0x1800B4A97 (__imp_load_SetInteractionConfigurationInteractionContext.c)
 *     __imp_load_SetPropertyInteractionContext @ 0x1800B4AA9 (__imp_load_SetPropertyInteractionContext.c)
 *     __imp_load_SetCrossSlideParametersInteractionContext @ 0x1800B4ABB (__imp_load_SetCrossSlideParametersInteractionContext.c)
 *     __imp_load_ProcessPointerFramesInteractionContext @ 0x1800B4ACD (__imp_load_ProcessPointerFramesInteractionContext.c)
 *     __imp_load_ResetInteractionContext @ 0x1800B4ADF (__imp_load_ResetInteractionContext.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180034E50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ninput_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_NInput_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
