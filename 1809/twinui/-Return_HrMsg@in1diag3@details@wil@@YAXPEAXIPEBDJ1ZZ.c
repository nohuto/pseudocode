/*
 * XREFs of ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18022422C
 * Callers:
 *     ?GetBoundingRectangleFromPoint@CaptureEngine@Feedback@Internal@Windows@@QEAAJUtagPOINT@@PEAUtagRECT@@@Z @ 0x180222560 (-GetBoundingRectangleFromPoint@CaptureEngine@Feedback@Internal@Windows@@QEAAJUtagPOINT@@PEAUtagR.c)
 *     ?GetElementFromPoint@CaptureEngine@Feedback@Internal@Windows@@QEAAJUtagPOINT@@AEAV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x180222DC0 (-GetElementFromPoint@CaptureEngine@Feedback@Internal@Windows@@QEAAJUtagPOINT@@AEAV-$ComPtr@VStri.c)
 *     ?TraverseUIATree@CaptureEngine@Feedback@Internal@Windows@@SAJV?$ComPtr@UIUIAutomationTreeWalker@@@WRL@Microsoft@@V?$ComPtr@UIUIAutomationCacheRequest@@@67@V?$ComPtr@UIUIAutomationElement@@@67@UtagPOINT@@AEAV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@67@@Z @ 0x180224268 (-TraverseUIATree@CaptureEngine@Feedback@Internal@Windows@@SAJV-$ComPtr@UIUIAutomationTreeWalker@.c)
 *     ?InitializeShadingEngine@ShadingEngine@Feedback@Internal@Windows@@AEAAJXZ @ 0x180225CB4 (-InitializeShadingEngine@ShadingEngine@Feedback@Internal@Windows@@AEAAJXZ.c)
 *     ?DoWork@GammaFlashAsyncOperation@@MEAAJXZ @ 0x180230F90 (-DoWork@GammaFlashAsyncOperation@@MEAAJXZ.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18034DCA4 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 *     ??$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAKK@Z @ 0x1803A5B28 (--$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY_.c)
 * Callees:
 *     ?ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x18010EF34 (-ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 */

void wil::details::in1diag3::Return_HrMsg(
        wil::details::in1diag3 *this,
        __int64 a2,
        unsigned int a3,
        const char *a4,
        int a5,
        const char *a6,
        ...)
{
  wil::details::ReportFailure_HrMsg((__int64)this, a2);
}
