/*
 * XREFs of sub_1800AEB10 @ 0x1800AEB10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AEB7C @ 0x1800AEB7C (sub_1800AEB7C.c)
 *     sub_1800AED74 @ 0x1800AED74 (sub_1800AED74.c)
 */

__int64 __fastcall sub_1800AEB10(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  int v8; // ebx
  int v10; // [rsp+40h] [rbp+8h] BYREF

  v8 = sub_1800AED74(*(_QWORD *)(a1 + 80), *(unsigned int *)(a1 + 76), &v10);
  if ( v8 >= 0 && v10 )
    sub_1800AEB7C(*(_QWORD *)(a1 + 80), a2, a3, a4);
  return (unsigned int)v8;
}
