/*
 * XREFs of sub_180020CBC @ 0x180020CBC
 * Callers:
 *     sub_180020C5C @ 0x180020C5C (sub_180020C5C.c)
 *     sub_18031CE54 @ 0x18031CE54 (sub_18031CE54.c)
 *     sub_18031CEB4 @ 0x18031CEB4 (sub_18031CEB4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180020CBC(__int64 a1, __int128 *a2)
{
  __int64 result; // rax
  __int128 v3; // xmm0

  *(_DWORD *)(a1 + 56) = 1;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)a1 = off_180597538;
  *(_QWORD *)(a1 + 16) = off_1805975C0;
  *(_QWORD *)(a1 + 24) = off_180597570;
  *(_QWORD *)(a1 + 32) = off_1805974A0;
  *(_QWORD *)(a1 + 40) = off_180597468;
  *(_QWORD *)(a1 + 48) = off_180597448;
  result = a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  v3 = *a2;
  *(_DWORD *)(a1 + 112) = 0;
  *(_OWORD *)(a1 + 72) = v3;
  *(_QWORD *)(a1 + 104) = 0LL;
  return result;
}
