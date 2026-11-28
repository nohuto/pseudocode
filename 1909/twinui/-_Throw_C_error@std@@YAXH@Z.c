/*
 * XREFs of ?_Throw_C_error@std@@YAXH@Z @ 0x1800B1CC0
 * Callers:
 *     ??0StringFeedbackEngineInternal@@QEAA@AEBVWeakRef@WRL@Microsoft@@@Z @ 0x18023453C (--0StringFeedbackEngineInternal@@QEAA@AEBVWeakRef@WRL@Microsoft@@@Z.c)
 *     ??0mutex@std@@QEAA@XZ @ 0x1802347FC (--0mutex@std@@QEAA@XZ.c)
 *     ?StartCapture@StringFeedbackEngineInternal@@UEAAXW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x1802355F0 (-StartCapture@StringFeedbackEngineInternal@@UEAAXW4StringFeedbackCaptureMode@Feedback@Internal@W.c)
 *     ?_ProcessClickEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z @ 0x1802367B8 (-_ProcessClickEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z.c)
 *     ??0StringFeedbackEngineExternal@@QEAA@PEAUIStringFeedbackEngine@Feedback@Internal@Windows@@@Z @ 0x180237728 (--0StringFeedbackEngineExternal@@QEAA@PEAUIStringFeedbackEngine@Feedback@Internal@Windows@@@Z.c)
 * Callees:
 *     ?_Throw_Cpp_error@std@@YAXH@Z @ 0x1800B1D00 (-_Throw_Cpp_error@std@@YAXH@Z.c)
 */

void __fastcall std::_Throw_C_error(int a1)
{
  if ( a1 > 0 )
  {
    if ( a1 <= 2 )
      std::_Throw_Cpp_error(6);
    if ( a1 == 3 )
      std::_Throw_Cpp_error(0);
    if ( a1 == 4 )
      std::_Throw_Cpp_error(1);
  }
}
