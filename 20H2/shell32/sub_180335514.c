/*
 * XREFs of sub_180335514 @ 0x180335514
 * Callers:
 *     sub_18032F900 @ 0x18032F900 (sub_18032F900.c)
 *     sub_18032FB50 @ 0x18032FB50 (sub_18032FB50.c)
 *     sub_18032FC60 @ 0x18032FC60 (sub_18032FC60.c)
 *     sub_180330A44 @ 0x180330A44 (sub_180330A44.c)
 *     sub_180331698 @ 0x180331698 (sub_180331698.c)
 *     sub_1803329EC @ 0x1803329EC (sub_1803329EC.c)
 *     sub_1803335B4 @ 0x1803335B4 (sub_1803335B4.c)
 *     sub_18033365C @ 0x18033365C (sub_18033365C.c)
 *     sub_180333E68 @ 0x180333E68 (sub_180333E68.c)
 *     sub_1803340C8 @ 0x1803340C8 (sub_1803340C8.c)
 *     sub_180334B30 @ 0x180334B30 (sub_180334B30.c)
 *     sub_180334CDC @ 0x180334CDC (sub_180334CDC.c)
 *     sub_180335048 @ 0x180335048 (sub_180335048.c)
 *     sub_1803354B8 @ 0x1803354B8 (sub_1803354B8.c)
 *     sub_1803357B0 @ 0x1803357B0 (sub_1803357B0.c)
 *     sub_1803358DC @ 0x1803358DC (sub_1803358DC.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_180335514(__int64 a1, int *a2)
{
  int v2; // eax
  int v3; // esi
  int WindowTextLengthW; // eax
  HWND v7; // rcx
  int v8; // esi
  HWND v9; // rcx

  v2 = *a2;
  v3 = 0;
  if ( *a2 || a2[1] != -1 )
  {
    if ( v2 >= a2[1] )
      v2 = a2[1];
    *(_DWORD *)(a1 + 592) = v2;
    WindowTextLengthW = *a2;
    if ( *a2 <= a2[1] )
      WindowTextLengthW = a2[1];
  }
  else
  {
    *(_DWORD *)(a1 + 592) = 0;
    WindowTextLengthW = GetWindowTextLengthW(*(HWND *)(a1 + 352));
  }
  *(_DWORD *)(a1 + 596) = WindowTextLengthW;
  v7 = *(HWND *)(a1 + 352);
  if ( *(int *)(a1 + 592) >= 0 )
    v3 = *(_DWORD *)(a1 + 592);
  *(_DWORD *)(a1 + 592) = v3;
  v8 = *(_DWORD *)(a1 + 596);
  if ( GetWindowTextLengthW(v7) < v8 )
    v8 = GetWindowTextLengthW(*(HWND *)(a1 + 352));
  v9 = *(HWND *)(a1 + 352);
  *(_DWORD *)(a1 + 596) = v8;
  return SendMessageW(v9, 0x437u, 0LL, (LPARAM)a2);
}
