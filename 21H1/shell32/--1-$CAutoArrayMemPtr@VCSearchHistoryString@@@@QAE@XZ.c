/*
 * XREFs of ??1?$CAutoArrayMemPtr@VCSearchHistoryString@@@@QAE@XZ @ 0x69CAC11F
 * Callers:
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ @ 0x69CAC410 (-InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ.c)
 * Callees:
 *     ??_ECSearchHistoryString@@QAEPAXI@Z @ 0x69CAC22F (--_ECSearchHistoryString@@QAEPAXI@Z.c)
 */

CSearchHistoryString *__thiscall CAutoArrayMemPtr<CSearchHistoryString>::~CAutoArrayMemPtr<CSearchHistoryString>(
        int *this)
{
  CSearchHistoryString *result; // eax

  result = (CSearchHistoryString *)*this;
  *this = 0;
  if ( result )
    return (CSearchHistoryString *)CSearchHistoryString::`vector deleting destructor'(result, (unsigned int)this);
  return result;
}
