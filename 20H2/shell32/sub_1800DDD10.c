/*
 * XREFs of sub_1800DDD10 @ 0x1800DDD10
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1800DDD10(_DWORD *a1)
{
  int v1; // ebx
  __int64 result; // rax

  v1 = a1[2];
  memset(a1 + 3, 0, 0x648uLL);
  a1[405] |= 2u;
  result = (unsigned int)(v1 + 1);
  a1[2] = result;
  return result;
}
