/*
 * XREFs of ??_GCSearchHistoryStoreEntryTask@@UEAAPEAXI@Z @ 0x180506AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x180057060 (--1CRunnableTask@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall CSearchHistoryStoreEntryTask::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CoTaskMemFree(this[13]);
  CoTaskMemFree(this[12]);
  CoTaskMemFree(this[11]);
  CoTaskMemFree(this[10]);
  CoTaskMemFree(this[9]);
  CRunnableTask::~CRunnableTask((CRunnableTask *)this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
