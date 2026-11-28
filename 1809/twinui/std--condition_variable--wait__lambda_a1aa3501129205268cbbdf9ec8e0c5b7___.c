/*
 * XREFs of std::condition_variable::wait__lambda_a1aa3501129205268cbbdf9ec8e0c5b7___ @ 0x18021B284
 * Callers:
 *     ?StartCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@UEAAJPEAUHWND__@@PEAUHSTRING__@@@Z @ 0x18021E240 (-StartCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@UEAAJPEAUHWND__@@PEAUHSTRI.c)
 * Callees:
 *     ?_Throw_C_error@std@@YAXH@Z @ 0x18009E2F0 (-_Throw_C_error@std@@YAXH@Z.c)
 */

int __fastcall std::condition_variable::wait__lambda_a1aa3501129205268cbbdf9ec8e0c5b7___(
        PCONDITION_VARIABLE *a1,
        PCRITICAL_SECTION **a2,
        HANDLE **a3)
{
  HANDLE *v6; // rax

  while ( 1 )
  {
    v6 = *a3;
    if ( *((_DWORD *)*a3 + 23) )
      break;
    LODWORD(v6) = GetThreadId(*a3[1]);
    if ( (_DWORD)v6 != *((_DWORD *)*a3 + 22) )
      break;
    if ( !SleepConditionVariableCS(*a1, **a2, 0xFFFFFFFF) )
      std::_Throw_C_error(4);
  }
  return (int)v6;
}
