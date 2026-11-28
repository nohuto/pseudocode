/*
 * XREFs of __tailMerge_shcore_dll @ 0x180109779
 * Callers:
 *     __imp_load_SHGlobalCounterIncrement @ 0x18010976D (__imp_load_SHGlobalCounterIncrement.c)
 *     __imp_load_IsNotifySuspended @ 0x1801097F8 (__imp_load_IsNotifySuspended.c)
 *     __imp_load_StrRetToBufW @ 0x18010980A (__imp_load_StrRetToBufW.c)
 *     __imp_load_IsAppCompatModeEnabled @ 0x18010981C (__imp_load_IsAppCompatModeEnabled.c)
 *     __imp_load_SHCreateStreamOnDllResourceW @ 0x18010982E (__imp_load_SHCreateStreamOnDllResourceW.c)
 *     __imp_load_GUIDFromStringW @ 0x180109840 (__imp_load_GUIDFromStringW.c)
 *     __imp_load_StrRetToStrW @ 0x180109852 (__imp_load_StrRetToStrW.c)
 *     __imp_load_SHCreateDirectoryExW @ 0x180109864 (__imp_load_SHCreateDirectoryExW.c)
 *     __imp_load_SHQueueUserWorkItem @ 0x180109876 (__imp_load_SHQueueUserWorkItem.c)
 *     __imp_load_SHLockShared @ 0x180109888 (__imp_load_SHLockShared.c)
 *     __imp_load_SHUnlockShared @ 0x18010989A (__imp_load_SHUnlockShared.c)
 *     __imp_load_SHAllocShared @ 0x1801098AC (__imp_load_SHAllocShared.c)
 *     __imp_load_SHFreeShared @ 0x1801098BE (__imp_load_SHFreeShared.c)
 *     __imp_load_SHGetObjectCompatFlags @ 0x1801098D0 (__imp_load_SHGetObjectCompatFlags.c)
 *     __imp_load_SHWindowsPolicy @ 0x1801098E2 (__imp_load_SHWindowsPolicy.c)
 *     __imp_load_SHGlobalCounterGetValue @ 0x1801098F4 (__imp_load_SHGlobalCounterGetValue.c)
 *     __imp_load_SHRegGetBoolValueFromHKCUHKLM @ 0x180109906 (__imp_load_SHRegGetBoolValueFromHKCUHKLM.c)
 *     __imp_load_IUnknown_GetClassID @ 0x180109918 (__imp_load_IUnknown_GetClassID.c)
 *     __imp_load_SHRegGetCLSIDKey @ 0x18010992A (__imp_load_SHRegGetCLSIDKey.c)
 *     __imp_load_IUnknown_RemoveBackReferences @ 0x18010993C (__imp_load_IUnknown_RemoveBackReferences.c)
 *     __imp_load_ualstrcmpW @ 0x18010994E (__imp_load_ualstrcmpW.c)
 *     __imp_load_IUnknown_ProfferService @ 0x180109960 (__imp_load_IUnknown_ProfferService.c)
 *     __imp_load_DriveType @ 0x180109972 (__imp_load_DriveType.c)
 *     __imp_load_SHAnsiToUnicodeCP @ 0x180109984 (__imp_load_SHAnsiToUnicodeCP.c)
 *     __imp_load_QuerySourceCreateFromKeyEx @ 0x180109996 (__imp_load_QuerySourceCreateFromKeyEx.c)
 *     __imp_load_SHCreateStreamOnModuleResourceW @ 0x1801099A8 (__imp_load_SHCreateStreamOnModuleResourceW.c)
 *     __imp_load_SHWaitForSendMessageThread @ 0x1801099BA (__imp_load_SHWaitForSendMessageThread.c)
 *     __imp_load_IsNetDrive @ 0x1801099CC (__imp_load_IsNetDrive.c)
 *     __imp_load_SHLoadRegUIStringW @ 0x1801099DE (__imp_load_SHLoadRegUIStringW.c)
 *     __imp_load_SHLockSharedEx @ 0x1801099F0 (__imp_load_SHLockSharedEx.c)
 *     __imp_load_SHCreateOplockProvider @ 0x180109A02 (__imp_load_SHCreateOplockProvider.c)
 *     __imp_load_SHCreateWorkerWindowW @ 0x180109A14 (__imp_load_SHCreateWorkerWindowW.c)
 *     __imp_load_SHRegSetValue @ 0x180109A26 (__imp_load_SHRegSetValue.c)
 *     __imp_load_SHRegisterClassW @ 0x180109A38 (__imp_load_SHRegisterClassW.c)
 *     __imp_load_SHGlobalCounterDecrement @ 0x180109A4A (__imp_load_SHGlobalCounterDecrement.c)
 *     __imp_load_SHIsEmptyStream @ 0x180109A5C (__imp_load_SHIsEmptyStream.c)
 *     __imp_load_IStream_WriteStrLong @ 0x180109A6E (__imp_load_IStream_WriteStrLong.c)
 *     __imp_load_IStream_ReadStrLong @ 0x180109A80 (__imp_load_IStream_ReadStrLong.c)
 *     __imp_load_ualstrcpynW @ 0x180109A92 (__imp_load_ualstrcpynW.c)
 *     __imp_load_StrRetToBSTR @ 0x180109AA4 (__imp_load_StrRetToBSTR.c)
 *     __imp_load_SHWindowsPolicyGetValue @ 0x180109AB6 (__imp_load_SHWindowsPolicyGetValue.c)
 *     __imp_load_CreateRandomAccessStreamOnFileWithOptions @ 0x180109AC8 (__imp_load_CreateRandomAccessStreamOnFileWithOptions.c)
 *     __imp_load_CreateRandomAccessStreamOnPlaceholderFile @ 0x180109ADA (__imp_load_CreateRandomAccessStreamOnPlaceholderFile.c)
 *     __imp_load_ualstrlenW @ 0x180109AEC (__imp_load_ualstrlenW.c)
 *     __imp_load_MapWin32ErrorToSTG @ 0x180109AFE (__imp_load_MapWin32ErrorToSTG.c)
 *     __imp_load_CreateWritableSharedMemoryStream @ 0x180109B10 (__imp_load_CreateWritableSharedMemoryStream.c)
 *     __imp_load_SHGetValueGoodBootW @ 0x180109B22 (__imp_load_SHGetValueGoodBootW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180039EA0 (__delayLoadHelper2.c)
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
