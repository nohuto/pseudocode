/*
 * XREFs of sub_1804F8E00 @ 0x1804F8E00
 * Callers:
 *     sub_1804FB5E0 @ 0x1804FB5E0 (sub_1804FB5E0.c)
 * Callees:
 *     <none>
 */

__int64 sub_1804F8E00()
{
  unsigned int v0; // edi
  HDC DC; // rax
  HDC v2; // rsi
  int DeviceCaps; // ebx
  int v4; // edi

  v0 = 22;
  DC = GetDC(0LL);
  v2 = DC;
  if ( DC )
  {
    DeviceCaps = GetDeviceCaps(DC, 88);
    v4 = MulDiv(8, 96, DeviceCaps);
    v0 = MulDiv(16, DeviceCaps, 96) + v4;
    ReleaseDC(0LL, v2);
  }
  return v0;
}
