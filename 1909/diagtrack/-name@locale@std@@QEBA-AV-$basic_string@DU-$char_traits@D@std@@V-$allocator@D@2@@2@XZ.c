/*
 * XREFs of ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1801892C0
 * Callers:
 *     ?_Getcat@?$collate@_W@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180187454 (-_Getcat@-$collate@_W@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180003690 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::locale::name(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // rax
  char v5; // bl
  _BYTE *v6; // rax
  char v7; // bl
  _BYTE v9[16]; // [rsp+38h] [rbp-50h] BYREF
  __m128i si128; // [rsp+48h] [rbp-40h]
  _QWORD v11[4]; // [rsp+58h] [rbp-30h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 )
  {
    v6 = (_BYTE *)std::_Yarn<char>::c_str(v3 + 40);
    v4 = std::string::string(v11, v6);
    v5 = 2;
  }
  else
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v9[0] = 0;
    v4 = v9;
    v5 = 1;
  }
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_OWORD *)a2 = *(_OWORD *)v4;
  *(_OWORD *)(a2 + 16) = *((_OWORD *)v4 + 1);
  v4[2] = 0LL;
  v4[3] = 15LL;
  *(_BYTE *)v4 = 0;
  v7 = v5 | 4;
  if ( (v7 & 2) != 0 )
  {
    v7 &= ~2u;
    std::string::_Tidy_deallocate((__int64)v11);
  }
  if ( (v7 & 1) != 0 )
    std::string::_Tidy_deallocate((__int64)v9);
  return a2;
}
