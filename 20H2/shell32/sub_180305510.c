/*
 * XREFs of sub_180305510 @ 0x180305510
 * Callers:
 *     <none>
 * Callees:
 *     sub_180305570 @ 0x180305570 (sub_180305570.c)
 */

__int64 __fastcall sub_180305510(__int64 a1, _BYTE *a2)
{
  char v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 1;
  if ( *(_BYTE *)(a1 + 514) || (int)sub_180305570(a1, &v5) >= 0 && v5 || **(_QWORD **)(a1 + 504) )
    *a2 = 0;
  return 0LL;
}
