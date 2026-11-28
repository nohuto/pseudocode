/*
 * XREFs of ??0?$basic_iostream@GU?$char_traits@G@std@@@std@@QEAA@PEAV?$basic_streambuf@GU?$char_traits@G@std@@@1@@Z @ 0x1801FC8CC
 * Callers:
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x1801FCA98 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 * Callees:
 *     ?init@?$basic_ios@GU?$char_traits@G@std@@@std@@IEAAXPEAV?$basic_streambuf@GU?$char_traits@G@std@@@2@_N@Z @ 0x180205B60 (-init@-$basic_ios@GU-$char_traits@G@std@@@std@@IEAAXPEAV-$basic_streambuf@GU-$char_traits@G@std@.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::basic_iostream<unsigned short>::basic_iostream<unsigned short>(_QWORD *a1)
{
  __int64 v2; // rcx
  _QWORD *v4; // [rsp+40h] [rbp+8h]

  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::basic_istream<unsigned short>::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 24;
  a1[1] = 0LL;
  std::basic_ios<unsigned short>::init((std::ios_base *)((char *)a1 + *(int *)(*a1 + 4LL)));
  v4 = a1 + 2;
  *(_QWORD *)((char *)v4 + *(int *)(a1[2] + 4LL)) = &std::basic_ostream<unsigned short>::`vftable';
  v2 = *(int *)(a1[2] + 4LL);
  *(_DWORD *)((char *)v4 + v2 - 4) = v2 - 16;
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::basic_iostream<unsigned short>::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 32;
  return a1;
}
