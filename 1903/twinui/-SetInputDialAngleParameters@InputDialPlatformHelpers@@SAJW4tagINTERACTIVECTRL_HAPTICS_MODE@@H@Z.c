/*
 * XREFs of ?SetInputDialAngleParameters@InputDialPlatformHelpers@@SAJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z @ 0x180287ADC
 * Callers:
 *     ?OnInputDialRoutedTo@CInputDialExperienceManager@@UEAAJXZ @ 0x18027A7A0 (-OnInputDialRoutedTo@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?ResetInputDialAngleParameters@InputGlobalToolHandler@@QEAAJXZ @ 0x18029AB94 (-ResetInputDialAngleParameters@InputGlobalToolHandler@@QEAAJXZ.c)
 *     ?_UpdateInputDialAngleParameters@InputGlobalToolHandler@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x18029C7D0 (-_UpdateInputDialAngleParameters@InputGlobalToolHandler@@AEAAJW4InputDialMenuGlobalTool@InputDia.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall InputDialPlatformHelpers::SetInputDialAngleParameters(
        tagINTERACTIVECTRL_HAPTICS_MODE mode,
        unsigned int resolution)
{
  const char *v4; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
    "na",
    0x3Du,
    "SetInputDialAngleParameters: mode=%d, resolution=%d",
    mode,
    resolution);
  if ( (unsigned int)SetInteractiveCtrlRotationAngle(0LL, 0LL, (unsigned int)mode, resolution, 0) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x43u,
             "shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
             v4);
}
