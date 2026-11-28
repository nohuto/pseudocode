/*
 * XREFs of sub_180019060 @ 0x180019060
 * Callers:
 *     sub_180018FD0 @ 0x180018FD0 (sub_180018FD0.c)
 * Callees:
 *     sub_180096264 @ 0x180096264 (sub_180096264.c)
 */

__int64 __fastcall sub_180019060(__int64 a1)
{
  sub_180096264(a1 + 32);
  *(_QWORD *)(a1 + 1104) = 0LL;
  *(_QWORD *)(a1 + 1112) = 0LL;
  *(_QWORD *)a1 = &off_180596010;
  *(_QWORD *)(a1 + 8) = off_180595FF0;
  *(_QWORD *)(a1 + 16) = off_180595FB8;
  *(_QWORD *)(a1 + 24) = off_180595F88;
  *(_QWORD *)(a1 + 32) = off_180595F68;
  *(_QWORD *)(a1 + 40) = off_180595F20;
  *(_DWORD *)(a1 + 48) = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 1120));
  return a1;
}
