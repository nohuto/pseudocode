/*
 * XREFs of sub_1C006009C @ 0x1C006009C
 * Callers:
 *     sub_1C004CDEC @ 0x1C004CDEC (sub_1C004CDEC.c)
 * Callees:
 *     sub_1C0060230 @ 0x1C0060230 (sub_1C0060230.c)
 *     sub_1C00602C4 @ 0x1C00602C4 (sub_1C00602C4.c)
 */

void __fastcall sub_1C006009C(__int64 a1, unsigned __int8 a2)
{
  int v2; // r14d
  unsigned int v3; // ebp
  int v5; // ebx
  unsigned __int8 v6; // r9
  int v7; // r12d
  unsigned __int8 v8; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(unsigned __int8 *)(a1 + 292);
  v3 = *(unsigned __int8 *)(a1 + 296);
  v5 = a2;
  v8 = 0;
  v6 = sub_1C0060230(a1, &v8);
  if ( v8 != v2 + 1 )
    v6 = 0;
  v7 = v5;
  if ( v6 < (unsigned __int8)v5 )
    v7 = v6;
  RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 80LL), v2 + 1, (unsigned __int8)v7);
  RtlSetBits((PRTL_BITMAP)(a1 + 304), v2 + 1, (unsigned __int8)v7);
  if ( (unsigned int)(unsigned __int8)v7 + v2 > v3 )
    sub_1C00602C4(a1, (unsigned int)(v7 + v2));
  *(_BYTE *)(a1 + 352) = v7;
}
