/*
 * XREFs of ??0LinearGradientBrush@Gdiplus@@QEAA@AEBVRect@1@AEBVColor@1@1W4LinearGradientMode@1@@Z @ 0x1802CAFFC
 * Callers:
 *     ?_DrawScannerLight@COperationStatusTileRateChart@@AEAAXPEAUHDC__@@HH@Z @ 0x1802D6214 (-_DrawScannerLight@COperationStatusTileRateChart@@AEAAXPEAUHDC__@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall Gdiplus::LinearGradientBrush::LinearGradientBrush(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        unsigned int *a4)
{
  int v5; // eax
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v8 = 0LL;
  *(_QWORD *)a1 = &Gdiplus::LinearGradientBrush::`vftable';
  *(_DWORD *)(a1 + 16) = 6;
  v5 = GdipCreateLineBrushFromRectI(a2, *a3, *a4, 0LL, 0, &v8);
  v6 = v8;
  *(_DWORD *)(a1 + 16) = v5;
  result = a1;
  *(_QWORD *)(a1 + 8) = v6;
  return result;
}
