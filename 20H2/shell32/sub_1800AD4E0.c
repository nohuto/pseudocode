/*
 * XREFs of sub_1800AD4E0 @ 0x1800AD4E0
 * Callers:
 *     sub_1800AB8C0 @ 0x1800AB8C0 (sub_1800AB8C0.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1800AD4E0(__int64 a1)
{
  HWND v1; // rcx
  BOOL result; // eax

  if ( (*(_BYTE *)(a1 + 72) & 8) != 0 )
    v1 = *(HWND *)(a1 + 48);
  else
    v1 = *(HWND *)(a1 + 40);
  if ( v1 )
    return SetWindowPos(v1, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x213u);
  return result;
}
