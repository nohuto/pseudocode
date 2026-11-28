/*
 * XREFs of sub_1803CF8E0 @ 0x1803CF8E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AED74 @ 0x1800AED74 (sub_1800AED74.c)
 *     sub_1803CF818 @ 0x1803CF818 (sub_1803CF818.c)
 */

__int64 __fastcall sub_1803CF8E0(__int64 a1, _QWORD *a2, int a3, int a4, int a5)
{
  int v9; // ebx
  int v11; // [rsp+50h] [rbp+8h] BYREF

  v9 = sub_1800AED74(*(_QWORD *)(a1 + 80), *(_DWORD *)(a1 + 76), &v11);
  if ( v9 >= 0 && v11 )
    sub_1803CF818(*(_QWORD *)(a1 + 80), a2, a3, a4, a5);
  return (unsigned int)v9;
}
