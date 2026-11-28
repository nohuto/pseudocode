/*
 * XREFs of __tailMerge_api_ms_win_shlwapi_winrt_storage_l1_1_1_dll @ 0x18005E35F
 * Callers:
 *     __imp_load_AssocCreate @ 0x18005E353 (__imp_load_AssocCreate.c)
 *     __imp_load_IUnknown_GetWindow @ 0x18005E3D8 (__imp_load_IUnknown_GetWindow.c)
 *     __imp_load_SHCreateWorkerWindowW @ 0x18005E512 (__imp_load_SHCreateWorkerWindowW.c)
 *     __imp_load_PathCompactPathExW @ 0x18005E688 (__imp_load_PathCompactPathExW.c)
 *     __imp_load_SHPinDllOfCLSID @ 0x18005E938 (__imp_load_SHPinDllOfCLSID.c)
 *     __imp_load_SHFillRectClr @ 0x18005E944 (__imp_load_SHFillRectClr.c)
 *     __imp_load_SHSetWindowBits @ 0x18005E950 (__imp_load_SHSetWindowBits.c)
 *     __imp_load_PathRemoveArgsW @ 0x18005E9F9 (__imp_load_PathRemoveArgsW.c)
 *     __imp_load_ShellMessageBoxW @ 0x18005EA11 (__imp_load_ShellMessageBoxW.c)
 *     __imp_load_SHInvokeCommandWithFlagsAndSite @ 0x18005EA1D (__imp_load_SHInvokeCommandWithFlagsAndSite.c)
 *     __imp_load_SHRegisterClassW @ 0x18005EB3F (__imp_load_SHRegisterClassW.c)
 *     __imp_load_StrRetToStrW @ 0x18005EB57 (__imp_load_StrRetToStrW.c)
 *     __imp_load_SHIsChildOrSelf @ 0x18005EB93 (__imp_load_SHIsChildOrSelf.c)
 *     __imp_load_SHStringFromGUIDW @ 0x18005ECC0 (__imp_load_SHStringFromGUIDW.c)
 *     __imp_load_FixSlashesAndColonW @ 0x18005EEB8 (__imp_load_FixSlashesAndColonW.c)
 *     __imp_load_SHGetFileDescriptionW @ 0x18005F64F (__imp_load_SHGetFileDescriptionW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180043200 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shlwapi_winrt_storage_l1_1_1_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shlwapi_winrt_storage_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
