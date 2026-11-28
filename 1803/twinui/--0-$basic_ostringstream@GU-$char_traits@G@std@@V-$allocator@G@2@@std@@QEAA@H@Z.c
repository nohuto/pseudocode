/*
 * XREFs of ??0?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x1801C786C
 * Callers:
 *     ?GetProperty@GamingOverlayExperienceManager@@UEAAJPEAUHSTRING__@@PEAPEAU2@@Z @ 0x1801C9830 (-GetProperty@GamingOverlayExperienceManager@@UEAAJPEAUHSTRING__@@PEAPEAU2@@Z.c)
 * Callees:
 *     ??0?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x1801A4610 (--0-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ?init@?$basic_ios@GU?$char_traits@G@std@@@std@@IEAAXPEAV?$basic_streambuf@GU?$char_traits@G@std@@@2@_N@Z @ 0x1801ADD38 (-init@-$basic_ios@GU-$char_traits@G@std@@@std@@IEAAXPEAV-$basic_streambuf@GU-$char_traits@G@std@.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::basic_ostringstream<unsigned short>::basic_ostringstream<unsigned short>(_QWORD *a1)
{
  *a1 = &std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbtable'{for `std::basic_ostream<unsigned short>'};
  a1[17] = &std::basic_ios<unsigned short>::`vftable';
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::basic_ostream<unsigned short>::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 16;
  std::basic_ios<unsigned short>::init((std::ios_base *)((char *)a1 + *(int *)(*a1 + 4LL)), (__int64)(a1 + 1));
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::basic_ostringstream<unsigned short>::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 136;
  std::basic_stringbuf<unsigned short>::basic_stringbuf<unsigned short>((__int64)(a1 + 1), 2);
  return a1;
}
