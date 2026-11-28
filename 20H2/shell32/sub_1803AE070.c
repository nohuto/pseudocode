/*
 * XREFs of sub_1803AE070 @ 0x1803AE070
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ED7CC @ 0x1800ED7CC (sub_1800ED7CC.c)
 *     sub_1800EDC3C @ 0x1800EDC3C (sub_1800EDC3C.c)
 *     sub_1800EE0A4 @ 0x1800EE0A4 (sub_1800EE0A4.c)
 */

__int64 __fastcall sub_1803AE070(__int64 a1, int a2)
{
  __int64 v2; // rbx
  HWND v5; // rcx
  HWND v6; // rcx

  v2 = a1 - 56;
  sub_1800ED7CC(a1 - 56);
  v5 = *(HWND *)(a1 + 1224);
  if ( v5 && IsWindowVisible(v5) && !a2 )
  {
    sub_1800EE0A4(v2);
  }
  else
  {
    v6 = *(HWND *)(a1 + 1224);
    if ( v6 && !IsWindowVisible(v6) && a2 )
      sub_1800EDC3C(v2);
  }
  return 0LL;
}
