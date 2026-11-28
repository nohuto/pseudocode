/*
 * XREFs of sub_18006F2FC @ 0x18006F2FC
 * Callers:
 *     sub_18000CEA8 @ 0x18000CEA8 (sub_18000CEA8.c)
 *     sub_18000CFD0 @ 0x18000CFD0 (sub_18000CFD0.c)
 *     sub_18001FCB0 @ 0x18001FCB0 (sub_18001FCB0.c)
 *     sub_180029E00 @ 0x180029E00 (sub_180029E00.c)
 *     sub_18002C26C @ 0x18002C26C (sub_18002C26C.c)
 *     sub_18002CDE0 @ 0x18002CDE0 (sub_18002CDE0.c)
 *     sub_18006EC90 @ 0x18006EC90 (sub_18006EC90.c)
 *     sub_18006F480 @ 0x18006F480 (sub_18006F480.c)
 *     sub_18006F774 @ 0x18006F774 (sub_18006F774.c)
 *     sub_1800B3E18 @ 0x1800B3E18 (sub_1800B3E18.c)
 *     sub_1800D1568 @ 0x1800D1568 (sub_1800D1568.c)
 *     sub_1800F1C24 @ 0x1800F1C24 (sub_1800F1C24.c)
 *     sub_1801035C0 @ 0x1801035C0 (sub_1801035C0.c)
 *     sub_180105078 @ 0x180105078 (sub_180105078.c)
 *     sub_180105158 @ 0x180105158 (sub_180105158.c)
 *     sub_180105BB0 @ 0x180105BB0 (sub_180105BB0.c)
 *     sub_18010C410 @ 0x18010C410 (sub_18010C410.c)
 *     sub_18012D0C4 @ 0x18012D0C4 (sub_18012D0C4.c)
 *     sub_1803021B8 @ 0x1803021B8 (sub_1803021B8.c)
 *     sub_180306E00 @ 0x180306E00 (sub_180306E00.c)
 *     sub_18030B400 @ 0x18030B400 (sub_18030B400.c)
 *     sub_18030C698 @ 0x18030C698 (sub_18030C698.c)
 *     sub_18030D11C @ 0x18030D11C (sub_18030D11C.c)
 *     sub_18031245C @ 0x18031245C (sub_18031245C.c)
 *     sub_180314E44 @ 0x180314E44 (sub_180314E44.c)
 *     sub_18032A0E4 @ 0x18032A0E4 (sub_18032A0E4.c)
 *     sub_18032A5E8 @ 0x18032A5E8 (sub_18032A5E8.c)
 *     sub_18032A9E8 @ 0x18032A9E8 (sub_18032A9E8.c)
 *     sub_1803BD088 @ 0x1803BD088 (sub_1803BD088.c)
 *     sub_1803D3CB8 @ 0x1803D3CB8 (sub_1803D3CB8.c)
 *     sub_1803D45E8 @ 0x1803D45E8 (sub_1803D45E8.c)
 *     sub_1803D5BF4 @ 0x1803D5BF4 (sub_1803D5BF4.c)
 *     sub_1803D61D4 @ 0x1803D61D4 (sub_1803D61D4.c)
 *     sub_180409348 @ 0x180409348 (sub_180409348.c)
 *     sub_18040B300 @ 0x18040B300 (sub_18040B300.c)
 *     sub_18040F2C0 @ 0x18040F2C0 (sub_18040F2C0.c)
 *     sub_180417250 @ 0x180417250 (sub_180417250.c)
 *     sub_180426900 @ 0x180426900 (sub_180426900.c)
 *     sub_18046A09C @ 0x18046A09C (sub_18046A09C.c)
 *     sub_18046B214 @ 0x18046B214 (sub_18046B214.c)
 *     sub_18046B420 @ 0x18046B420 (sub_18046B420.c)
 *     sub_18046C7E8 @ 0x18046C7E8 (sub_18046C7E8.c)
 *     sub_18046CCDC @ 0x18046CCDC (sub_18046CCDC.c)
 *     sub_18046CEF4 @ 0x18046CEF4 (sub_18046CEF4.c)
 *     sub_18046D7C4 @ 0x18046D7C4 (sub_18046D7C4.c)
 *     sub_18046E490 @ 0x18046E490 (sub_18046E490.c)
 *     sub_18046FBC8 @ 0x18046FBC8 (sub_18046FBC8.c)
 *     sub_18046FFC4 @ 0x18046FFC4 (sub_18046FFC4.c)
 *     sub_18057AC54 @ 0x18057AC54 (sub_18057AC54.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18006F2FC(__int64 a1)
{
  unsigned int v1; // edx

  v1 = *(_DWORD *)(a1 + 8);
  if ( v1 )
  {
    DirectUI::Element::EndDefer(*(DirectUI::Element **)a1, v1);
    *(_DWORD *)(a1 + 8) = 0;
  }
}
