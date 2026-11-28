/*
 * XREFs of ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18021D76C
 * Callers:
 *     _lambda_55f0e7609aec9c5ad33474ce5801cfe7_::operator() @ 0x18021BE00 (_lambda_55f0e7609aec9c5ad33474ce5801cfe7_--operator().c)
 *     ?_NotifyHandlers@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAXV?$ComPtr@VStringFeedbackParsedArgs@Feedback@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x18021F304 (-_NotifyHandlers@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAXV-$ComPtr@VStringF.c)
 *     ?_ProcessClickEvent@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJAEBUtagPOINT@@@Z @ 0x18021F4C0 (-_ProcessClickEvent@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJAEBUtagPOINT@@@.c)
 *     wil::details::lambda_call__lambda_2480ee207fd6c2719826e6c04932d84d___::_lambda_call__lambda_2480ee207fd6c2719826e6c04932d84d___ @ 0x180220424 (wil--details--lambda_call__lambda_2480ee207fd6c2719826e6c04932d84d___--_lambda_call__lambda_2480.c)
 *     ?_CaptureProcessed@StringFeedbackEngineExternal@Feedback@Internal@Windows@@CAJPEAUICaptureProcessedEventHandler@@PEAUIInspectable@@@Z @ 0x180220D94 (-_CaptureProcessed@StringFeedbackEngineExternal@Feedback@Internal@Windows@@CAJPEAUICaptureProces.c)
 *     _lambda_f0685ea5f7744f93286bcf3c32ee6a6f_::operator() @ 0x180221D54 (_lambda_f0685ea5f7744f93286bcf3c32ee6a6f_--operator().c)
 *     ?GetElementFromPoint@CaptureEngine@Feedback@Internal@Windows@@QEAAJUtagPOINT@@AEAV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x180222DC0 (-GetElementFromPoint@CaptureEngine@Feedback@Internal@Windows@@QEAAJUtagPOINT@@AEAV-$ComPtr@VStri.c)
 *     ?GetElementInfo@CaptureEngine@Feedback@Internal@Windows@@SAJV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@UtagPOINT@@AEAV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@67@_N3@Z @ 0x180223240 (-GetElementInfo@CaptureEngine@Feedback@Internal@Windows@@SAJV-$ComPtr@UIUIAutomationElement@@@WR.c)
 *     ?TraverseUIATree@CaptureEngine@Feedback@Internal@Windows@@SAJV?$ComPtr@UIUIAutomationTreeWalker@@@WRL@Microsoft@@V?$ComPtr@UIUIAutomationCacheRequest@@@67@V?$ComPtr@UIUIAutomationElement@@@67@UtagPOINT@@AEAV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@67@@Z @ 0x180224268 (-TraverseUIATree@CaptureEngine@Feedback@Internal@Windows@@SAJV-$ComPtr@UIUIAutomationTreeWalker@.c)
 * Callees:
 *     ?ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x18010EF34 (-ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Log_IfFailedMsg(
        wil::details::in1diag3 *this,
        __int64 a2,
        unsigned int a3,
        const char *a4,
        int a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx

  v6 = (unsigned int)a4;
  if ( (int)a4 < 0 )
    wil::details::ReportFailure_HrMsg((__int64)this, a2);
  return v6;
}
