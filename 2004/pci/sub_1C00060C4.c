/*
 * XREFs of sub_1C00060C4 @ 0x1C00060C4
 * Callers:
 *     sub_1C000A5C0 @ 0x1C000A5C0 (sub_1C000A5C0.c)
 *     sub_1C0040900 @ 0x1C0040900 (sub_1C0040900.c)
 *     sub_1C00420D0 @ 0x1C00420D0 (sub_1C00420D0.c)
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 *     sub_1C0047370 @ 0x1C0047370 (sub_1C0047370.c)
 * Callees:
 *     sub_1C0024424 @ 0x1C0024424 (sub_1C0024424.c)
 */

char __fastcall sub_1C00060C4(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v6; // rbx
  int v7; // r9d
  _DWORD *v8; // r10
  _QWORD *v9; // r11

  v3 = 0LL;
  if ( !dword_1C0034608 )
    return 0;
  while ( 1 )
  {
    v6 = 736LL * (unsigned int)v3;
    if ( (unsigned __int8)sub_1C0024424(a1, v6 + qword_1C00345F8, a3, v3) )
    {
      if ( (*(_BYTE *)(v6 + qword_1C00345F8 + 10) & 1) == 0 )
        break;
    }
    v3 = (unsigned int)(v7 + 1);
    if ( (unsigned int)v3 >= dword_1C0034608 )
      return 0;
  }
  if ( v9 )
    *v9 = v6 + qword_1C00345F8;
  if ( v8 )
    *v8 = dword_1C003460C;
  return 1;
}
