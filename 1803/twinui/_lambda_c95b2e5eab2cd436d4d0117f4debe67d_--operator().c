/*
 * XREFs of _lambda_c95b2e5eab2cd436d4d0117f4debe67d_::operator() @ 0x18038E4D4
 * Callers:
 *     ??$LambdaCustomPaintProc@V_lambda_c95b2e5eab2cd436d4d0117f4debe67d_@@PEAUHDC__@@@@YAXPEAUHDC__@@AEBUtagSIZE@@_J@Z @ 0x18038D910 (--$LambdaCustomPaintProc@V_lambda_c95b2e5eab2cd436d4d0117f4debe67d_@@PEAUHDC__@@@@YAXPEAUHDC__@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_c95b2e5eab2cd436d4d0117f4debe67d_::operator()(__int64 a1, HDC a2, int *a3)
{
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rbx
  unsigned int v8; // edi
  HGDIOBJ v9; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  CompatibleDC = CreateCompatibleDC(a2);
  hdcSrc = CompatibleDC;
  if ( CompatibleDC )
  {
    v9 = SelectObject(CompatibleDC, *(HGDIOBJ *)(*(_QWORD *)a1 + 16LL));
    BitBlt(a2, 0, 0, *a3, a3[1], hdcSrc, 0, 0, 0xCC0020u);
    v8 = 0;
    if ( v9 )
      SelectObject(hdcSrc, v9);
  }
  else
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      248LL,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)0x8007000ELL);
  }
  if ( hdcSrc )
    DeleteDC(hdcSrc);
  return v8;
}
