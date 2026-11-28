/*
 * XREFs of __tailMerge_shcore_dll @ 0x1800A5C01
 * Callers:
 *     __imp_load_IsAppCompatModeEnabled @ 0x1800A5BF5 (__imp_load_IsAppCompatModeEnabled.c)
 *     __imp_load_PhysicalRectFromScaledRect @ 0x1800A5C80 (__imp_load_PhysicalRectFromScaledRect.c)
 *     __imp_load_SHAllocShared @ 0x1800A5C92 (__imp_load_SHAllocShared.c)
 *     __imp_load_IUnknown_GetClassID @ 0x1800A5CA4 (__imp_load_IUnknown_GetClassID.c)
 *     __imp_load_SHGlobalCounterGetValue @ 0x1800A5CB6 (__imp_load_SHGlobalCounterGetValue.c)
 *     __imp_load_SHRegGetBoolValueFromHKCUHKLM @ 0x1800A5CC8 (__imp_load_SHRegGetBoolValueFromHKCUHKLM.c)
 *     __imp_load_SHWindowsPolicy @ 0x1800A5CDA (__imp_load_SHWindowsPolicy.c)
 *     __imp_load_SHRegSetValue @ 0x1800A5CEC (__imp_load_SHRegSetValue.c)
 *     __imp_load_SHWindowsPolicyGetValue @ 0x1800A5CFE (__imp_load_SHWindowsPolicyGetValue.c)
 *     __imp_load_SHAnsiToUnicodeCPAlloc @ 0x1800A5D10 (__imp_load_SHAnsiToUnicodeCPAlloc.c)
 *     __imp_load_SHUnicodeToAnsiCPAlloc @ 0x1800A5D22 (__imp_load_SHUnicodeToAnsiCPAlloc.c)
 *     __imp_load_SHQueueUserWorkItem @ 0x1800A5D34 (__imp_load_SHQueueUserWorkItem.c)
 *     __imp_load_IUnknown_RemoveBackReferences @ 0x1800A5D46 (__imp_load_IUnknown_RemoveBackReferences.c)
 *     __imp_load_ScaleAndMapRelativeRectForDevice @ 0x1800A5D58 (__imp_load_ScaleAndMapRelativeRectForDevice.c)
 *     __imp_load_ScaleRelativePixelsForDevice @ 0x1800A5D6A (__imp_load_ScaleRelativePixelsForDevice.c)
 *     __imp_load_SHCreateReadOnlySharedMemoryStream @ 0x1800A5D7C (__imp_load_SHCreateReadOnlySharedMemoryStream.c)
 *     __imp_load_ualstrcmpW @ 0x1800A5D8E (__imp_load_ualstrcmpW.c)
 *     __imp_load_GUIDFromStringW @ 0x1800A5DA0 (__imp_load_GUIDFromStringW.c)
 *     __imp_load_SHRegGetCLSIDKey @ 0x1800A5DB2 (__imp_load_SHRegGetCLSIDKey.c)
 *     __imp_load_SHCreateStreamOnModuleResourceW @ 0x1800A5DC4 (__imp_load_SHCreateStreamOnModuleResourceW.c)
 *     __imp_load_ualstrlenW @ 0x1800A5DD6 (__imp_load_ualstrlenW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180081AE0 (__delayLoadHelper2.c)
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
