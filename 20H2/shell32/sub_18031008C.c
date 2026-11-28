/*
 * XREFs of sub_18031008C @ 0x18031008C
 * Callers:
 *     sub_180310554 @ 0x180310554 (sub_180310554.c)
 *     sub_18031954C @ 0x18031954C (sub_18031954C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18030BC7C @ 0x18030BC7C (sub_18030BC7C.c)
 *     sub_180316868 @ 0x180316868 (sub_180316868.c)
 */

LRESULT __fastcall sub_18031008C(__int64 a1, int a2, double a3)
{
  LPARAM v3; // xmm6_8
  HWND v6; // rcx
  LPARAM lParam[2]; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(_QWORD *)&a3;
  *(double *)lParam = a3;
  sub_180316868();
  if ( a2 == 1 )
  {
    sub_18030BC7C(a1, a3, *(double *)(a1 + 56), (double *)lParam);
    v3 = lParam[0];
  }
  v6 = *(HWND *)(a1 + 24);
  lParam[0] = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 56) = v3;
  lParam[1] = v3;
  return SendMessageW(v6, 0x403u, 2uLL, (LPARAM)lParam);
}
