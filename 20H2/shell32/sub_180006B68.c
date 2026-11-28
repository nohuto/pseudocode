/*
 * XREFs of sub_180006B68 @ 0x180006B68
 * Callers:
 *     sub_180006690 @ 0x180006690 (sub_180006690.c)
 *     sub_1800255C0 @ 0x1800255C0 (sub_1800255C0.c)
 * Callees:
 *     sub_180006BA4 @ 0x180006BA4 (sub_180006BA4.c)
 */

__int64 __fastcall sub_180006B68(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 72) = a2;
  if ( !a2 )
    return 2147942414LL;
  *(_DWORD *)(a1 + 80) = 1;
  sub_180006BA4(a1 + 192, 10LL);
  return 0LL;
}
