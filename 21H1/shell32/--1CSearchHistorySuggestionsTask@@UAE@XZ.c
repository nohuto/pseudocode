/*
 * XREFs of ??1CSearchHistorySuggestionsTask@@UAE@XZ @ 0x69CAC1C6
 * Callers:
 *     ??_GCSearchHistorySuggestionsTask@@UAEPAXI@Z @ 0x69CAC2C0 (--_GCSearchHistorySuggestionsTask@@UAEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1CResultsTaskBase@@MAE@XZ @ 0x69CAE972 (--1CResultsTaskBase@@MAE@XZ.c)
 */

void __thiscall CSearchHistorySuggestionsTask::~CSearchHistorySuggestionsTask(LPVOID *this)
{
  CoTaskMemFree(this[20]);
  CoTaskMemFree(this[19]);
  CoTaskMemFree(this[18]);
  CResultsTaskBase::~CResultsTaskBase((CResultsTaskBase *)this);
}
