/*
 * XREFs of sub_1C00036CC @ 0x1C00036CC
 * Callers:
 *     sub_1C0003680 @ 0x1C0003680 (sub_1C0003680.c)
 *     sub_1C0003760 @ 0x1C0003760 (sub_1C0003760.c)
 *     sub_1C00254D0 @ 0x1C00254D0 (sub_1C00254D0.c)
 *     sub_1C00528B0 @ 0x1C00528B0 (sub_1C00528B0.c)
 * Callees:
 *     sub_1C0003E94 @ 0x1C0003E94 (sub_1C0003E94.c)
 *     sub_1C0005F00 @ 0x1C0005F00 (sub_1C0005F00.c)
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C0026524 @ 0x1C0026524 (sub_1C0026524.c)
 */

__int64 __fastcall sub_1C00036CC(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  int v4; // edx

  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 && *((_WORD *)off_1C0034008 + 36) )
  {
    v4 = *(_DWORD *)(a1 + 32) & 0x1F;
    LOBYTE(v4) = 5;
    sub_1C0005F00(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      v4,
      6,
      15,
      (__int64)&unk_1C002C658,
      *(_BYTE *)(a1 + 32) & 0x1F,
      (*(_DWORD *)(a1 + 32) >> 5) & 7);
  }
  result = sub_1C000A2E0(a1, a1 + 66, 4LL, 2LL);
  v3 = *(_QWORD *)(a1 + 200);
  *(_WORD *)(a1 + 66) = 0;
  if ( v3 )
  {
    if ( *(_BYTE *)(v3 + 388) )
      sub_1C0026524(a1);
    result = sub_1C0003E94();
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x400uLL);
  return result;
}
