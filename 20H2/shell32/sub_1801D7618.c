/*
 * XREFs of sub_1801D7618 @ 0x1801D7618
 * Callers:
 *     sub_1801D97A0 @ 0x1801D97A0 (sub_1801D97A0.c)
 * Callees:
 *     sub_1801D3D70 @ 0x1801D3D70 (sub_1801D3D70.c)
 *     sub_1801D4B68 @ 0x1801D4B68 (sub_1801D4B68.c)
 *     sub_1801D5CC4 @ 0x1801D5CC4 (sub_1801D5CC4.c)
 *     sub_1801D70E4 @ 0x1801D70E4 (sub_1801D70E4.c)
 *     sub_1801D7288 @ 0x1801D7288 (sub_1801D7288.c)
 */

__int64 __fastcall sub_1801D7618(__int64 a1, HWND a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rbx

  if ( a3 == 78 )
  {
    if ( *(_DWORD *)(a5 + 16) == -207 )
    {
      v7 = 1LL;
      sub_1801D4B68(a1, 1u, 0);
      sub_1801D70E4(a1, a2, 6);
    }
    else if ( *(_DWORD *)(a5 + 16) == -201 )
    {
      sub_1801D5CC4(a1, a2);
      return 0LL;
    }
    else
    {
      v7 = 0LL;
      if ( *(_DWORD *)(a5 + 16) == -200 )
      {
        PostMessageW(*(HWND *)a5, 0x470u, 0LL, 2LL);
        sub_1801D3D70(a1, a2);
        return 1LL;
      }
    }
  }
  else
  {
    v7 = 0LL;
    if ( a3 == 272 )
    {
      v7 = 1LL;
      sub_1801D7288(a1, a2, 1);
    }
  }
  return v7;
}
