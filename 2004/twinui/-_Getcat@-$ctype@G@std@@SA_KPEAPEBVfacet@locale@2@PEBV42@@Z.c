/*
 * XREFs of ?_Getcat@?$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1801FD7DC
 * Callers:
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x1801F0250 (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B72D4 (--2@YAPEAX_K@Z.c)
 *     ??0?$ctype@G@std@@QEAA@AEBV_Locinfo@1@_K@Z @ 0x1801F0C90 (--0-$ctype@G@std@@QEAA@AEBV_Locinfo@1@_K@Z.c)
 *     ??0_Locinfo@std@@QEAA@PEBD@Z @ 0x1801F0E30 (--0_Locinfo@std@@QEAA@PEBD@Z.c)
 *     ??1_Locinfo@std@@QEAA@XZ @ 0x1801F1F88 (--1_Locinfo@std@@QEAA@XZ.c)
 *     ?c_str@locale@std@@QEBAPEBDXZ @ 0x1801FF134 (-c_str@locale@std@@QEBAPEBDXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::ctype<unsigned short>::_Getcat(__int64 *a1, std::locale *a2)
{
  char v4; // bl
  void *v5; // rsi
  char *v6; // rdx
  std::_Locinfo *v7; // rax
  __int64 v8; // rax
  void *v10[13]; // [rsp+28h] [rbp-70h] BYREF

  v4 = 0;
  if ( a1 && !*a1 )
  {
    v5 = operator new(0x60uLL);
    if ( v5 )
    {
      v6 = (char *)std::locale::c_str(a2);
      v7 = std::_Locinfo::_Locinfo((std::_Locinfo *)v10, v6);
      v4 = 1;
      v8 = std::ctype<unsigned short>::ctype<unsigned short>((__int64)v5, (__int64)v7, 0);
    }
    else
    {
      v8 = 0LL;
    }
    *a1 = v8;
    if ( (v4 & 1) != 0 )
      std::_Locinfo::~_Locinfo(v10);
  }
  return 2LL;
}
