/*
 * XREFs of sub_180253D3C @ 0x180253D3C
 * Callers:
 *     sub_180253500 @ 0x180253500 (sub_180253500.c)
 *     sub_180253794 @ 0x180253794 (sub_180253794.c)
 *     sub_180254ADC @ 0x180254ADC (sub_180254ADC.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_0 @ 0x180254E60 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_0.c)
 * Callees:
 *     <none>
 */

UINT sub_180253D3C()
{
  UINT result; // eax

  result = dword_1806DB2DC;
  if ( !dword_1806DB2DC )
  {
    result = RegisterClipboardFormatW(L"IsComputingImage");
    dword_1806DB2DC = result;
  }
  return result;
}
