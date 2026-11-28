/*
 * XREFs of ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x18022DD80
 * Callers:
 *     ?GetScreenshotComment@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ @ 0x18022DC70 (-GetScreenshotComment@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ.c)
 *     ?IsRecordingRunning@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAE@Z @ 0x18022E4D0 (-IsRecordingRunning@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAE@Z.c)
 *     ?PauseRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ @ 0x18022E6E0 (-PauseRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ.c)
 *     ?ResumeRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ @ 0x18022EC10 (-ResumeRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ.c)
 *     ?StartCapture@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4StringFeedbackCaptureMode@234@_KPEAUHSTRING__@@@Z @ 0x18022EF60 (-StartCapture@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4StringFeedbackCaptureMode.c)
 *     ?StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4RecordingType@234@PEAUHSTRING__@@@Z @ 0x18022F020 (-StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4RecordingType@234@PEAUH.c)
 *     ?StopCapture@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ @ 0x18022F160 (-StopCapture@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ.c)
 *     ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z @ 0x18022F1F0 (-StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z.c)
 *     ?UpdateOwnerWindow@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJURect@Foundation@4@E@Z @ 0x18022F380 (-UpdateOwnerWindow@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJURect@Foundation@4@E@Z.c)
 *     ?add_CaptureProcessed@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAU?$ITypedEventHandler@PEAVStringFeedbackEngine@Feedback@Internal@Windows@@PEAVStringFeedbackItem@234@@Foundation@4@PEAUEventRegistrationToken@@@Z @ 0x18022F440 (-add_CaptureProcessed@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAU-$ITypedEventHa.c)
 *     ?add_CaptureProcessing@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAU?$ITypedEventHandler@PEAVStringFeedbackEngine@Feedback@Internal@Windows@@_N@Foundation@4@PEAUEventRegistrationToken@@@Z @ 0x18022F500 (-add_CaptureProcessing@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAU-$ITypedEventH.c)
 *     ?remove_CaptureProcessed@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJUEventRegistrationToken@@@Z @ 0x18022F930 (-remove_CaptureProcessed@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJUEventRegistrati.c)
 *     ?remove_CaptureProcessing@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJUEventRegistrationToken@@@Z @ 0x18022F9D0 (-remove_CaptureProcessing@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJUEventRegistrat.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z @ 0x180430810 (-CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z.c)
 */

__int64 __fastcall Windows::Internal::Feedback::HasFeedbackLogCollectionCapability()
{
  HRESULT v0; // ebx
  unsigned int v1; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  bool hasCapability; // [rsp+30h] [rbp+8h] BYREF

  hasCapability = 0;
  v0 = CallerIdentity::CheckCallerCapability(L"feedbackLogCollection", &hasCapability);
  if ( v0 < 0 )
  {
    v1 = 142;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v1, "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp", v0);
    return (unsigned int)v0;
  }
  if ( !hasCapability )
  {
    v0 = -2147024891;
    v1 = 144;
    goto LABEL_3;
  }
  return 0LL;
}
