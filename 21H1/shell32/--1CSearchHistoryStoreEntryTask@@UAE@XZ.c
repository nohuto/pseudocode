/*
 * XREFs of ??1CSearchHistoryStoreEntryTask@@UAE@XZ @ 0x69CACBB0
 * Callers:
 *     ??_ECSearchHistoryStoreEntryTask@@UAEPAXI@Z @ 0x69CACC40 (--_ECSearchHistoryStoreEntryTask@@UAEPAXI@Z.c)
 * Callees:
 *     ??1CRunnableTask@@MAE@XZ @ 0x6991970A (--1CRunnableTask@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CSearchHistoryStoreEntryTask::~CSearchHistoryStoreEntryTask(LPVOID *this)
{
  CoTaskMemFree(this[14]);
  CoTaskMemFree(this[13]);
  CoTaskMemFree(this[12]);
  CoTaskMemFree(this[11]);
  CoTaskMemFree(this[10]);
  CRunnableTask::~CRunnableTask((CRunnableTask *)this);
}
