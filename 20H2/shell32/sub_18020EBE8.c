/*
 * XREFs of sub_18020EBE8 @ 0x18020EBE8
 * Callers:
 *     sub_18020F724 @ 0x18020F724 (sub_18020F724.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18020EBE8(__int64 a1, __int64 a2)
{
  *(_DWORD *)a1 = 1;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 56) = a2;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  return a1;
}
