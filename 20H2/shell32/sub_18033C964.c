/*
 * XREFs of sub_18033C964 @ 0x18033C964
 * Callers:
 *     sub_18033C43C @ 0x18033C43C (sub_18033C43C.c)
 * Callees:
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 */

__int64 __fastcall sub_18033C964(__int64 a1)
{
  __int64 *v2; // r11
  unsigned int v3; // r9d
  int v4; // eax
  unsigned int v5; // r9d
  unsigned int v6; // r10d
  unsigned int v7; // ecx

  v2 = (__int64 *)&off_1805D5910;
  v3 = 1;
  do
  {
    if ( !v3 )
      break;
    v4 = sub_18007C2F8(a1, *v2);
    v7 = 0;
    if ( !v4 )
      v7 = v5;
    v3 = v7;
  }
  while ( v6 < 4 );
  return v3;
}
