/*
 * XREFs of NtfsPrepareSparseWriteBuffer @ 0x1C003F700
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C00046E0 (NtfsPrepareComplexBuffers.c)
 * Callees:
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsCopyFromMdl @ 0x1C003E124 (NtfsCopyFromMdl.c)
 */

char *__fastcall NtfsPrepareSparseWriteBuffer(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        char *a7)
{
  char *v7; // rbp
  __int64 v9; // rdi
  size_t v12; // r8
  unsigned int v13; // esi
  char *result; // rax

  v7 = a7;
  v9 = a2;
  if ( a2 )
  {
    v12 = a2;
    if ( a2 >= a4 )
      v12 = a4;
    memset(a7, 0, v12);
    v7 = &a7[v9];
  }
  if ( a4 >= (unsigned int)v9 + a3 )
    v13 = a3;
  else
    v13 = (-*(_DWORD *)(*(_QWORD *)(a1 + 64) + 356LL) & (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 356LL) + a4 - 1)) - v9;
  result = NtfsCopyFromMdl(a1, a5, v13, a6, v7);
  if ( a4 > (unsigned int)v9 + a3 )
    return (char *)memset(&v7[v13], 0, a4 - (_DWORD)v9 - a3);
  return result;
}
