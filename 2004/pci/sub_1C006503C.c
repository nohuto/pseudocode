/*
 * XREFs of sub_1C006503C @ 0x1C006503C
 * Callers:
 *     sub_1C001E600 @ 0x1C001E600 (sub_1C001E600.c)
 *     sub_1C0064D7C @ 0x1C0064D7C (sub_1C0064D7C.c)
 *     sub_1C0065318 @ 0x1C0065318 (sub_1C0065318.c)
 *     sub_1C0065864 @ 0x1C0065864 (sub_1C0065864.c)
 * Callees:
 *     sub_1C0065A58 @ 0x1C0065A58 (sub_1C0065A58.c)
 *     sub_1C0065C48 @ 0x1C0065C48 (sub_1C0065C48.c)
 */

__int64 __fastcall sub_1C006503C(_DWORD *a1, ULONG a2, int a3, char a4)
{
  _DWORD *v4; // rcx
  _RTL_BITMAP *v6; // rcx
  ULONG v7; // r8d

  if ( *a1 == 1 )
  {
    v6 = (_RTL_BITMAP *)(a1 + 2);
    v7 = a3 - a2 + 1;
    if ( a4 )
      RtlClearBits(v6, a2, v7);
    else
      RtlSetBits(v6, a2, v7);
    return 0LL;
  }
  else if ( (unsigned int)(*a1 - 2) > 1 )
  {
    return 3221225473LL;
  }
  else
  {
    v4 = a1 + 2;
    if ( a4 )
      return sub_1C0065A58(v4);
    else
      return sub_1C0065C48(v4);
  }
}
