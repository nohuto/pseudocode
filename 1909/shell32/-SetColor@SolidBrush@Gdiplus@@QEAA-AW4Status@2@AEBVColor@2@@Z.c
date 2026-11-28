/*
 * XREFs of ?SetColor@SolidBrush@Gdiplus@@QEAA?AW4Status@2@AEBVColor@2@@Z @ 0x180436908
 * Callers:
 *     ?_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z @ 0x18043693C (-_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Gdiplus::SolidBrush::SetColor(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax

  result = GdipSetSolidFillColor(*(_QWORD *)(a1 + 8), *a2);
  if ( !(_DWORD)result )
    return 0LL;
  *(_DWORD *)(a1 + 16) = result;
  return result;
}
