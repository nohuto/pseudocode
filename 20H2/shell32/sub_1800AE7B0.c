/*
 * XREFs of sub_1800AE7B0 @ 0x1800AE7B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AE818 @ 0x1800AE818 (sub_1800AE818.c)
 *     sub_1800AED74 @ 0x1800AED74 (sub_1800AED74.c)
 */

__int64 __fastcall sub_1800AE7B0(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // ebx
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v6 = sub_1800AED74(*(_QWORD *)(a1 + 80), *(unsigned int *)(a1 + 76), &v8);
  if ( v6 >= 0 && v8 )
    sub_1800AE818(*(_QWORD *)(a1 + 80), a2, a3);
  return (unsigned int)v6;
}
