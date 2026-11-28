/*
 * XREFs of sub_180063BEC @ 0x180063BEC
 * Callers:
 *     sub_180063380 @ 0x180063380 (sub_180063380.c)
 *     sub_18006365C @ 0x18006365C (sub_18006365C.c)
 *     sub_1800654A0 @ 0x1800654A0 (sub_1800654A0.c)
 *     sub_1800665D0 @ 0x1800665D0 (sub_1800665D0.c)
 *     sub_180069FE0 @ 0x180069FE0 (sub_180069FE0.c)
 *     sub_18006A910 @ 0x18006A910 (sub_18006A910.c)
 *     sub_18006BA28 @ 0x18006BA28 (sub_18006BA28.c)
 *     sub_18006D294 @ 0x18006D294 (sub_18006D294.c)
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 *     sub_18007A61C @ 0x18007A61C (sub_18007A61C.c)
 *     sub_180085700 @ 0x180085700 (sub_180085700.c)
 *     sub_180089184 @ 0x180089184 (sub_180089184.c)
 *     sub_180093EF0 @ 0x180093EF0 (sub_180093EF0.c)
 *     sub_18009CCF8 @ 0x18009CCF8 (sub_18009CCF8.c)
 *     sub_1800B63FC @ 0x1800B63FC (sub_1800B63FC.c)
 *     sub_1800C0FD0 @ 0x1800C0FD0 (sub_1800C0FD0.c)
 *     sub_1800C1D08 @ 0x1800C1D08 (sub_1800C1D08.c)
 *     sub_1800C2310 @ 0x1800C2310 (sub_1800C2310.c)
 *     sub_1800C4530 @ 0x1800C4530 (sub_1800C4530.c)
 *     sub_1800CAFC0 @ 0x1800CAFC0 (sub_1800CAFC0.c)
 *     sub_1800CB368 @ 0x1800CB368 (sub_1800CB368.c)
 *     sub_1800CBC98 @ 0x1800CBC98 (sub_1800CBC98.c)
 *     sub_1800CC1E0 @ 0x1800CC1E0 (sub_1800CC1E0.c)
 *     sub_1800EBDC0 @ 0x1800EBDC0 (sub_1800EBDC0.c)
 *     sub_1800F0338 @ 0x1800F0338 (sub_1800F0338.c)
 *     sub_1800F6788 @ 0x1800F6788 (sub_1800F6788.c)
 *     sub_1801E4C24 @ 0x1801E4C24 (sub_1801E4C24.c)
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0 @ 0x180207EB0 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0.c)
 *     sub_180228314 @ 0x180228314 (sub_180228314.c)
 *     sub_180284208 @ 0x180284208 (sub_180284208.c)
 *     sub_18028F650 @ 0x18028F650 (sub_18028F650.c)
 *     sub_18039AC54 @ 0x18039AC54 (sub_18039AC54.c)
 *     sub_1803F1180 @ 0x1803F1180 (sub_1803F1180.c)
 *     sub_1804142B0 @ 0x1804142B0 (sub_1804142B0.c)
 *     sub_18041AA4C @ 0x18041AA4C (sub_18041AA4C.c)
 *     sub_180426D2C @ 0x180426D2C (sub_180426D2C.c)
 *     sub_18042D6B4 @ 0x18042D6B4 (sub_18042D6B4.c)
 *     sub_18042DE60 @ 0x18042DE60 (sub_18042DE60.c)
 *     sub_1804319E8 @ 0x1804319E8 (sub_1804319E8.c)
 *     sub_1804625D8 @ 0x1804625D8 (sub_1804625D8.c)
 *     sub_18047FA44 @ 0x18047FA44 (sub_18047FA44.c)
 *     sub_1804BDFF8 @ 0x1804BDFF8 (sub_1804BDFF8.c)
 *     sub_180560168 @ 0x180560168 (sub_180560168.c)
 *     sub_18057A260 @ 0x18057A260 (sub_18057A260.c)
 *     sub_18057A310 @ 0x18057A310 (sub_18057A310.c)
 *     sub_18057A460 @ 0x18057A460 (sub_18057A460.c)
 *     sub_18057A820 @ 0x18057A820 (sub_18057A820.c)
 *     sub_18057B870 @ 0x18057B870 (sub_18057B870.c)
 *     sub_18057C8A0 @ 0x18057C8A0 (sub_18057C8A0.c)
 * Callees:
 *     sub_1800CDBFC @ 0x1800CDBFC (sub_1800CDBFC.c)
 */

__int64 *__fastcall sub_180063BEC(__int64 *a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rax
  int v3; // ecx
  __int64 v4; // rax

  v1 = a1;
  LOBYTE(a1) = 1;
  v2 = sub_1800CDBFC(a1);
  *((_DWORD *)v1 + 2) = 0;
  *((_DWORD *)v1 + 3) = 0;
  *v1 = v2;
  if ( v2 )
  {
    *((_DWORD *)v1 + 3) = *(_DWORD *)(v2 + 16);
    v3 = **(_DWORD **)(v2 + 8);
    v4 = *v1;
    *((_DWORD *)v1 + 2) = v3;
    *(_DWORD *)(v4 + 16) = v3;
  }
  return v1;
}
