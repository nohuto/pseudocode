/*
 * XREFs of _lambda_0d8ba9f9232ad1893a9f6121f6ffde2f_::operator() @ 0x18044D274
 * Callers:
 *     ??$LambdaCustomPaintProc@V_lambda_0d8ba9f9232ad1893a9f6121f6ffde2f_@@PEAUHDC__@@@@YAXPEAUHDC__@@AEBUtagSIZE@@_J@Z @ 0x18044CAF0 (--$LambdaCustomPaintProc@V_lambda_0d8ba9f9232ad1893a9f6121f6ffde2f_@@PEAUHDC__@@@@YAXPEAUHDC__@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_0d8ba9f9232ad1893a9f6121f6ffde2f_::operator()(HDC__ *hdc, tagSIZE *size, int *a3)
{
  HDC CompatibleDC; // rax
  HDC v7; // rbx
  unsigned int v8; // edi
  HGDIOBJ v9; // rsi
  void *retaddr; // [rsp+88h] [rbp+0h]

  CompatibleDC = CreateCompatibleDC((HDC)size);
  v7 = CompatibleDC;
  if ( CompatibleDC )
  {
    v9 = SelectObject(CompatibleDC, *(HGDIOBJ *)(*(_QWORD *)hdc + 16LL));
    BitBlt((HDC)size, 0, 0, *a3, a3[1], v7, 0, 0, 0xCC0020u);
    v8 = 0;
    if ( v9 )
      SelectObject(v7, v9);
  }
  else
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xF9u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      -2147024882);
  }
  if ( v7 )
    DeleteDC(v7);
  return v8;
}
