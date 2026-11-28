/*
 * XREFs of sub_180355604 @ 0x180355604
 * Callers:
 *     sub_18035546C @ 0x18035546C (sub_18035546C.c)
 *     sub_180355528 @ 0x180355528 (sub_180355528.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180355604(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = off_1805B4628;
  *(_QWORD *)(a1 + 16) = off_1805B51F8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)a1 = &off_1805BD8F8;
  *(_QWORD *)(a1 + 44) = 0LL;
  *(IID *)(a1 + 28) = stru_180602260;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 16) = off_1805BD948;
  *(_QWORD *)(a1 + 80) = off_1805BD928;
  result = a1;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  return result;
}
