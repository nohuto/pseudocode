/*
 * XREFs of sub_18032DC80 @ 0x18032DC80
 * Callers:
 *     sub_18032E58C @ 0x18032E58C (sub_18032E58C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18032DC80(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)a1 = off_1805BC568;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)a2;
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 56) = GetCurrentThreadId();
  return a1;
}
