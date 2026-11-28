/*
 * XREFs of sub_18031CFD0 @ 0x18031CFD0
 * Callers:
 *     sub_18031D2AC @ 0x18031D2AC (sub_18031D2AC.c)
 * Callees:
 *     sub_1800DA0F0 @ 0x1800DA0F0 (sub_1800DA0F0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18031CFD0(__int64 a1)
{
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_1805B4628;
  *(_QWORD *)(a1 + 16) = off_1805B51F8;
  *(_DWORD *)(a1 + 24) = 0;
  *(IID *)(a1 + 28) = stru_180602260;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 68) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *(_QWORD *)a1 = off_1805B4628;
  *(_QWORD *)(a1 + 16) = off_1805B51F8;
  sub_1800DA0F0(a1);
  *(_QWORD *)a1 = off_1805BB658;
  *(_QWORD *)(a1 + 16) = off_1805BB688;
  *(_QWORD *)(a1 + 608) = 0LL;
  return a1;
}
