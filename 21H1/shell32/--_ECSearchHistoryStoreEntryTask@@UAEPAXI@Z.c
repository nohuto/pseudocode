/*
 * XREFs of ??_ECSearchHistoryStoreEntryTask@@UAEPAXI@Z @ 0x69CACC40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CSearchHistoryStoreEntryTask@@UAE@XZ @ 0x69CACBB0 (--1CSearchHistoryStoreEntryTask@@UAE@XZ.c)
 */

LPVOID *__thiscall CSearchHistoryStoreEntryTask::`vector deleting destructor'(LPVOID *this, char a2)
{
  CSearchHistoryStoreEntryTask::~CSearchHistoryStoreEntryTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
