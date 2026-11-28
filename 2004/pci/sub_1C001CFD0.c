/*
 * XREFs of sub_1C001CFD0 @ 0x1C001CFD0
 * Callers:
 *     sub_1C0017F38 @ 0x1C0017F38 (sub_1C0017F38.c)
 * Callees:
 *     sub_1C00094B0 @ 0x1C00094B0 (sub_1C00094B0.c)
 *     sub_1C001D5D4 @ 0x1C001D5D4 (sub_1C001D5D4.c)
 */

__int64 __fastcall sub_1C001CFD0(int *a1)
{
  int v1; // eax
  __int64 v3; // rax
  int v4; // ecx
  __int16 v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = *a1;
  v6 = 0;
  if ( v1 == 4 )
  {
    v3 = *((_QWORD *)a1 + 1);
    *((_BYTE *)a1 + 1896) = 0;
    sub_1C00094B0(
      *(_QWORD *)(*(_QWORD *)v3 + 104LL),
      *(_DWORD *)(v3 + 8),
      (unsigned __int8 *)a1 + 1852,
      *(unsigned __int8 *)(v3 + 925) + 28,
      2u);
    sub_1C00094B0(
      *(_QWORD *)(**((_QWORD **)a1 + 1) + 104LL),
      *(_DWORD *)(*((_QWORD *)a1 + 1) + 8LL),
      (unsigned __int8 *)a1 + 1704,
      *(unsigned __int8 *)(*((_QWORD *)a1 + 1) + 925LL) + 16,
      2u);
    sub_1C001D5D4(a1);
  }
  else if ( v1 == 6 )
  {
    sub_1C00094B0(
      *(_QWORD *)(**((_QWORD **)a1 + 1) + 104LL),
      *(_DWORD *)(*((_QWORD *)a1 + 1) + 8LL),
      (unsigned __int8 *)&v6,
      *(unsigned __int8 *)(*((_QWORD *)a1 + 1) + 925LL) + 16,
      2u);
    if ( v6 != -1 )
      *((_WORD *)a1 + 852) = v6;
  }
  v4 = *((unsigned __int16 *)a1 + 740);
  if ( (_WORD)v4 )
    sub_1C00094B0(
      *(_QWORD *)(**((_QWORD **)a1 + 1) + 104LL),
      *(_DWORD *)(*((_QWORD *)a1 + 1) + 8LL),
      (unsigned __int8 *)a1 + 1492,
      v4 + 8,
      4u);
  return 0LL;
}
