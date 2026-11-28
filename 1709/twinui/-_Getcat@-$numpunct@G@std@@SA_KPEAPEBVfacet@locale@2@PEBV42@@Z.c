/*
 * XREFs of ?_Getcat@?$numpunct@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1802553C0
 * Callers:
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z @ 0x18024E03C (--$use_facet@V-$numpunct@G@std@@@std@@YAAEBV-$numpunct@G@0@AEBVlocale@0@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ??0?$numpunct@G@std@@QEAA@AEBV_Locinfo@1@_K_N@Z @ 0x18024E574 (--0-$numpunct@G@std@@QEAA@AEBV_Locinfo@1@_K_N@Z.c)
 *     ??0_Locinfo@std@@QEAA@PEBD@Z @ 0x18024E5B8 (--0_Locinfo@std@@QEAA@PEBD@Z.c)
 *     ??1_Locinfo@std@@QEAA@XZ @ 0x18024EDF8 (--1_Locinfo@std@@QEAA@XZ.c)
 *     ?c_str@locale@std@@QEBAPEBDXZ @ 0x180255D04 (-c_str@locale@std@@QEBAPEBDXZ.c)
 */

// Hidden C++ exception states: #wind=3
unsigned __int64 __fastcall std::numpunct<unsigned short>::_Getcat(const std::locale::facet **_Ppf, std::locale *_Ploc)
{
  char v4; // bl
  std::numpunct<unsigned short> *v5; // rsi
  char *v6; // rax
  const std::_Locinfo *v7; // rax
  const std::locale::facet *v8; // rax
  std::_Locinfo v10; // [rsp+28h] [rbp-80h] BYREF

  v4 = 0;
  if ( _Ppf && !*_Ppf )
  {
    v5 = (std::numpunct<unsigned short> *)operator new(0x30uLL);
    if ( v5 )
    {
      v6 = (char *)std::locale::c_str(_Ploc);
      std::_Locinfo::_Locinfo(&v10, v6);
      v4 = 1;
      std::numpunct<unsigned short>::numpunct<unsigned short>(v5, v7, 0LL, 1);
    }
    else
    {
      v8 = 0LL;
    }
    *_Ppf = v8;
    if ( (v4 & 1) != 0 )
      std::_Locinfo::~_Locinfo(&v10);
  }
  return 4LL;
}
