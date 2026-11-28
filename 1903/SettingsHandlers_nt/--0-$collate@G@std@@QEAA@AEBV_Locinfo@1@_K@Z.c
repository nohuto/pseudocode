/*
 * XREFs of ??0?$collate@G@std@@QEAA@AEBV_Locinfo@1@_K@Z @ 0x18012C0CC
 * Callers:
 *     ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18012FB5C (-_Getcat@-$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     ?_Init@?$collate@G@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x18012FE54 (-_Init@-$collate@G@std@@IEAAXAEBV_Locinfo@2@@Z.c)
 */

__int64 __fastcall std::collate<unsigned short>::collate<unsigned short>(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)(a1 + 8) = a3;
  *(_QWORD *)a1 = &std::collate<unsigned short>::`vftable';
  std::collate<unsigned short>::_Init();
  return a1;
}
