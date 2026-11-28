/*
 * XREFs of sub_180466E34 @ 0x180466E34
 * Callers:
 *     sub_180466A7C @ 0x180466A7C (sub_180466A7C.c)
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 */

__int64 __fastcall sub_180466E34(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // rcx

  *(_QWORD *)a1 = &off_1805C9288;
  *(_DWORD *)(a1 + 8) = *(_DWORD *)a2;
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 4);
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 24);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 40);
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 56);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 72);
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 88);
  *(_DWORD *)(a1 + 100) = *(_DWORD *)(a2 + 92);
  v6 = (__int64 *)(a1 + 104);
  *v6 = *(_QWORD *)(a2 + 96);
  sub_180021C14(v6);
  *(_QWORD *)(a1 + 112) = *(_QWORD *)(a2 + 104);
  sub_180021C14((__int64 *)(a1 + 112));
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 120) = a3;
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 32));
  return a1;
}
