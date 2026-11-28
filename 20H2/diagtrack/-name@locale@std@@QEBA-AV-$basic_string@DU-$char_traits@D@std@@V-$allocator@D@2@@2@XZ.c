/*
 * XREFs of ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1802117B0
 * Callers:
 *     ?_Getcat@?$collate@_W@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180210DB0 (-_Getcat@-$collate@_W@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180057574 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::locale::name(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  char **v4; // rax
  char v5; // bl
  _BYTE *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  char v9; // bl
  char *v11[2]; // [rsp+30h] [rbp-58h] BYREF
  __m128i si128; // [rsp+40h] [rbp-48h]
  char *v13[4]; // [rsp+50h] [rbp-38h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 )
  {
    v6 = (_BYTE *)std::_Yarn<char>::c_str(v3 + 40);
    v4 = (char **)std::string::string(v13, v6, v7, v8);
    v5 = 2;
  }
  else
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v11[0]) = 0;
    v4 = v11;
    v5 = 1;
  }
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_OWORD *)a2 = *(_OWORD *)v4;
  *(_OWORD *)(a2 + 16) = *((_OWORD *)v4 + 1);
  v4[2] = 0LL;
  v4[3] = (char *)15;
  *(_BYTE *)v4 = 0;
  v9 = v5 | 4;
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    std::string::_Tidy_deallocate(v13);
  }
  if ( (v9 & 1) != 0 )
    std::string::_Tidy_deallocate(v11);
  return a2;
}
