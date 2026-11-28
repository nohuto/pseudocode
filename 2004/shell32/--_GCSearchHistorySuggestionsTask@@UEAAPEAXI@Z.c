/*
 * XREFs of ??_GCSearchHistorySuggestionsTask@@UEAAPEAXI@Z @ 0x180505F60
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x180508EEC (--1CResultsTaskBase@@MEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall CSearchHistorySuggestionsTask::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CoTaskMemFree(this[19]);
  CoTaskMemFree(this[18]);
  CoTaskMemFree(this[17]);
  CResultsTaskBase::~CResultsTaskBase((CResultsTaskBase *)this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xA0);
  return this;
}
