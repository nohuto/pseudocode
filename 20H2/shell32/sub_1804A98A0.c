/*
 * XREFs of sub_1804A98A0 @ 0x1804A98A0
 * Callers:
 *     sub_18047A850 @ 0x18047A850 (sub_18047A850.c)
 * Callees:
 *     sub_1804A9904 @ 0x1804A9904 (sub_1804A9904.c)
 */

__int64 __fastcall sub_1804A98A0(__int64 a1)
{
  SetWindowLongPtrW(*(HWND *)(a1 + 8), -21, 0LL);
  if ( *(_DWORD *)(a1 + 40) )
  {
    ShowWindow(*(HWND *)(a1 + 8), 0);
    PostQuitMessage(*(_DWORD *)(a1 + 32));
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  sub_1804A9904(a1);
  return 0LL;
}
