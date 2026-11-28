/*
 * XREFs of sub_180483894 @ 0x180483894
 * Callers:
 *     sub_180483460 @ 0x180483460 (sub_180483460.c)
 *     sub_180483DE8 @ 0x180483DE8 (sub_180483DE8.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180483894(__int64 a1)
{
  HWND v2; // rcx
  BOOL result; // eax

  v2 = *(HWND *)(a1 + 32);
  if ( v2 )
  {
    KillTimer(v2, 1uLL);
    result = DestroyWindow(*(HWND *)(a1 + 32));
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  return result;
}
