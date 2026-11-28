/*
 * XREFs of ??$Start@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@CalculateRudeWindows@RudeWindowTraceLogging@@SA?AV01@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@Z @ 0x1800BDFAC
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180075020 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A0230 (--0-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StartActivity@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x1800BE000 (-StartActivity@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXW4RecalculateRudeWindowsReason@.c)
 */

RudeWindowTraceLogging::CalculateRudeWindows *__fastcall RudeWindowTraceLogging::CalculateRudeWindows::Start<enum RecalculateRudeWindowsReason &,HWND__ * &>(
        RudeWindowTraceLogging::CalculateRudeWindows *result,
        RecalculateRudeWindowsReason *<args_0>,
        HWND__ **<args_1>)
{
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "CalculateRudeWindows",
    (bool)<args_1>);
  result->__vftable = (RudeWindowTraceLogging::CalculateRudeWindows_vtbl *)RudeWindowTraceLogging::CalculateRudeWindows::`vftable';
  RudeWindowTraceLogging::CalculateRudeWindows::StartActivity(result, *<args_0>, *<args_1>);
  return result;
}
