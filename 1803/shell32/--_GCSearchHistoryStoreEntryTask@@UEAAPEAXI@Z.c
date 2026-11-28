/*
 * XREFs of ??_GCSearchHistoryStoreEntryTask@@UEAAPEAXI@Z @ 0x180469D70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x180028F1C (--1CRunnableTask@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CSearchHistoryStoreEntryTask::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CoTaskMemFree(this[13]);
  CoTaskMemFree(this[12]);
  CoTaskMemFree(this[11]);
  CoTaskMemFree(this[10]);
  CoTaskMemFree(this[9]);
  CRunnableTask::~CRunnableTask((CRunnableTask *)this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
