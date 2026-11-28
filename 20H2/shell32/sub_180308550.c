/*
 * XREFs of sub_180308550 @ 0x180308550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180308550(__int64 a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, _QWORD *a5, _QWORD *a6, _QWORD *a7)
{
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  *a2 = *(_QWORD *)(a1 + 104);
  *a3 = *(_QWORD *)(a1 + 112);
  *a4 = *(_QWORD *)(a1 + 120);
  *a5 = *(_QWORD *)(a1 + 128);
  *a6 = *(_QWORD *)(a1 + 136);
  *a7 = *(_QWORD *)(a1 + 144);
  *(_DWORD *)(a1 + 72) &= ~4u;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return 0LL;
}
