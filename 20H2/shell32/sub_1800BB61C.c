/*
 * XREFs of sub_1800BB61C @ 0x1800BB61C
 * Callers:
 *     sub_1800BB520 @ 0x1800BB520 (sub_1800BB520.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800BB61C(__int64 a1, int a2)
{
  DWORD CurrentThreadId; // eax

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)a1 = 1;
  CurrentThreadId = GetCurrentThreadId();
  *(_BYTE *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 32) = CurrentThreadId;
  *(_DWORD *)(a1 + 40) = a2;
  *(_BYTE *)(a1 + 88) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return a1;
}
