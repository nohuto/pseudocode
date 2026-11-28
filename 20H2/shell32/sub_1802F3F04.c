/*
 * XREFs of sub_1802F3F04 @ 0x1802F3F04
 * Callers:
 *     SHELL32_CCommonPlacesFolder_CreateInstance_0 @ 0x1802F7260 (SHELL32_CCommonPlacesFolder_CreateInstance_0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802F3F04(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 8) = &off_1805B1340;
  *(_QWORD *)(a1 + 24) = a1 + 8;
  *(_QWORD *)a1 = off_1805B9410;
  *(_QWORD *)(a1 + 32) = off_1805B9440;
  *(_QWORD *)(a1 + 40) = off_1805B9470;
  *(_QWORD *)(a1 + 48) = off_1805B9510;
  *(_QWORD *)(a1 + 56) = off_1805B9530;
  *(_QWORD *)(a1 + 64) = off_1805B9550;
  *(_QWORD *)(a1 + 72) = off_1805B9580;
  *(_QWORD *)(a1 + 80) = off_1805B95A0;
  *(_QWORD *)(a1 + 88) = off_1805B92D8;
  *(_QWORD *)(a1 + 96) = off_1805B9328;
  *(_QWORD *)(a1 + 104) = off_1805B9360;
  *(_QWORD *)(a1 + 112) = off_1805B93B8;
  *(_QWORD *)(a1 + 128) = off_1805B93E8;
  result = a1;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_DWORD *)(a1 + 144) = 1;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  return result;
}
