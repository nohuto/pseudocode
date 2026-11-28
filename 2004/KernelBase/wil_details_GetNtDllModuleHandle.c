/*
 * XREFs of wil_details_GetNtDllModuleHandle @ 0x1800C3B30
 * Callers:
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x1800C38F4 (wil_RtlStagingConfig_RecordFeatureUsage.c)
 * Callees:
 *     GetModuleHandleW @ 0x180032D20 (GetModuleHandleW.c)
 */

HMODULE wil_details_GetNtDllModuleHandle()
{
  HMODULE result; // rax

  result = (HMODULE)g_wil_details_ntdllModuleHandle;
  if ( !g_wil_details_ntdllModuleHandle )
  {
    result = GetModuleHandleW(L"ntdll.dll");
    g_wil_details_ntdllModuleHandle = (__int64)result;
  }
  return result;
}
