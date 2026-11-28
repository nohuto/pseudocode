/*
 * XREFs of sub_1803CE63C @ 0x1803CE63C
 * Callers:
 *     sub_1803CDB40 @ 0x1803CDB40 (sub_1803CDB40.c)
 *     sub_1803CDD00 @ 0x1803CDD00 (sub_1803CDD00.c)
 *     sub_1803CDF9C @ 0x1803CDF9C (sub_1803CDF9C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803CE63C(__int64 a1, int *a2)
{
  int v2; // eax
  HWND v3; // rdx

  *(_DWORD *)(a1 + 260) = 1;
  v2 = *a2;
  if ( *a2 != *(_DWORD *)(a1 + 248) )
  {
    v3 = *(HWND *)(a1 + 160);
    *(_DWORD *)(a1 + 248) = v2;
    NotifyWinEvent(0x800Eu, v3, -4, 0);
  }
  return 0LL;
}
