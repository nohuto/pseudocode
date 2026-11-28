/*
 * XREFs of sub_1801C9DA0 @ 0x1801C9DA0
 * Callers:
 *     SHELL32_CDBurn_GetLiveFSDiscInfo_0 @ 0x1801C8AD8 (SHELL32_CDBurn_GetLiveFSDiscInfo_0.c)
 *     sub_1801CAAD0 @ 0x1801CAAD0 (sub_1801CAAD0.c)
 *     sub_1801D0D4C @ 0x1801D0D4C (sub_1801D0D4C.c)
 * Callees:
 *     sub_1800FCAB0 @ 0x1800FCAB0 (sub_1800FCAB0.c)
 *     sub_1800FCBF0 @ 0x1800FCBF0 (sub_1800FCBF0.c)
 */

__int64 __fastcall sub_1801C9DA0(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdi
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v3 = a1 + 52;
  v5 = 0;
  if ( !*(_WORD *)(a1 + 52) && (int)sub_1800FCBF0(a2, (_WORD *)(a1 + 52)) < 0 )
    return (unsigned int)-2147467259;
  sub_1800FCAB0(v3, 0LL, &v5, 0LL);
  if ( !v5 )
    return (unsigned int)-2147467259;
  return v2;
}
