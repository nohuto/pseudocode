/*
 * XREFs of sub_180017044 @ 0x180017044
 * Callers:
 *     sub_180016FF0 @ 0x180016FF0 (sub_180016FF0.c)
 * Callees:
 *     sub_1800170CC @ 0x1800170CC (sub_1800170CC.c)
 *     sub_180017184 @ 0x180017184 (sub_180017184.c)
 *     sub_18004C378 @ 0x18004C378 (sub_18004C378.c)
 *     sub_18004F910 @ 0x18004F910 (sub_18004F910.c)
 *     sub_1800B8A20 @ 0x1800B8A20 (sub_1800B8A20.c)
 */

void __fastcall sub_180017044(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rcx
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF
  LPVOID lpMem; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 && (int)sub_18004C378(v4, 7LL, a3, &lpMem) >= 0 )
  {
    while ( !(unsigned int)sub_18004F910(lpMem, v8) )
    {
      if ( a2 )
        sub_1800B8A20(v8[0], a3, a4);
      else
        sub_1800170CC(v8[0], a3);
    }
    if ( lpMem )
      sub_180017184(lpMem);
  }
}
