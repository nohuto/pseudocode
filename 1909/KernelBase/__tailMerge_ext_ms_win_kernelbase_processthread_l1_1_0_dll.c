/*
 * XREFs of __tailMerge_ext_ms_win_kernelbase_processthread_l1_1_0_dll @ 0x18008CD4D
 * Callers:
 *     __imp_load_BasepReleaseAppXContext @ 0x18008CD41 (__imp_load_BasepReleaseAppXContext.c)
 *     __imp_load_BasepAppXExtension @ 0x18008CE20 (__imp_load_BasepAppXExtension.c)
 *     __imp_load_BasepAppContainerEnvironmentExtension @ 0x18008CE32 (__imp_load_BasepAppContainerEnvironmentExtension.c)
 *     __imp_load_BasepQueryModuleChpeSettings @ 0x18008CE44 (__imp_load_BasepQueryModuleChpeSettings.c)
 *     __imp_load_BaseIsDosApplication @ 0x18008CE56 (__imp_load_BaseIsDosApplication.c)
 *     __imp_load_BasepCheckWinSaferRestrictions @ 0x18008CE68 (__imp_load_BasepCheckWinSaferRestrictions.c)
 *     __imp_load_NtVdm64CreateProcessInternalW @ 0x18008CE7A (__imp_load_NtVdm64CreateProcessInternalW.c)
 *     __imp_load_RaiseInvalid16BitExeError @ 0x18008CE8C (__imp_load_RaiseInvalid16BitExeError.c)
 *     __imp_load_BasepProcessInvalidImage @ 0x18008CE9E (__imp_load_BasepProcessInvalidImage.c)
 *     __imp_load_BasepCheckWebBladeHashes @ 0x18008CEB0 (__imp_load_BasepCheckWebBladeHashes.c)
 *     __imp_load_BasepIsProcessAllowed @ 0x18008CEC2 (__imp_load_BasepIsProcessAllowed.c)
 *     __imp_load_BaseUpdateVDMEntry @ 0x18008CED4 (__imp_load_BaseUpdateVDMEntry.c)
 *     __imp_load_BasepQueryAppCompat @ 0x18008CEE6 (__imp_load_BasepQueryAppCompat.c)
 *     __imp_load_BasepConstructSxsCreateProcessMessage @ 0x18008CEF8 (__imp_load_BasepConstructSxsCreateProcessMessage.c)
 *     __imp_load_BaseCheckElevation @ 0x18008CF0A (__imp_load_BaseCheckElevation.c)
 *     __imp_load_BaseWriteErrorElevationRequiredEvent @ 0x18008CF1C (__imp_load_BaseWriteErrorElevationRequiredEvent.c)
 *     __imp_load_BasepGetAppCompatData @ 0x18008CF2E (__imp_load_BasepGetAppCompatData.c)
 *     __imp_load_BasepInitAppCompatData @ 0x18008CF40 (__imp_load_BasepInitAppCompatData.c)
 *     __imp_load_BaseElevationPostProcessing @ 0x18008CF52 (__imp_load_BaseElevationPostProcessing.c)
 *     __imp_load_BasepPostSuccessAppXExtension @ 0x18008CF64 (__imp_load_BasepPostSuccessAppXExtension.c)
 *     __imp_load_BasepReleaseSxsCreateProcessUtilityStruct @ 0x18008CF76 (__imp_load_BasepReleaseSxsCreateProcessUtilityStruct.c)
 *     __imp_load_BasepFreeAppCompatData @ 0x18008CF88 (__imp_load_BasepFreeAppCompatData.c)
 *     __imp_load_BaseDestroyVDMEnvironment @ 0x18008CF9A (__imp_load_BaseDestroyVDMEnvironment.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800787D0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_kernelbase_processthread_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_kernelbase_processthread_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
