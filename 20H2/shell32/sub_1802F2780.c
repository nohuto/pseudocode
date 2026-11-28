/*
 * XREFs of sub_1802F2780 @ 0x1802F2780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1802F2780(__int64 a1)
{
  *(_DWORD *)(a1 + 96) = SendMessageW(*(HWND *)(a1 + 120), 0xB8u, 0LL, 0LL);
  return sub_1800C67B8((HWND *)(a1 + 120));
}
