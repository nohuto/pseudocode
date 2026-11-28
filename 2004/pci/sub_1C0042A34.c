/*
 * XREFs of sub_1C0042A34 @ 0x1C0042A34
 * Callers:
 *     sub_1C004255C @ 0x1C004255C (sub_1C004255C.c)
 *     sub_1C0042640 @ 0x1C0042640 (sub_1C0042640.c)
 * Callees:
 *     sub_1C00078A0 @ 0x1C00078A0 (sub_1C00078A0.c)
 */

char __fastcall sub_1C0042A34(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned __int8 v8[24]; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int8 v9; // [rsp+68h] [rbp+20h] BYREF

  v8[0] = 0;
  v9 = 0;
  sub_1C00078A0(a1, a2, a3, v8, 0xBu, 1);
  sub_1C00078A0(a1, a2, a3, &v9, 0xAu, 1);
  if ( v8[0] == 8 )
    return v9 == 0;
  if ( v8[0] == 6 )
    return v9 == 1;
  if ( !v8[0] && v9 == 1 )
    return 1;
  if ( v8[0] != 3 )
    return 0;
  return v9 == 0;
}
