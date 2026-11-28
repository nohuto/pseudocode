/*
 * XREFs of ?_Throw_C_error@std@@YAXH@Z @ 0x1800AFE20
 * Callers:
 *     ??0StringFeedbackEngineInternal@@QEAA@AEBVWeakRef@WRL@Microsoft@@@Z @ 0x1802358AC (--0StringFeedbackEngineInternal@@QEAA@AEBVWeakRef@WRL@Microsoft@@@Z.c)
 *     ??0mutex@std@@QEAA@XZ @ 0x180235B6C (--0mutex@std@@QEAA@XZ.c)
 *     ?StartCapture@StringFeedbackEngineInternal@@UEAAXW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180236960 (-StartCapture@StringFeedbackEngineInternal@@UEAAXW4StringFeedbackCaptureMode@Feedback@Internal@W.c)
 *     ?_ProcessClickEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z @ 0x180237B28 (-_ProcessClickEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z.c)
 *     ??0StringFeedbackEngineExternal@@QEAA@PEAUIStringFeedbackEngine@Feedback@Internal@Windows@@@Z @ 0x180238A98 (--0StringFeedbackEngineExternal@@QEAA@PEAUIStringFeedbackEngine@Feedback@Internal@Windows@@@Z.c)
 * Callees:
 *     ?_Throw_Cpp_error@std@@YAXH@Z @ 0x1800AFE60 (-_Throw_Cpp_error@std@@YAXH@Z.c)
 */

void __fastcall std::_Throw_C_error(int code)
{
  if ( code > 0 )
  {
    if ( code <= 2 )
      std::_Throw_Cpp_error(6);
    if ( code == 3 )
      std::_Throw_Cpp_error(0);
    if ( code == 4 )
      std::_Throw_Cpp_error(1);
  }
}
