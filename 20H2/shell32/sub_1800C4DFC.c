/*
 * XREFs of sub_1800C4DFC @ 0x1800C4DFC
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 * Callees:
 *     SHUpdateRecycleBinIcon @ 0x1800C4E90 (SHUpdateRecycleBinIcon.c)
 */

BOOL __fastcall sub_1800C4DFC(__int64 a1, LPARAM a2)
{
  if ( !*(_BYTE *)(a1 + 686) )
  {
    *(_BYTE *)(a1 + 686) = 1;
    SetTimer(*(HWND *)(a1 + 136), 2uLL, 0x493E0u, 0LL);
    SHUpdateRecycleBinIcon();
    SendMessageW(*(HWND *)(a1 + 136), 0x455u, 0LL, 0LL);
  }
  return PostMessageW(*(HWND *)(a1 + 224), 0x574u, 0LL, a2);
}
