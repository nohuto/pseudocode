/*
 * XREFs of ??_GCSearchHistorySuggestionsTask@@UEAAPEAXI@Z @ 0x1804DEC00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x1804E183C (--1CResultsTaskBase@@MEAA@XZ.c)
 */

LPVOID *__fastcall CSearchHistorySuggestionsTask::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CoTaskMemFree(this[19]);
  CoTaskMemFree(this[18]);
  CoTaskMemFree(this[17]);
  CResultsTaskBase::~CResultsTaskBase((CResultsTaskBase *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
