/*
 * XREFs of sub_180406D30 @ 0x180406D30
 * Callers:
 *     sub_1802EFB80 @ 0x1802EFB80 (sub_1802EFB80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180406D30(__int64 a1, int a2)
{
  HWND v3; // rcx

  if ( a2 && (*(_BYTE *)(a1 + 88) & 2) == 0 )
  {
    v3 = *(HWND *)(a1 + 64);
    if ( !v3 )
      v3 = *(HWND *)(a1 + 56);
    SetFocus(v3);
  }
  return 0LL;
}
