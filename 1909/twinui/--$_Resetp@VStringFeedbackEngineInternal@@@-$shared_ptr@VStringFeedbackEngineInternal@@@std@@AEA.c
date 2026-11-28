/*
 * XREFs of ??$_Resetp@VStringFeedbackEngineInternal@@@?$shared_ptr@VStringFeedbackEngineInternal@@@std@@AEAAXPEAVStringFeedbackEngineInternal@@@Z @ 0x180060A80
 * Callers:
 *     _dynamic_initializer_for__StringFeedbackEngineInternal::t_currentInstance__ @ 0x1800047E0 (_dynamic_initializer_for__StringFeedbackEngineInternal--t_currentInstance__.c)
 *     ?_TerminateCapture@StringFeedbackEngineInternal@@AEAAXXZ @ 0x180236D74 (-_TerminateCapture@StringFeedbackEngineInternal@@AEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B0E34 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::shared_ptr<StringFeedbackEngineInternal>::_Resetp<StringFeedbackEngineInternal>(_QWORD *a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rbx
  std::_Ref_count_base *v4; // rcx

  try
  {
    v2 = operator new(0x18uLL);
    v3 = v2;
    if ( v2 )
    {
      v2[2] = 1;
      v2[3] = 1;
      *(_QWORD *)v2 = &std::_Ref_count<StringFeedbackEngineInternal>::`vftable';
      *((_QWORD *)v2 + 2) = 0LL;
    }
    v4 = (std::_Ref_count_base *)a1[1];
    if ( v4 )
      std::_Ref_count_base::_Decref(v4);
    a1[1] = v3;
    *a1 = 0LL;
  }
  catch ( ... )
  {
    throw;
  }
}
