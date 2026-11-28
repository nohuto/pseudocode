/*
 * XREFs of NtfsRestartDeleteSimpleAllocation @ 0x1C01D826C
 * Callers:
 *     InsertSimpleAllocation @ 0x1C00DBBD8 (InsertSimpleAllocation.c)
 *     DoAction @ 0x1C01E15D4 (DoAction.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 */

void *__fastcall NtfsRestartDeleteSimpleAllocation(unsigned __int16 *a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  void *result; // rax

  v2 = a1[4];
  v3 = a2 + 24;
  result = memmove(a1, (char *)a1 + v2, a2 + 24 + *(unsigned int *)(a2 + 28) - ((_QWORD)a1 + v2));
  *(_DWORD *)(v3 + 4) -= v2;
  return result;
}
