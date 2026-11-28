/*
 * XREFs of StmpCopyTo @ 0x1800EC440
 * Callers:
 *     StmAllocateFlat @ 0x1800EC0B0 (StmAllocateFlat.c)
 *     StmCoalesceChunks @ 0x1800EC110 (StmCoalesceChunks.c)
 * Callees:
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
 */

__int64 __fastcall StmpCopyTo(__int64 ***a1, char *a2)
{
  __int64 **i; // rbx
  __int64 result; // rax

  for ( i = *a1; i != (__int64 **)a1; a2 += result )
  {
    memcpy_0(a2, i + 3, *((unsigned int *)i + 5));
    result = *((unsigned int *)i + 5);
    i = (__int64 **)*i;
  }
  return result;
}
