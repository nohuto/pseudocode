/*
 * XREFs of sub_1800D55E0 @ 0x1800D55E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_1800D56A8 @ 0x1800D56A8 (sub_1800D56A8.c)
 *     sub_1800D5700 @ 0x1800D5700 (sub_1800D5700.c)
 *     sub_1800D5790 @ 0x1800D5790 (sub_1800D5790.c)
 *     sub_1800D5DBC @ 0x1800D5DBC (sub_1800D5DBC.c)
 */

__int64 __fastcall sub_1800D55E0(
        __int64 a1,
        int a2,
        int a3,
        IUnknown *a4,
        __int64 a5,
        unsigned __int16 *a6,
        IUnknown *punk,
        __int64 a8)
{
  int v9; // ebx

  *(_DWORD *)(a1 + 48) = a2;
  *(_QWORD *)(a1 + 64) = a8;
  *(_DWORD *)(a1 + 52) = a3;
  IUnknown_Set((IUnknown **)(a1 + 40), a4);
  IUnknown_Set((IUnknown **)(a1 + 56), punk);
  v9 = sub_1800D5790(a1 + 8, a5);
  if ( v9 >= 0 )
  {
    if ( a6 )
      v9 = sub_1800A91C4(a6, (__int64 *)(a1 + 32));
    else
      v9 = 0;
    if ( v9 >= 0 )
    {
      v9 = sub_1800D5700(a1 - 16);
      if ( v9 >= 0 )
      {
        v9 = sub_1800D56A8(a1 - 16);
        if ( v9 >= 0 && (*(_BYTE *)(a1 + 52) & 2) != 0 )
          sub_1800D5DBC(a1 - 16, 0LL);
      }
    }
  }
  return (unsigned int)v9;
}
