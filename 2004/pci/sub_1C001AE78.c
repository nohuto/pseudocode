/*
 * XREFs of sub_1C001AE78 @ 0x1C001AE78
 * Callers:
 *     sub_1C0003760 @ 0x1C0003760 (sub_1C0003760.c)
 * Callees:
 *     sub_1C0005F00 @ 0x1C0005F00 (sub_1C0005F00.c)
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 */

_UNKNOWN **__fastcall sub_1C001AE78(__int64 a1)
{
  __int16 v3; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0;
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 && *((_WORD *)off_1C0034008 + 36) )
    sub_1C0005F00(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      5u,
      6u,
      0x10u,
      (__int64)&unk_1C002C658,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
  sub_1C000AB60(a1, (unsigned __int8 *)&v3, 0x3Eu, 2u);
  v3 |= 0x40u;
  sub_1C000A2E0(a1, (unsigned __int8 *)&v3, 0x3Eu, 2u);
  KeStallExecutionProcessor(0x64u);
  v3 &= ~0x40u;
  return sub_1C000A2E0(a1, (unsigned __int8 *)&v3, 0x3Eu, 2u);
}
