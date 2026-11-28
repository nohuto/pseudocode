/*
 * XREFs of sub_18047CC00 @ 0x18047CC00
 * Callers:
 *     sub_18047C6C4 @ 0x18047C6C4 (sub_18047C6C4.c)
 *     sub_18047C7C4 @ 0x18047C7C4 (sub_18047C7C4.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18047D720 @ 0x18047D720 (sub_18047D720.c)
 */

__int64 __fastcall sub_18047CC00(__int64 a1)
{
  HANDLE EventW; // rax
  unsigned int v3; // ecx

  sub_18047D720(a1);
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  v3 = 0;
  *(_QWORD *)(a1 + 24) = EventW;
  if ( !EventW )
    return (unsigned int)sub_180036360();
  return v3;
}
