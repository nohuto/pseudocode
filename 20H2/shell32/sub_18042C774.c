/*
 * XREFs of sub_18042C774 @ 0x18042C774
 * Callers:
 *     sub_18042BC5C @ 0x18042BC5C (sub_18042BC5C.c)
 *     sub_18042BD20 @ 0x18042BD20 (sub_18042BD20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18042C774(__int64 a1, int a2, int a3)
{
  int v4; // r9d
  __int64 i; // r11
  int v6; // ecx
  int v7; // ecx

  v4 = 2 * a3;
  if ( a2 > 0 )
  {
    for ( i = 0LL; i < a2; ++i )
    {
      v6 = *(_DWORD *)(a1 + 4 * i) / a3;
      if ( v6 <= 0 )
        v6 = 1;
      v7 = *(_DWORD *)(a1 + 4 * i) % a3 / v6 + a3;
      if ( v7 >= v4 )
        v7 = v4;
      v4 = v7;
    }
  }
  return (unsigned int)v4;
}
