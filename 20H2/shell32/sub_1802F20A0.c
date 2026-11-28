/*
 * XREFs of sub_1802F20A0 @ 0x1802F20A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802F130C @ 0x1802F130C (sub_1802F130C.c)
 */

void __fastcall sub_1802F20A0(__int64 a1)
{
  HWND v2; // rcx
  int v3; // eax

  v2 = *(HWND *)(a1 + 328);
  if ( v2 )
  {
    v3 = SendMessageW(v2, 0x147u, 0LL, 0LL);
    sub_1802F130C(a1, 1, v3);
  }
}
