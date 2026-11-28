/*
 * XREFs of ??$_Maklocchr@G@std@@YAGDPEAGAEBU_Cvtvec@@@Z @ 0x1801A3D38
 * Callers:
 *     ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x1801AC7A4 (-_Init@-$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 * Callees:
 *     _Mbrtowc @ 0x180058EF0 (_Mbrtowc.c)
 */

__int64 __fastcall std::_Maklocchr<unsigned short>(char a1, __int64 a2, const _Cvtvec *a3)
{
  mbstate_t v4; // [rsp+30h] [rbp-18h] BYREF
  char v5; // [rsp+50h] [rbp+8h] BYREF
  wchar_t v6; // [rsp+68h] [rbp+20h] BYREF

  v5 = a1;
  v6 = 0;
  v4._Wchar = 0;
  Mbrtowc(&v6, &v5, 1uLL, &v4, a3);
  return v6;
}
