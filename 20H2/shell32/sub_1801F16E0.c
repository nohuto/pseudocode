/*
 * XREFs of sub_1801F16E0 @ 0x1801F16E0
 * Callers:
 *     sub_18012EFB0 @ 0x18012EFB0 (sub_18012EFB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801F16E0(__int64 a1, int a2)
{
  HWND v2; // rcx

  v2 = *(HWND *)(a1 + 632);
  if ( v2 )
    SendMessageW(v2, 0xBu, a2, 0LL);
  return 0LL;
}
