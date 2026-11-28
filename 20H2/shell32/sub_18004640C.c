/*
 * XREFs of sub_18004640C @ 0x18004640C
 * Callers:
 *     sub_18002E810 @ 0x18002E810 (sub_18002E810.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_0 @ 0x180046000 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_0.c)
 *     sub_1800FA9E0 @ 0x1800FA9E0 (sub_1800FA9E0.c)
 *     sub_1800FB090 @ 0x1800FB090 (sub_1800FB090.c)
 *     sub_180106800 @ 0x180106800 (sub_180106800.c)
 *     sub_18010D9B0 @ 0x18010D9B0 (sub_18010D9B0.c)
 *     sub_18010E200 @ 0x18010E200 (sub_18010E200.c)
 *     sub_18010E280 @ 0x18010E280 (sub_18010E280.c)
 *     sub_18029D760 @ 0x18029D760 (sub_18029D760.c)
 *     sub_18029E498 @ 0x18029E498 (sub_18029E498.c)
 *     sub_18029F1E0 @ 0x18029F1E0 (sub_18029F1E0.c)
 *     sub_1802A0608 @ 0x1802A0608 (sub_1802A0608.c)
 *     sub_1802A3258 @ 0x1802A3258 (sub_1802A3258.c)
 *     SHGetDriveMedia @ 0x1802B59F0 (SHGetDriveMedia.c)
 *     sub_180350C00 @ 0x180350C00 (sub_180350C00.c)
 *     sub_180350D30 @ 0x180350D30 (sub_180350D30.c)
 *     sub_180350E34 @ 0x180350E34 (sub_180350E34.c)
 *     sub_18035116C @ 0x18035116C (sub_18035116C.c)
 *     sub_180351290 @ 0x180351290 (sub_180351290.c)
 *     sub_1803514E0 @ 0x1803514E0 (sub_1803514E0.c)
 *     sub_1803515C0 @ 0x1803515C0 (sub_1803515C0.c)
 *     sub_180351840 @ 0x180351840 (sub_180351840.c)
 *     sub_1803519E0 @ 0x1803519E0 (sub_1803519E0.c)
 *     sub_180351B10 @ 0x180351B10 (sub_180351B10.c)
 *     sub_180351D10 @ 0x180351D10 (sub_180351D10.c)
 *     sub_180351DE0 @ 0x180351DE0 (sub_180351DE0.c)
 *     sub_180351F10 @ 0x180351F10 (sub_180351F10.c)
 *     sub_180352080 @ 0x180352080 (sub_180352080.c)
 *     sub_180352130 @ 0x180352130 (sub_180352130.c)
 *     sub_180352160 @ 0x180352160 (sub_180352160.c)
 *     sub_1803523C0 @ 0x1803523C0 (sub_1803523C0.c)
 *     sub_180352400 @ 0x180352400 (sub_180352400.c)
 *     sub_180352500 @ 0x180352500 (sub_180352500.c)
 *     sub_1803525F0 @ 0x1803525F0 (sub_1803525F0.c)
 *     sub_180352650 @ 0x180352650 (sub_180352650.c)
 *     sub_1803526D0 @ 0x1803526D0 (sub_1803526D0.c)
 *     sub_180352840 @ 0x180352840 (sub_180352840.c)
 *     sub_1803528E0 @ 0x1803528E0 (sub_1803528E0.c)
 *     sub_180352920 @ 0x180352920 (sub_180352920.c)
 *     sub_180352EB0 @ 0x180352EB0 (sub_180352EB0.c)
 *     sub_1803530C0 @ 0x1803530C0 (sub_1803530C0.c)
 *     sub_180353690 @ 0x180353690 (sub_180353690.c)
 *     sub_180353790 @ 0x180353790 (sub_180353790.c)
 *     sub_1803538E0 @ 0x1803538E0 (sub_1803538E0.c)
 *     sub_1803539D0 @ 0x1803539D0 (sub_1803539D0.c)
 *     sub_180353BDC @ 0x180353BDC (sub_180353BDC.c)
 *     SHELL32_CMountPoint_ProcessAutoRunFile_0 @ 0x18043E92C (SHELL32_CMountPoint_ProcessAutoRunFile_0.c)
 *     sub_1804545D0 @ 0x1804545D0 (sub_1804545D0.c)
 *     sub_180455888 @ 0x180455888 (sub_180455888.c)
 *     sub_180455AEC @ 0x180455AEC (sub_180455AEC.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18004640C(__int64 a1)
{
  __int64 v1; // rdx
  _BOOL8 result; // rax

  v1 = *(_QWORD *)(a1 + 576);
  result = 0LL;
  if ( v1 )
  {
    if ( (*(_BYTE *)(v1 + 32) & 6) == 0 )
      return *(_DWORD *)v1 == 0;
  }
  return result;
}
