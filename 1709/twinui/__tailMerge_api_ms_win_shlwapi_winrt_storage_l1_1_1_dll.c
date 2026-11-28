/*
 * XREFs of __tailMerge_api_ms_win_shlwapi_winrt_storage_l1_1_1_dll @ 0x1800F4F0C
 * Callers:
 *     __imp_load_AssocCreate @ 0x1800F4F00 (__imp_load_AssocCreate.c)
 *     __imp_load_IUnknown_GetWindow @ 0x1800F500A (__imp_load_IUnknown_GetWindow.c)
 *     __imp_load_SHPinDllOfCLSID @ 0x1800F50B3 (__imp_load_SHPinDllOfCLSID.c)
 *     __imp_load_SHCreateWorkerWindowW @ 0x1800F5150 (__imp_load_SHCreateWorkerWindowW.c)
 *     __imp_load_PathCompactPathExW @ 0x1800F52C6 (__imp_load_PathCompactPathExW.c)
 *     __imp_load_SHFillRectClr @ 0x1800F5576 (__imp_load_SHFillRectClr.c)
 *     __imp_load_SHSetWindowBits @ 0x1800F5582 (__imp_load_SHSetWindowBits.c)
 *     __imp_load_PathRemoveArgsW @ 0x1800F561F (__imp_load_PathRemoveArgsW.c)
 *     __imp_load_ShellMessageBoxW @ 0x1800F5637 (__imp_load_ShellMessageBoxW.c)
 *     __imp_load_SHInvokeCommandWithFlagsAndSite @ 0x1800F564F (__imp_load_SHInvokeCommandWithFlagsAndSite.c)
 *     __imp_load_SHRegisterClassW @ 0x1800F5789 (__imp_load_SHRegisterClassW.c)
 *     __imp_load_StrRetToStrW @ 0x1800F5795 (__imp_load_StrRetToStrW.c)
 *     __imp_load_SHIsChildOrSelf @ 0x1800F57D1 (__imp_load_SHIsChildOrSelf.c)
 *     __imp_load_SHStringFromGUIDW @ 0x1800F590A (__imp_load_SHStringFromGUIDW.c)
 *     __imp_load_FixSlashesAndColonW @ 0x1800F5AF8 (__imp_load_FixSlashesAndColonW.c)
 *     __imp_load_SHGetFileDescriptionW @ 0x1800F6217 (__imp_load_SHGetFileDescriptionW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800AA180 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shlwapi_winrt_storage_l1_1_1_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shlwapi_winrt_storage_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
