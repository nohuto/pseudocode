/*
 * XREFs of __tailMerge_shcore_dll @ 0x18005F120
 * Callers:
 *     __imp_load_GetScaleFactorForWindow @ 0x18005F114 (__imp_load_GetScaleFactorForWindow.c)
 *     __imp_load_IsAppCompatModeEnabled @ 0x18005F199 (__imp_load_IsAppCompatModeEnabled.c)
 *     __imp_load_PhysicalRectFromScaledRect @ 0x18005F1A5 (__imp_load_PhysicalRectFromScaledRect.c)
 *     __imp_load_SHAllocShared @ 0x18005F1B1 (__imp_load_SHAllocShared.c)
 *     __imp_load_IUnknown_GetClassID @ 0x18005F1BD (__imp_load_IUnknown_GetClassID.c)
 *     __imp_load_SHGlobalCounterGetValue @ 0x18005F1C9 (__imp_load_SHGlobalCounterGetValue.c)
 *     __imp_load_SHRegGetBoolValueFromHKCUHKLM @ 0x18005F1D5 (__imp_load_SHRegGetBoolValueFromHKCUHKLM.c)
 *     __imp_load_SHWindowsPolicy @ 0x18005F1E1 (__imp_load_SHWindowsPolicy.c)
 *     __imp_load_SHRegSetValue @ 0x18005F1ED (__imp_load_SHRegSetValue.c)
 *     __imp_load_SHWindowsPolicyGetValue @ 0x18005F1F9 (__imp_load_SHWindowsPolicyGetValue.c)
 *     __imp_load_SHAnsiToUnicodeCPAlloc @ 0x18005F205 (__imp_load_SHAnsiToUnicodeCPAlloc.c)
 *     __imp_load_SHUnicodeToAnsiCPAlloc @ 0x18005F211 (__imp_load_SHUnicodeToAnsiCPAlloc.c)
 *     __imp_load_SHQueueUserWorkItem @ 0x18005F21D (__imp_load_SHQueueUserWorkItem.c)
 *     __imp_load_IUnknown_RemoveBackReferences @ 0x18005F229 (__imp_load_IUnknown_RemoveBackReferences.c)
 *     __imp_load_ScaleAndMapRelativeRectForDevice @ 0x18005F235 (__imp_load_ScaleAndMapRelativeRectForDevice.c)
 *     __imp_load_ScaleRelativePixelsForDevice @ 0x18005F241 (__imp_load_ScaleRelativePixelsForDevice.c)
 *     __imp_load_SHCreateReadOnlySharedMemoryStream @ 0x18005F24D (__imp_load_SHCreateReadOnlySharedMemoryStream.c)
 *     __imp_load_ualstrcmpW @ 0x18005F259 (__imp_load_ualstrcmpW.c)
 *     __imp_load_GUIDFromStringW @ 0x18005F265 (__imp_load_GUIDFromStringW.c)
 *     __imp_load_SHRegGetCLSIDKey @ 0x18005F271 (__imp_load_SHRegGetCLSIDKey.c)
 *     __imp_load_SHCreateStreamOnModuleResourceW @ 0x18005F27D (__imp_load_SHCreateStreamOnModuleResourceW.c)
 *     __imp_load_ualstrlenW @ 0x18005F289 (__imp_load_ualstrlenW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180043200 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_shcore_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_SHCORE_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
