/*
 * XREFs of sub_1803B1DFC @ 0x1803B1DFC
 * Callers:
 *     sub_1803B3D30 @ 0x1803B3D30 (sub_1803B3D30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803B1DFC(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 8) = &off_1805B1340;
  *(_QWORD *)(a1 + 24) = a1 + 8;
  *(_QWORD *)a1 = off_1805C0230;
  *(_QWORD *)(a1 + 32) = off_1805C0130;
  *(_QWORD *)(a1 + 40) = off_1805C0160;
  *(_QWORD *)(a1 + 48) = off_1805C00F0;
  *(_QWORD *)(a1 + 56) = off_1805C0110;
  *(_QWORD *)(a1 + 64) = off_1805C0098;
  *(_QWORD *)(a1 + 80) = off_1805C00C8;
  result = a1;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = 1;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  return result;
}
