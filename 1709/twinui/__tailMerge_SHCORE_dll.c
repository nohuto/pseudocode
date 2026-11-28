/*
 * XREFs of __tailMerge_SHCORE_dll @ 0x1800F5D60
 * Callers:
 *     __imp_load_GetScaleFactorForWindow @ 0x1800F5D54 (__imp_load_GetScaleFactorForWindow.c)
 *     __imp_load_IsAppCompatModeEnabled @ 0x1800F5DD9 (__imp_load_IsAppCompatModeEnabled.c)
 *     __imp_load_PhysicalRectFromScaledRect @ 0x1800F5DE5 (__imp_load_PhysicalRectFromScaledRect.c)
 *     __imp_load_SHAllocShared @ 0x1800F5DF1 (__imp_load_SHAllocShared.c)
 *     __imp_load_IUnknown_GetClassID @ 0x1800F5DFD (__imp_load_IUnknown_GetClassID.c)
 *     __imp_load_SHGlobalCounterGetValue @ 0x1800F5E09 (__imp_load_SHGlobalCounterGetValue.c)
 *     __imp_load_SHRegGetBoolValueFromHKCUHKLM @ 0x1800F5E15 (__imp_load_SHRegGetBoolValueFromHKCUHKLM.c)
 *     __imp_load_SHWindowsPolicy @ 0x1800F5E21 (__imp_load_SHWindowsPolicy.c)
 *     __imp_load_SHRegSetValue @ 0x1800F5E2D (__imp_load_SHRegSetValue.c)
 *     __imp_load_SHWindowsPolicyGetValue @ 0x1800F5E39 (__imp_load_SHWindowsPolicyGetValue.c)
 *     __imp_load_SHAnsiToUnicodeCPAlloc @ 0x1800F5E45 (__imp_load_SHAnsiToUnicodeCPAlloc.c)
 *     __imp_load_SHUnicodeToAnsiCPAlloc @ 0x1800F5E51 (__imp_load_SHUnicodeToAnsiCPAlloc.c)
 *     __imp_load_IUnknown_RemoveBackReferences @ 0x1800F5E5D (__imp_load_IUnknown_RemoveBackReferences.c)
 *     __imp_load_ScaleAndMapRelativeRectForDevice @ 0x1800F5E69 (__imp_load_ScaleAndMapRelativeRectForDevice.c)
 *     __imp_load_ScaleRelativePixelsForDevice @ 0x1800F5E75 (__imp_load_ScaleRelativePixelsForDevice.c)
 *     __imp_load_SHCreateReadOnlySharedMemoryStream @ 0x1800F5E81 (__imp_load_SHCreateReadOnlySharedMemoryStream.c)
 *     __imp_load_SHQueueUserWorkItem @ 0x1800F5E8D (__imp_load_SHQueueUserWorkItem.c)
 *     __imp_load_ualstrcmpW @ 0x1800F5E99 (__imp_load_ualstrcmpW.c)
 *     __imp_load_GUIDFromStringW @ 0x1800F5EA5 (__imp_load_GUIDFromStringW.c)
 *     __imp_load_SHRegGetCLSIDKey @ 0x1800F5EB1 (__imp_load_SHRegGetCLSIDKey.c)
 *     __imp_load_GetOverrideScaleFactorForWindow @ 0x1800F5EBD (__imp_load_GetOverrideScaleFactorForWindow.c)
 *     __imp_load_GetSystemScaleFactorForWindow @ 0x1800F5EC9 (__imp_load_GetSystemScaleFactorForWindow.c)
 *     __imp_load_SHCreateStreamOnModuleResourceW @ 0x1800F5ED5 (__imp_load_SHCreateStreamOnModuleResourceW.c)
 *     __imp_load_ualstrlenW @ 0x1800F5EE1 (__imp_load_ualstrlenW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800AA180 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_SHCORE_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_SHCORE_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
