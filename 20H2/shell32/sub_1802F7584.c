/*
 * XREFs of sub_1802F7584 @ 0x1802F7584
 * Callers:
 *     sub_1802F9FBC @ 0x1802F9FBC (sub_1802F9FBC.c)
 *     sub_1802FAF38 @ 0x1802FAF38 (sub_1802FAF38.c)
 *     sub_1802FB930 @ 0x1802FB930 (sub_1802FB930.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802F7584(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 88) = 1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)a1 = off_1805B9790;
  *(_QWORD *)(a1 + 16) = off_1805B97C0;
  *(_QWORD *)(a1 + 32) = off_1805B97E8;
  *(_QWORD *)(a1 + 40) = off_1805B9818;
  *(_QWORD *)(a1 + 48) = off_1805B98B8;
  *(_QWORD *)(a1 + 56) = off_1805B98F0;
  *(_QWORD *)(a1 + 64) = off_1805B9910;
  *(_QWORD *)(a1 + 72) = off_1805B96F0;
  *(_QWORD *)(a1 + 80) = off_1805B9728;
  result = a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 640) = 0LL;
  *(_QWORD *)(a1 + 648) = 0LL;
  *(_QWORD *)(a1 + 656) = 0LL;
  *(_QWORD *)(a1 + 664) = 0LL;
  *(_QWORD *)(a1 + 672) = 0LL;
  *(_DWORD *)(a1 + 712) = 0;
  *(_QWORD *)(a1 + 720) = 0LL;
  *(_BYTE *)(a1 + 728) = 0;
  *(_QWORD *)(a1 + 2816) = 0LL;
  *(_QWORD *)(a1 + 2824) = 0LL;
  *(_DWORD *)(a1 + 2848) = 0;
  *(_BYTE *)(a1 + 2852) = 0;
  *(IID *)(a1 + 2832) = stru_180602260;
  *(_QWORD *)(a1 + 2856) = 0LL;
  *(_QWORD *)(a1 + 2864) = 0LL;
  return result;
}
