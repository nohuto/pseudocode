/*
 * XREFs of ??0?$ctype@G@std@@QEAA@AEBV_Locinfo@1@_K@Z @ 0x1801F0C90
 * Callers:
 *     ?_Getcat@?$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1801FD7DC (-_Getcat@-$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     ?_Init@?$ctype@G@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x1801FDE10 (-_Init@-$ctype@G@std@@IEAAXAEBV_Locinfo@2@@Z.c)
 */

__int64 __fastcall std::ctype<unsigned short>::ctype<unsigned short>(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)(a1 + 8) = a3;
  *(_QWORD *)a1 = &std::ctype<unsigned short>::`vftable';
  std::ctype<unsigned short>::_Init();
  return a1;
}
