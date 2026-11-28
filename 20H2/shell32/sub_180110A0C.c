/*
 * XREFs of sub_180110A0C @ 0x180110A0C
 * Callers:
 *     sub_18006C630 @ 0x18006C630 (sub_18006C630.c)
 *     sub_1804DA420 @ 0x1804DA420 (sub_1804DA420.c)
 * Callees:
 *     sub_18006C4BC @ 0x18006C4BC (sub_18006C4BC.c)
 *     sub_1800C48EC @ 0x1800C48EC (sub_1800C48EC.c)
 */

void __fastcall sub_180110A0C(__int64 a1)
{
  __int64 v2; // rcx

  if ( !*(_BYTE *)(a1 + 1087) )
  {
    KillTimer(*(HWND *)(a1 + 8), 1uLL);
    if ( sub_1800C48EC(a1) )
    {
      v2 = *(_QWORD *)(a1 + 1040);
      *(_BYTE *)(v2 + 56) &= 0xCFu;
      sub_18006C4BC(v2, 0LL);
    }
  }
  *(_BYTE *)(a1 + 1087) = 1;
}
