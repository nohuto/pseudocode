/*
 * XREFs of sub_1C000E36C @ 0x1C000E36C
 * Callers:
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C000E36C(__int64 a1, __int16 *a2)
{
  __int16 v2; // r9
  unsigned __int8 v3; // r8

  v2 = *a2;
  *(_WORD *)(a1 + 36) = *a2;
  *(_WORD *)(a1 + 38) = a2[1];
  *(_BYTE *)(a1 + 40) = *((_BYTE *)a2 + 4);
  *(_BYTE *)(a1 + 43) = *((_BYTE *)a2 + 5);
  *(_BYTE *)(a1 + 42) = *((_BYTE *)a2 + 6);
  *(_BYTE *)(a1 + 41) = *((_BYTE *)a2 + 7);
  *(_WORD *)(a1 + 44) = a2[4];
  *(_WORD *)(a1 + 46) = a2[5];
  v3 = a2[6] & 0x7F;
  *(_BYTE *)(a1 + 48) = v3;
  if ( v3 > 2u )
    return 3221225628LL;
  if ( *((char *)a2 + 12) < 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x800000uLL);
    v2 = *(_WORD *)(a1 + 36);
    v3 = *(_BYTE *)(a1 + 48);
  }
  if ( v2 == -32634 )
  {
    if ( *(_WORD *)(a1 + 38) == 1154 )
    {
      *(_WORD *)(a1 + 41) = 518;
    }
    else if ( *(_WORD *)(a1 + 38) == 1156 )
    {
      *(_WORD *)(a1 + 41) = 262;
    }
  }
  *(_QWORD *)(a1 + 1432) = off_1C0028F70[v3];
  return 0LL;
}
