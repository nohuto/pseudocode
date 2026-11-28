/*
 * XREFs of sub_18042B6F0 @ 0x18042B6F0
 * Callers:
 *     sub_1800C2454 @ 0x1800C2454 (sub_1800C2454.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_18042F530 @ 0x18042F530 (sub_18042F530.c)
 *     sub_180432DF0 @ 0x180432DF0 (sub_180432DF0.c)
 */

unsigned int *__fastcall sub_18042B6F0(__int64 a1, __int64 a2)
{
  unsigned int *result; // rax
  unsigned int v5; // edi
  unsigned int v6; // ebx
  __int64 v7; // r14
  int v8; // ebp

  result = *(unsigned int **)(a1 + 16);
  if ( result )
    v5 = *result;
  else
    v5 = 0;
  v6 = 0;
  do
  {
    if ( v6 >= v5 )
      break;
    v7 = sub_1800A0920(*(_QWORD *)(a1 + 16), v6);
    result = (unsigned int *)sub_18042F530(v7, a2, 0LL);
    v8 = (int)result;
    if ( (_DWORD)result )
    {
      sub_180432DF0(v7, 0LL);
      result = (unsigned int *)sub_1800AA5A0(*(int **)(a1 + 16), v6);
    }
    ++v6;
  }
  while ( !v8 );
  return result;
}
