/*
 * XREFs of sub_1C00243C8 @ 0x1C00243C8
 * Callers:
 *     sub_1C0040900 @ 0x1C0040900 (sub_1C0040900.c)
 * Callees:
 *     sub_1C0024424 @ 0x1C0024424 (sub_1C0024424.c)
 */

void __fastcall sub_1C00243C8(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  int v4; // r9d
  __int64 v5; // r10
  int v6; // r11d

  v3 = 0LL;
  if ( dword_1C0034608 )
  {
    while ( !(unsigned __int8)sub_1C0024424(a1, qword_1C00345F8 + 736LL * (unsigned int)v3, a3, v3) )
    {
      v3 = (unsigned int)(v6 + v4);
      if ( (unsigned int)v3 >= dword_1C0034608 )
        return;
    }
    *(_WORD *)(736 * v5 + qword_1C00345F8 + 10) |= v6;
  }
}
