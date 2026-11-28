/*
 * XREFs of ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z @ 0x180287B9C
 * Callers:
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z @ 0x180287B5C (-SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z.c)
 *     ?_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x18029C208 (-_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AEAAJAEBW4InputDialMenuGlobalTool@.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall InputDialPlatformHelpers::SetInputDialFocusToTargetWindow(
        HWND__ *targetWindow,
        tagINTERACTIVECTRL_PROMOTION_TYPE type)
{
  const char *v4; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
    "na",
    0x36u,
    "SetInputDialFocusToTargetWindow: PromotionType=%d, hwnd=0x%08x",
    type,
    (_DWORD)targetWindow);
  if ( (unsigned int)SetInteractiveControlFocus(0LL, (unsigned int)type, targetWindow) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x37u,
             "shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
             v4);
}
