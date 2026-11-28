/*
 * XREFs of __tailMerge_ext_ms_win_kernelbase_processthread_l1_1_0_dll @ 0x18007CE5B
 * Callers:
 *     __imp_load_BasepReleaseAppXContext @ 0x18007CE4F (__imp_load_BasepReleaseAppXContext.c)
 *     __imp_load_BasepAppXExtension @ 0x18007CF22 (__imp_load_BasepAppXExtension.c)
 *     __imp_load_BasepAppContainerEnvironmentExtension @ 0x18007CF2E (__imp_load_BasepAppContainerEnvironmentExtension.c)
 *     __imp_load_BasepQueryModuleChpeSettings @ 0x18007CF3A (__imp_load_BasepQueryModuleChpeSettings.c)
 *     __imp_load_BaseIsDosApplication @ 0x18007CF46 (__imp_load_BaseIsDosApplication.c)
 *     __imp_load_BasepCheckWinSaferRestrictions @ 0x18007CF52 (__imp_load_BasepCheckWinSaferRestrictions.c)
 *     __imp_load_NtVdm64CreateProcessInternalW @ 0x18007CF5E (__imp_load_NtVdm64CreateProcessInternalW.c)
 *     __imp_load_RaiseInvalid16BitExeError @ 0x18007CF6A (__imp_load_RaiseInvalid16BitExeError.c)
 *     __imp_load_BasepProcessInvalidImage @ 0x18007CF76 (__imp_load_BasepProcessInvalidImage.c)
 *     __imp_load_BasepCheckWebBladeHashes @ 0x18007CF82 (__imp_load_BasepCheckWebBladeHashes.c)
 *     __imp_load_BasepIsProcessAllowed @ 0x18007CF8E (__imp_load_BasepIsProcessAllowed.c)
 *     __imp_load_BaseUpdateVDMEntry @ 0x18007CF9A (__imp_load_BaseUpdateVDMEntry.c)
 *     __imp_load_BasepQueryAppCompat @ 0x18007CFA6 (__imp_load_BasepQueryAppCompat.c)
 *     __imp_load_BasepConstructSxsCreateProcessMessage @ 0x18007CFB2 (__imp_load_BasepConstructSxsCreateProcessMessage.c)
 *     __imp_load_BaseCheckElevation @ 0x18007CFBE (__imp_load_BaseCheckElevation.c)
 *     __imp_load_BaseWriteErrorElevationRequiredEvent @ 0x18007CFCA (__imp_load_BaseWriteErrorElevationRequiredEvent.c)
 *     __imp_load_BasepGetAppCompatData @ 0x18007CFD6 (__imp_load_BasepGetAppCompatData.c)
 *     __imp_load_BasepInitAppCompatData @ 0x18007CFE2 (__imp_load_BasepInitAppCompatData.c)
 *     __imp_load_BaseElevationPostProcessing @ 0x18007CFEE (__imp_load_BaseElevationPostProcessing.c)
 *     __imp_load_BasepPostSuccessAppXExtension @ 0x18007CFFA (__imp_load_BasepPostSuccessAppXExtension.c)
 *     __imp_load_BasepReleaseSxsCreateProcessUtilityStruct @ 0x18007D006 (__imp_load_BasepReleaseSxsCreateProcessUtilityStruct.c)
 *     __imp_load_BasepFreeAppCompatData @ 0x18007D012 (__imp_load_BasepFreeAppCompatData.c)
 *     __imp_load_BaseDestroyVDMEnvironment @ 0x18007D01E (__imp_load_BaseDestroyVDMEnvironment.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18006E1A0 (__delayLoadHelper2.c)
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
