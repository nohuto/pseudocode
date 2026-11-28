/*
 * XREFs of sub_1C0009BEC @ 0x1C0009BEC
 * Callers:
 *     sub_1C0003760 @ 0x1C0003760 (sub_1C0003760.c)
 *     sub_1C0016ED0 @ 0x1C0016ED0 (sub_1C0016ED0.c)
 * Callees:
 *     sub_1C0003E94 @ 0x1C0003E94 (sub_1C0003E94.c)
 *     sub_1C0005F00 @ 0x1C0005F00 (sub_1C0005F00.c)
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C0026524 @ 0x1C0026524 (sub_1C0026524.c)
 */

void __fastcall sub_1C0009BEC(__int64 a1)
{
  int v1; // eax
  char v3; // al
  __int64 v4; // rcx
  __int64 v5; // r8
  __int16 v6; // [rsp+60h] [rbp+8h] BYREF
  __int16 v7; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(_DWORD *)(a1 + 1424);
  v6 = 0;
  if ( (v1 & 0x4000) != 0 )
    return;
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 && *((_WORD *)off_1C0034008 + 36) )
    sub_1C0005F00(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      5u,
      6u,
      0xDu,
      (__int64)&unk_1C002C658,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
  sub_1C000AB60(a1, &v6, 4LL, 2LL);
  v6 = v6 & 0xFFF8 | *(_WORD *)(a1 + 62) & *(_WORD *)(a1 + 64) & 7 | 0x400;
  sub_1C000A2E0(a1, &v6, 4LL, 2LL);
  *(_WORD *)(a1 + 66) = 0;
  v7 = -1792;
  sub_1C000A2E0(a1, &v7, 6LL, 2LL);
  if ( (*(_DWORD *)(a1 + 1424) & 0x800000LL) != 0 )
    sub_1C000A2E0(a1, &v6, 4LL, 2LL);
  v3 = *(_BYTE *)(a1 + 48);
  if ( v3 == 1 )
  {
    v5 = 30LL;
LABEL_16:
    sub_1C000A2E0(a1, &v7, v5, 2LL);
    goto LABEL_9;
  }
  if ( v3 == 2 )
  {
    v5 = 22LL;
    goto LABEL_16;
  }
LABEL_9:
  v4 = *(_QWORD *)(a1 + 200);
  if ( v4 )
  {
    if ( *(_BYTE *)(v4 + 388) )
    {
      sub_1C0026524(a1);
      v4 = *(_QWORD *)(a1 + 200);
    }
    sub_1C0003E94((int *)v4);
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x400uLL);
}
