/*
 * XREFs of sub_1804087A0 @ 0x1804087A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800194B0 @ 0x1800194B0 (sub_1800194B0.c)
 */

__int64 __fastcall sub_1804087A0(__int64 a1, HWND a2, __int64 a3)
{
  unsigned int v6; // edi
  HDC DC; // rax
  HDC v8; // rsi

  v6 = -2147467259;
  if ( a2 )
  {
    DC = GetDC(a2);
    v8 = DC;
    if ( DC )
    {
      v6 = sub_1800194B0(a1, DC, a3, 2u, 1);
      ReleaseDC(a2, v8);
    }
  }
  return v6;
}
