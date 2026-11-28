/*
 * XREFs of ?CheckCapabilityFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEBGPEA_N@Z @ 0x180432CDC
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x18007E1F8 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 * Callees:
 *     ?CheckProcessCapability@CallerIdentity@@YAJKPEBGPEA_N@Z @ 0x18000FF5C (-CheckProcessCapability@CallerIdentity@@YAJKPEBGPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CallerIdentity::CheckCapabilityFromWindow(HWND hwnd, const wchar_t *capabilityPresent, bool *a3)
{
  const char *v4; // r9
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  const wchar_t *processId; // [rsp+38h] [rbp+10h] BYREF

  processId = capabilityPresent;
  *a3 = 0;
  if ( !GetWindowThreadProcessId(hwnd, (LPDWORD)&processId) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x14u,
             "onecore\\shell\\lib\\calleridentity\\calleridentity_window_capability.cpp",
             v4);
  v6 = CallerIdentity::CheckProcessCapability((DWORD)processId, L"shellExperience", a3);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x16u,
    "onecore\\shell\\lib\\calleridentity\\calleridentity_window_capability.cpp",
    v6);
  return v7;
}
