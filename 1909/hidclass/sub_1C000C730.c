/*
 * XREFs of sub_1C000C730 @ 0x1C000C730
 * Callers:
 *     sub_1C00162B4 @ 0x1C00162B4 (sub_1C00162B4.c)
 *     sub_1C002BCB0 @ 0x1C002BCB0 (sub_1C002BCB0.c)
 * Callees:
 *     sub_1C0003B0C @ 0x1C0003B0C (sub_1C0003B0C.c)
 *     sub_1C000C490 @ 0x1C000C490 (sub_1C000C490.c)
 *     sub_1C000C920 @ 0x1C000C920 (sub_1C000C920.c)
 *     sub_1C000CB94 @ 0x1C000CB94 (sub_1C000CB94.c)
 *     sub_1C000CC58 @ 0x1C000CC58 (sub_1C000CC58.c)
 *     sub_1C000CD38 @ 0x1C000CD38 (sub_1C000CD38.c)
 *     sub_1C000CE3C @ 0x1C000CE3C (sub_1C000CE3C.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 */

__int64 __fastcall sub_1C000C730(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // edx
  int v6; // r8d
  int v7; // r9d
  int v8; // edx
  int v9; // r8d
  int v10; // r9d
  int v11; // edx
  int v12; // r8d
  int v13; // r9d
  int v14; // r8d
  int v15; // r9d
  __int64 result; // rax
  int v17; // edx
  PVOID v18; // rcx
  unsigned int i; // edi

  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    sub_1C000CE3C(*(_QWORD *)(a1 + 608), *(unsigned __int16 *)(a1 + 34), *(unsigned __int16 *)(a1 + 32), a4);
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      sub_1C000CD38(*(_QWORD *)(a1 + 608), v5, v6, v7);
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        sub_1C000CC58(*(_QWORD *)(a1 + 608), v8, v9, v10);
        if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
          sub_1C000CB94(*(_QWORD *)(a1 + 608), v11, v12, v13);
      }
    }
  }
  sub_1C000C920(a1, *(_QWORD *)(a1 + 608), a1 + 1656);
  result = (__int64)sub_1C0003B0C(a1, *(_QWORD *)(a1 + 608), v14, v15);
  v18 = *(PVOID *)(a1 + 80);
  if ( !v18 || (result = (__int64)MmBadPointer, v18 == MmBadPointer) )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v17) = 4;
      return sub_1C0012CDC(*(_QWORD *)(a1 + 608), v17, 2, 79, (__int64)&unk_1C001E198);
    }
  }
  else
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 96); ++i )
      result = sub_1C000C490(a1, *(_QWORD *)(a1 + 80) + 352LL * i);
  }
  return result;
}
