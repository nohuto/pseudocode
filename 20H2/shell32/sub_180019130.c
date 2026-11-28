/*
 * XREFs of sub_180019130 @ 0x180019130
 * Callers:
 *     sub_180019100 @ 0x180019100 (sub_180019100.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

_RTL_CRITICAL_SECTION *__fastcall sub_180019130(_RTL_CRITICAL_SECTION *lpMem)
{
  lpMem->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&off_180596010;
  *(_QWORD *)&lpMem->LockCount = off_180595FF0;
  lpMem->OwningThread = off_180595FB8;
  lpMem->LockSemaphore = off_180595F88;
  lpMem->SpinCount = (ULONG_PTR)off_180595F68;
  lpMem[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)off_180595F20;
  CoTaskMemFree(lpMem[27].LockSemaphore);
  sub_180071A98(&lpMem[27].SpinCount);
  DeleteCriticalSection(lpMem + 28);
  sub_1800687A0(lpMem);
  return lpMem;
}
