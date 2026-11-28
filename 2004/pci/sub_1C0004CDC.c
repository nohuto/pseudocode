/*
 * XREFs of sub_1C0004CDC @ 0x1C0004CDC
 * Callers:
 *     sub_1C000A5C0 @ 0x1C000A5C0 (sub_1C000A5C0.c)
 *     sub_1C000A870 @ 0x1C000A870 (sub_1C000A870.c)
 *     sub_1C0026050 @ 0x1C0026050 (sub_1C0026050.c)
 *     sub_1C0040DE0 @ 0x1C0040DE0 (sub_1C0040DE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0004CDC(int a1, int a2, __int64 a3, __int64 a4)
{
  char v4; // r10
  int v5; // eax

  v4 = *(_BYTE *)(a3 + 1);
  *(_BYTE *)a4 = v4;
  if ( *(_BYTE *)(a3 + 1) )
  {
    *(_WORD *)(a4 + 2) = *(_WORD *)(a3 + 4);
    *(_BYTE *)(a4 + 1) = *(_BYTE *)(a3 + 2);
    v5 = *(_DWORD *)(a3 + 8);
    *(_QWORD *)(a4 + 4) = 0LL;
    *(_DWORD *)(a4 + 12) = v5;
    if ( v4 == 1 )
      *(_DWORD *)(a4 + 4) = a1 & 0xFFFFFFFC;
    if ( ((v4 - 3) & 0xFB) == 0 )
    {
      if ( (a1 & 6) == 4 )
        *(_DWORD *)(a4 + 8) = a2;
      *(_DWORD *)(a4 + 4) = a1 & 0xFFFFFFF0;
    }
    *(_BYTE *)a4 &= -(*(_QWORD *)(a4 + 4) != 0LL);
  }
  return 0LL;
}
