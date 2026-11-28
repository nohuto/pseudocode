/*
 * XREFs of ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x18022C9E0
 * Callers:
 *     ?GetScreenshotComment@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ @ 0x18022C8D0 (-GetScreenshotComment@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ.c)
 *     ?IsRecordingRunning@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAE@Z @ 0x18022D130 (-IsRecordingRunning@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAE@Z.c)
 *     ?PauseRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ @ 0x18022D340 (-PauseRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ.c)
 *     ?ResumeRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ @ 0x18022D890 (-ResumeRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ.c)
 *     ?StartCapture@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4StringFeedbackCaptureMode@234@_KPEAUHSTRING__@@@Z @ 0x18022DBE0 (-StartCapture@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4StringFeedbackCaptureMode.c)
 *     ?StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4RecordingType@234@PEAUHSTRING__@@@Z @ 0x18022DCA0 (-StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4RecordingType@234@PEAUH.c)
 *     ?StopCapture@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ @ 0x18022DDE0 (-StopCapture@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ.c)
 *     ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z @ 0x18022DE70 (-StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z.c)
 *     ?UpdateOwnerWindow@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJURect@Foundation@4@E@Z @ 0x18022E000 (-UpdateOwnerWindow@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJURect@Foundation@4@E@Z.c)
 *     ?add_CaptureProcessed@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAU?$ITypedEventHandler@PEAVStringFeedbackEngine@Feedback@Internal@Windows@@PEAVStringFeedbackItem@234@@Foundation@4@PEAUEventRegistrationToken@@@Z @ 0x18022E0C0 (-add_CaptureProcessed@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAU-$ITypedEventHa.c)
 *     ?add_CaptureProcessing@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAU?$ITypedEventHandler@PEAVStringFeedbackEngine@Feedback@Internal@Windows@@_N@Foundation@4@PEAUEventRegistrationToken@@@Z @ 0x18022E180 (-add_CaptureProcessing@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAU-$ITypedEventH.c)
 *     ?remove_CaptureProcessed@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJUEventRegistrationToken@@@Z @ 0x18022E5B0 (-remove_CaptureProcessed@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJUEventRegistrati.c)
 *     ?remove_CaptureProcessing@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJUEventRegistrationToken@@@Z @ 0x18022E650 (-remove_CaptureProcessing@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJUEventRegistrat.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z @ 0x180435B20 (-CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z.c)
 */

__int64 __fastcall Windows::Internal::Feedback::HasFeedbackLogCollectionCapability(
        Windows::Internal::Feedback *this,
        __int64 a2,
        bool *a3)
{
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int16 v7; // [rsp+30h] [rbp+8h] BYREF

  LOBYTE(v7) = 0;
  v3 = CallerIdentity::CheckCallerCapability((CallerIdentity *)L"feedbackLogCollection", &v7, a3);
  if ( v3 < 0 )
  {
    v4 = 142LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  if ( !(_BYTE)v7 )
  {
    v3 = -2147024891;
    v4 = 144LL;
    goto LABEL_3;
  }
  return 0LL;
}
