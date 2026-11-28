/*
 * XREFs of sub_1800E2AB0 @ 0x1800E2AB0
 * Callers:
 *     sub_1800E27A4 @ 0x1800E27A4 (sub_1800E27A4.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_1800E2AB0(__int64 *a1)
{
  __int64 v2; // rax

  v2 = sub_1801119B0(2120LL, &unk_1806D9678);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 2064) = 0LL;
    *(_QWORD *)(v2 + 2072) = 0LL;
    *(_QWORD *)(v2 + 2080) = 0LL;
    *(_BYTE *)(v2 + 2088) = 0;
    *(_QWORD *)(v2 + 2096) = 0LL;
    *(_QWORD *)(v2 + 2104) = 0LL;
    *(_DWORD *)(v2 + 2112) = 1;
    *(_WORD *)v2 = 0;
    *(_WORD *)(v2 + 520) = 0;
    *(_WORD *)(v2 + 1040) = 0;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = v2;
  return v2 == 0 ? 0x8007000E : 0;
}
