/*
 * XREFs of sub_18020FBB4 @ 0x18020FBB4
 * Callers:
 *     SHIsFileAvailableOffline @ 0x18021C4C0 (SHIsFileAvailableOffline.c)
 *     sub_1802658B4 @ 0x1802658B4 (sub_1802658B4.c)
 *     sub_180265A0C @ 0x180265A0C (sub_180265A0C.c)
 *     sub_18043C524 @ 0x18043C524 (sub_18043C524.c)
 *     sub_18043C784 @ 0x18043C784 (sub_18043C784.c)
 *     sub_18043D364 @ 0x18043D364 (sub_18043D364.c)
 *     sub_18052E718 @ 0x18052E718 (sub_18052E718.c)
 * Callees:
 *     sub_180214D90 @ 0x180214D90 (sub_180214D90.c)
 *     sub_1802175A8 @ 0x1802175A8 (sub_1802175A8.c)
 */

__int64 __fastcall sub_18020FBB4(__int64 a1, __int64 a2)
{
  int v4; // esi
  int v5; // eax

  *(_DWORD *)(a2 + 12) = *(_DWORD *)(a1 + 100);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  *(_DWORD *)(a1 + 96) = GetCurrentThreadId();
  v4 = sub_1802175A8(a1, 1LL);
  if ( v4 >= 0 )
  {
    *(_QWORD *)(a1 + 48) = a2;
    v5 = sub_180214D90(a1, 0LL);
    *(_QWORD *)(a1 + 48) = 0LL;
    v4 = v5;
  }
  *(_DWORD *)(a1 + 96) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  *(_DWORD *)(a2 + 12) = 0;
  return (unsigned int)v4;
}
