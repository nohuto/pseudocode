/*
 * XREFs of ??1CSearchHistoryString@@QEAA@XZ @ 0x180469310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSearchHistoryString::~CSearchHistoryString(CSearchHistoryString *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  CoTaskMemFree(v2);
  CoTaskMemFree(*(LPVOID *)this);
}
