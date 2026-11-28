/*
 * XREFs of sub_180305570 @ 0x180305570
 * Callers:
 *     sub_180305510 @ 0x180305510 (sub_180305510.c)
 *     sub_18030A530 @ 0x18030A530 (sub_18030A530.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180305570(__int64 a1, char *a2)
{
  int v2; // eax
  char v3; // cl

  *a2 = 0;
  v2 = *(_DWORD *)(a1 + 192);
  if ( v2 )
  {
    v3 = *a2;
    if ( (unsigned int)(v2 - 13) > 2 )
      v3 = 1;
    *a2 = v3;
  }
  return 0LL;
}
