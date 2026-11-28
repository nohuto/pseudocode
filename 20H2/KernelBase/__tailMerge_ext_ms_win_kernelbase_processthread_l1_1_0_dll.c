/*
 * XREFs of __tailMerge_ext_ms_win_kernelbase_processthread_l1_1_0_dll @ 0x18009816D
 * Callers:
 *     __imp_load_BasepReleaseAppXContext @ 0x180098161 (__imp_load_BasepReleaseAppXContext.c)
 *     __imp_load_BasepFreeAppCompatData @ 0x180098240 (__imp_load_BasepFreeAppCompatData.c)
 *     __imp_load_BasepReleaseSxsCreateProcessUtilityStruct @ 0x180098252 (__imp_load_BasepReleaseSxsCreateProcessUtilityStruct.c)
 *     __imp_load_BasepAppXExtension @ 0x180098264 (__imp_load_BasepAppXExtension.c)
 *     __imp_load_BasepAppContainerEnvironmentExtension @ 0x180098276 (__imp_load_BasepAppContainerEnvironmentExtension.c)
 *     __imp_load_BasepQueryModuleChpeSettings @ 0x180098288 (__imp_load_BasepQueryModuleChpeSettings.c)
 *     __imp_load_BaseIsDosApplication @ 0x18009829A (__imp_load_BaseIsDosApplication.c)
 *     __imp_load_BasepCheckWinSaferRestrictions @ 0x1800982AC (__imp_load_BasepCheckWinSaferRestrictions.c)
 *     __imp_load_NtVdm64CreateProcessInternalW @ 0x1800982BE (__imp_load_NtVdm64CreateProcessInternalW.c)
 *     __imp_load_RaiseInvalid16BitExeError @ 0x1800982D0 (__imp_load_RaiseInvalid16BitExeError.c)
 *     __imp_load_BasepProcessInvalidImage @ 0x1800982E2 (__imp_load_BasepProcessInvalidImage.c)
 *     __imp_load_BasepCheckWebBladeHashes @ 0x1800982F4 (__imp_load_BasepCheckWebBladeHashes.c)
 *     __imp_load_BasepIsProcessAllowed @ 0x180098306 (__imp_load_BasepIsProcessAllowed.c)
 *     __imp_load_BaseUpdateVDMEntry @ 0x180098318 (__imp_load_BaseUpdateVDMEntry.c)
 *     __imp_load_BasepQueryAppCompat @ 0x18009832A (__imp_load_BasepQueryAppCompat.c)
 *     __imp_load_BasepConstructSxsCreateProcessMessage @ 0x18009833C (__imp_load_BasepConstructSxsCreateProcessMessage.c)
 *     __imp_load_BaseCheckElevation @ 0x18009834E (__imp_load_BaseCheckElevation.c)
 *     __imp_load_BaseWriteErrorElevationRequiredEvent @ 0x180098360 (__imp_load_BaseWriteErrorElevationRequiredEvent.c)
 *     __imp_load_BasepGetAppCompatData @ 0x1800983FD (__imp_load_BasepGetAppCompatData.c)
 *     __imp_load_BasepInitAppCompatData @ 0x18009840F (__imp_load_BasepInitAppCompatData.c)
 *     __imp_load_BaseElevationPostProcessing @ 0x180098421 (__imp_load_BaseElevationPostProcessing.c)
 *     __imp_load_BasepPostSuccessAppXExtension @ 0x180098433 (__imp_load_BasepPostSuccessAppXExtension.c)
 *     __imp_load_BaseDestroyVDMEnvironment @ 0x180098457 (__imp_load_BaseDestroyVDMEnvironment.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18007F410 (__delayLoadHelper2.c)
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
