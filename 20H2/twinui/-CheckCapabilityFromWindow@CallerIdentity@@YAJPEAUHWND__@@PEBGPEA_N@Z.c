/*
 * XREFs of ?CheckCapabilityFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEBGPEA_N@Z @ 0x1803FDF18
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180037264 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 * Callees:
 *     ?CheckProcessCapability@CallerIdentity@@YAJKPEBGPEA_N@Z @ 0x18001A0DC (-CheckProcessCapability@CallerIdentity@@YAJKPEBGPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111AD8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CallerIdentity::CheckCapabilityFromWindow(
        CallerIdentity *this,
        HWND a2,
        const unsigned __int16 *a3,
        bool *a4)
{
  char *v5; // r9
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HWND dwProcessId; // [rsp+38h] [rbp+10h] BYREF

  dwProcessId = a2;
  *(_BYTE *)a3 = 0;
  if ( !GetWindowThreadProcessId((HWND)this, (LPDWORD)&dwProcessId) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x14,
             (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity_window_capability.cpp",
             v5);
  v7 = CallerIdentity::CheckProcessCapability((DWORD)dwProcessId, (void *)L"shellExperience", a3, (bool *)v5);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x16,
    (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity_window_capability.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
