/*
 * XREFs of sub_1800828F0 @ 0x1800828F0
 * Callers:
 *     sub_180015D94 @ 0x180015D94 (sub_180015D94.c)
 *     sub_180082668 @ 0x180082668 (sub_180082668.c)
 *     sub_1800A3720 @ 0x1800A3720 (sub_1800A3720.c)
 *     sub_18020D80C @ 0x18020D80C (sub_18020D80C.c)
 * Callees:
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_1800828F0(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, void *a5, size_t Size)
{
  unsigned int v6; // ebx

  v6 = 0;
  if ( !a2 )
    return (unsigned int)-2147319765;
  if ( !a5 )
    goto LABEL_3;
  if ( (_DWORD)Size != *(_DWORD *)(a1 + 24) )
    return (unsigned int)-2147319765;
  memcpy(a5, (const void *)(a2 + *(unsigned int *)(a1 + 28)), (unsigned int)Size);
LABEL_3:
  if ( a3 )
    *a3 = a2 + *(unsigned int *)(a1 + 28);
  return v6;
}
