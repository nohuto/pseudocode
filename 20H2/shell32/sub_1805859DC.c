/*
 * XREFs of sub_1805859DC @ 0x1805859DC
 * Callers:
 *     sub_180585EF8 @ 0x180585EF8 (sub_180585EF8.c)
 * Callees:
 *     sub_180081638 @ 0x180081638 (sub_180081638.c)
 *     sub_18008165C @ 0x18008165C (sub_18008165C.c)
 *     sub_18058608C @ 0x18058608C (sub_18058608C.c)
 */

__int64 __fastcall sub_1805859DC(__int64 a1, int a2, _QWORD *a3, __int64 *a4, char *a5, char *a6)
{
  int v9; // ebp
  __int64 result; // rax
  __int64 v11; // rcx
  int v12; // ecx

  v9 = a1;
  result = sub_180081638(a1);
  if ( (_BYTE)result )
  {
    sub_18008165C(v11, (void (*)(void))sub_180583EA0);
    return sub_18058608C(v12, v9, a2, *a3, *a4, *a5, *a6);
  }
  return result;
}
