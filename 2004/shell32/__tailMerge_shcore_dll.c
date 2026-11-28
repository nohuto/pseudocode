/*
 * XREFs of __tailMerge_shcore_dll @ 0x1801156EB
 * Callers:
 *     __imp_load_SHGlobalCounterIncrement @ 0x1801156DF (__imp_load_SHGlobalCounterIncrement.c)
 *     __imp_load_IsNotifySuspended @ 0x18011576A (__imp_load_IsNotifySuspended.c)
 *     __imp_load_StrRetToBufW @ 0x18011577C (__imp_load_StrRetToBufW.c)
 *     __imp_load_GUIDFromStringW @ 0x18011578E (__imp_load_GUIDFromStringW.c)
 *     __imp_load_StrRetToStrW @ 0x1801157A0 (__imp_load_StrRetToStrW.c)
 *     __imp_load_SHCreateDirectoryExW @ 0x1801157B2 (__imp_load_SHCreateDirectoryExW.c)
 *     __imp_load_SHQueueUserWorkItem @ 0x1801157C4 (__imp_load_SHQueueUserWorkItem.c)
 *     __imp_load_SHLockShared @ 0x1801157D6 (__imp_load_SHLockShared.c)
 *     __imp_load_SHUnlockShared @ 0x1801157E8 (__imp_load_SHUnlockShared.c)
 *     __imp_load_SHAllocShared @ 0x1801157FA (__imp_load_SHAllocShared.c)
 *     __imp_load_SHFreeShared @ 0x18011580C (__imp_load_SHFreeShared.c)
 *     __imp_load_SHGetObjectCompatFlags @ 0x18011581E (__imp_load_SHGetObjectCompatFlags.c)
 *     __imp_load_SHWindowsPolicy @ 0x180115830 (__imp_load_SHWindowsPolicy.c)
 *     __imp_load_IsAppCompatModeEnabled @ 0x180115842 (__imp_load_IsAppCompatModeEnabled.c)
 *     __imp_load_SHGlobalCounterGetValue @ 0x180115854 (__imp_load_SHGlobalCounterGetValue.c)
 *     __imp_load_SHRegGetBoolValueFromHKCUHKLM @ 0x180115866 (__imp_load_SHRegGetBoolValueFromHKCUHKLM.c)
 *     __imp_load_IUnknown_GetClassID @ 0x180115878 (__imp_load_IUnknown_GetClassID.c)
 *     __imp_load_SHRegGetCLSIDKey @ 0x18011588A (__imp_load_SHRegGetCLSIDKey.c)
 *     __imp_load_IUnknown_RemoveBackReferences @ 0x18011589C (__imp_load_IUnknown_RemoveBackReferences.c)
 *     __imp_load_ualstrcmpW @ 0x1801158AE (__imp_load_ualstrcmpW.c)
 *     __imp_load_IUnknown_ProfferService @ 0x1801158C0 (__imp_load_IUnknown_ProfferService.c)
 *     __imp_load_DriveType @ 0x1801158D2 (__imp_load_DriveType.c)
 *     __imp_load_SHAnsiToUnicodeCP @ 0x1801158E4 (__imp_load_SHAnsiToUnicodeCP.c)
 *     __imp_load_QuerySourceCreateFromKeyEx @ 0x1801158F6 (__imp_load_QuerySourceCreateFromKeyEx.c)
 *     __imp_load_SHCreateStreamOnModuleResourceW @ 0x180115908 (__imp_load_SHCreateStreamOnModuleResourceW.c)
 *     __imp_load_SHWaitForSendMessageThread @ 0x18011591A (__imp_load_SHWaitForSendMessageThread.c)
 *     __imp_load_IsNetDrive @ 0x18011592C (__imp_load_IsNetDrive.c)
 *     __imp_load_SHLoadRegUIStringW @ 0x18011593E (__imp_load_SHLoadRegUIStringW.c)
 *     __imp_load_SHLockSharedEx @ 0x180115950 (__imp_load_SHLockSharedEx.c)
 *     __imp_load_SHCreateOplockProvider @ 0x180115962 (__imp_load_SHCreateOplockProvider.c)
 *     __imp_load_SHCreateWorkerWindowW @ 0x180115974 (__imp_load_SHCreateWorkerWindowW.c)
 *     __imp_load_SHRegSetValue @ 0x180115986 (__imp_load_SHRegSetValue.c)
 *     __imp_load_SHCreateStreamOnDllResourceW @ 0x180115998 (__imp_load_SHCreateStreamOnDllResourceW.c)
 *     __imp_load_SHRegisterClassW @ 0x1801159AA (__imp_load_SHRegisterClassW.c)
 *     __imp_load_SHGlobalCounterDecrement @ 0x1801159BC (__imp_load_SHGlobalCounterDecrement.c)
 *     __imp_load_SHIsEmptyStream @ 0x1801159CE (__imp_load_SHIsEmptyStream.c)
 *     __imp_load_IStream_WriteStrLong @ 0x1801159E0 (__imp_load_IStream_WriteStrLong.c)
 *     __imp_load_IStream_ReadStrLong @ 0x1801159F2 (__imp_load_IStream_ReadStrLong.c)
 *     __imp_load_ualstrcpynW @ 0x180115A04 (__imp_load_ualstrcpynW.c)
 *     __imp_load_StrRetToBSTR @ 0x180115A16 (__imp_load_StrRetToBSTR.c)
 *     __imp_load_SHWindowsPolicyGetValue @ 0x180115A28 (__imp_load_SHWindowsPolicyGetValue.c)
 *     __imp_load_ualstrlenW @ 0x180115A3A (__imp_load_ualstrlenW.c)
 *     __imp_load_MapWin32ErrorToSTG @ 0x180115A4C (__imp_load_MapWin32ErrorToSTG.c)
 *     __imp_load_SHGetValueGoodBootW @ 0x180115A5E (__imp_load_SHGetValueGoodBootW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18009C2E0 (__delayLoadHelper2.c)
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
