/*
 * XREFs of ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18039E8F0
 * Callers:
 *     ??$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAKK@Z @ 0x1800ED934 (--$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY_.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18039F540 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x18017C6D0 (-ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 */

void wil::details::in1diag3::Return_HrMsg(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *fileName,
        const char *hr,
        char *formatString,
        ...)
{
  HRESULT argList; // ebx
  const char *v9; // [rsp+20h] [rbp-58h]
  void *retaddr; // [rsp+78h] [rbp+0h]
  va_list va; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va, formatString);
  argList = (int)hr;
  if ( wil::details::g_pfnOriginateCallback )
    wil::details::g_pfnOriginateCallback(Return, (HRESULT)hr);
  wil::details::ReportFailure_HrMsg(
    callerReturnAddress,
    lineNumber,
    fileName,
    hr,
    v9,
    retaddr,
    Return,
    argList,
    formatString,
    va);
}
