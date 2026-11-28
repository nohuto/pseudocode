/*
 * XREFs of ?fill_line_buffer@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAXXZ @ 0x18007DAA0
 * Callers:
 *     ?scan@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AW4token_type@123@XZ @ 0x18007E91C (-scan@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800504C4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x180069190 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEBV10@QEBD@Z @ 0x180075C80 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180075C80.c)
 *     ??$getline@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@YAAEAV?$basic_istream@DU?$char_traits@D@std@@@0@$$QEAV10@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@D@Z @ 0x1800779EC (--$getline@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@YAAEAV-$basic_istream@DU-$char_traits@D.c)
 */

// Hidden C++ exception states: #wind=2
_BYTE *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // r14
  __int64 v6; // rbp
  _BYTE *v7; // rdi
  unsigned __int64 v8; // r8
  char *v9; // rcx
  unsigned __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // rdx
  unsigned __int8 v13; // al
  void **v14; // rax
  const void *v15; // rdx
  _BYTE *v16; // rax
  __int64 v17; // rax
  void **v18; // rcx
  _BYTE *result; // rax
  _QWORD v20[2]; // [rsp+28h] [rbp-60h] BYREF
  __m128i si128; // [rsp+38h] [rbp-50h]
  void *Src[4]; // [rsp+48h] [rbp-40h] BYREF

  v4 = *(_QWORD *)(a1 + 48) - *(_QWORD *)(a1 + 40);
  v5 = (*(_QWORD *)(a1 + 56) - *(_QWORD *)(a1 + 48)) & -(__int64)(*(_QWORD *)(a1 + 56) != 0LL);
  v6 = *(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 48);
  if ( !*(_QWORD *)a1 || std::ios_base::eof((std::ios_base *)(*(_QWORD *)a1 + *(int *)(**(_QWORD **)a1 + 4LL))) )
  {
    v7 = (_BYTE *)(a1 + 8);
    *(_QWORD *)(a1 + 24) = 0LL;
    v16 = (_BYTE *)(a1 + 8);
    if ( *(_QWORD *)(a1 + 32) >= 0x10uLL )
      v16 = *(_BYTE **)v7;
    *v16 = 0;
    v17 = *(_QWORD *)(a1 + 48);
    for ( *(_QWORD *)(a1 + 64) = v17; ; v17 = *(_QWORD *)(a1 + 64) )
    {
      v18 = (void **)(a1 + 8);
      if ( v17 == *(_QWORD *)(a1 + 72) )
        break;
      LOBYTE(a3) = **(_BYTE **)(a1 + 64);
      std::string::append(v18, 1uLL, a3);
      ++*(_QWORD *)(a1 + 64);
    }
    std::string::append(v18, 5uLL, 0LL);
  }
  else
  {
    v7 = (_BYTE *)(a1 + 8);
    v8 = *(_QWORD *)(a1 + 24);
    if ( v8 < v4 )
      v4 = *(_QWORD *)(a1 + 24);
    v9 = (char *)(a1 + 8);
    if ( *(_QWORD *)(a1 + 32) >= 0x10uLL )
      v9 = *(char **)v7;
    v10 = v8 - v4;
    *(_QWORD *)(a1 + 24) = v10;
    memmove_0(v9, &v9[v4], v10 + 1);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v20[0]) = 0;
    v11 = *(_QWORD *)a1;
    LOBYTE(v12) = 10;
    v13 = std::ios::widen(*(_QWORD *)a1 + *(int *)(**(_QWORD **)a1 + 4LL), v12);
    std::getline<char,std::char_traits<char>,std::allocator<char>>(v11, (__int64)v20, v13);
    v14 = std::operator+<char>(Src, v20, "\n");
    v15 = v14;
    if ( (unsigned __int64)v14[3] >= 0x10 )
      v15 = *v14;
    std::string::append((void **)(a1 + 8), v15, (unsigned __int64)v14[2]);
    std::string::_Tidy_deallocate((__int64)Src);
    std::string::_Tidy_deallocate((__int64)v20);
  }
  if ( *((_QWORD *)v7 + 3) >= 0x10uLL )
    v7 = *(_BYTE **)v7;
  *(_QWORD *)(a1 + 40) = v7;
  *(_QWORD *)(a1 + 48) = v7;
  *(_QWORD *)(a1 + 56) = &v7[v5];
  result = &v7[v6];
  *(_QWORD *)(a1 + 64) = &v7[v6];
  *(_QWORD *)(a1 + 72) = &v7[*(_QWORD *)(a1 + 24)];
  return result;
}
