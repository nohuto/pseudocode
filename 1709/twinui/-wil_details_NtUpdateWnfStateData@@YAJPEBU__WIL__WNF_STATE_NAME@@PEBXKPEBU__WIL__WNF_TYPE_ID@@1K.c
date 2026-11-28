/*
 * XREFs of ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x180176B54
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1800633A8 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     ?wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IG@Z @ 0x180176E00 (-wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IG@Z.c)
 * Callees:
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x180063908 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil_details_NtUpdateWnfStateData(
        const __WIL__WNF_STATE_NAME *StateName,
        const void *Buffer,
        unsigned int Length,
        const __WIL__WNF_TYPE_ID *MatchingChangeStamp,
        const void *CheckStamp,
        unsigned int StateName_0,
        unsigned int Buffer_0)
{
  int (__fastcall *v7)(const __WIL__WNF_STATE_NAME *, const void *, unsigned int, const __WIL__WNF_TYPE_ID *, const void *, unsigned int, unsigned int); // r10
  HMODULE NtDllModuleHandle; // rax

  v7 = g_wil_details_pfnNtUpdateWnfStateData;
  if ( g_wil_details_pfnNtUpdateWnfStateData )
    return ((__int64 (__fastcall *)(const __WIL__WNF_STATE_NAME *, const void *, _QWORD, _QWORD, _QWORD, unsigned int, unsigned int))v7)(
             StateName,
             Buffer,
             Length,
             0LL,
             0LL,
             StateName_0,
             Buffer_0);
  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  g_wil_details_pfnNtUpdateWnfStateData = (int (__fastcall *)(const __WIL__WNF_STATE_NAME *, const void *, unsigned int, const __WIL__WNF_TYPE_ID *, const void *, unsigned int, unsigned int))GetProcAddress(NtDllModuleHandle, "NtUpdateWnfStateData");
  v7 = g_wil_details_pfnNtUpdateWnfStateData;
  if ( g_wil_details_pfnNtUpdateWnfStateData )
    return ((__int64 (__fastcall *)(const __WIL__WNF_STATE_NAME *, const void *, _QWORD, _QWORD, _QWORD, unsigned int, unsigned int))v7)(
             StateName,
             Buffer,
             Length,
             0LL,
             0LL,
             StateName_0,
             Buffer_0);
  else
    return 3221225785LL;
}
