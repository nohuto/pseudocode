/*
 * XREFs of ?fill_line_buffer@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAXXZ @ 0x18001DF9C
 * Callers:
 *     ?scan@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AW4token_type@123@XZ @ 0x18001CB20 (-scan@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 * Callees:
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEBV10@QEBD@Z @ 0x180015E60 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18001D8A4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18001F710 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18005A1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAX_K@Z @ 0x180156084 (-_Check_offset@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAX_K@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??$getline@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@YAAEAV?$basic_istream@DU?$char_traits@D@std@@@0@$$QEAV10@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@D@Z @ 0x18017AB74 (--$getline@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@YAAEAV-$basic_istream@DU-$char_traits@D.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
_BYTE *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(
        const void **a1)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // r14
  __int64 v4; // rbp
  _BYTE *v5; // rdi
  _BYTE *v6; // rax
  const void *v7; // rax
  void *v8; // rcx
  _BYTE *result; // rax
  unsigned __int64 v10; // r8
  char *v11; // rcx
  unsigned __int64 v12; // r8
  const void *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  _QWORD *v16; // rax
  unsigned __int64 v17; // r8
  _BYTE v18[16]; // [rsp+20h] [rbp-68h] BYREF
  __m128i si128; // [rsp+30h] [rbp-58h]
  _QWORD Src[4]; // [rsp+40h] [rbp-48h] BYREF

  v2 = (_BYTE *)a1[6] - (_BYTE *)a1[5];
  v3 = ((_BYTE *)a1[7] - (_BYTE *)a1[6]) & -(__int64)(a1[7] != 0LL);
  v4 = (_BYTE *)a1[8] - (_BYTE *)a1[6];
  if ( !*a1 || std::ios_base::eof((std::ios_base *)((char *)*a1 + *(int *)(*(_QWORD *)*a1 + 4LL))) )
  {
    v5 = a1 + 1;
    v6 = a1 + 1;
    if ( (unsigned __int64)a1[4] >= 0x10 )
      v6 = *(_BYTE **)v5;
    a1[3] = 0LL;
    *v6 = 0;
    v7 = a1[6];
    for ( a1[8] = v7; ; v7 = a1[8] )
    {
      v8 = a1 + 1;
      if ( v7 == a1[9] )
        break;
      std::string::append(v8, 1uLL, *(_BYTE *)a1[8]);
      a1[8] = (char *)a1[8] + 1;
    }
    std::string::append(v8, 5uLL, 0);
  }
  else
  {
    v5 = a1 + 1;
    std::_String_val<std::_Simple_types<char>>::_Check_offset(a1 + 1, 0LL);
    v10 = (unsigned __int64)a1[3];
    if ( v10 < v2 )
      v2 = (unsigned __int64)a1[3];
    v11 = (char *)(a1 + 1);
    if ( (unsigned __int64)a1[4] >= 0x10 )
      v11 = *(char **)v5;
    v12 = v10 - v2;
    a1[3] = (const void *)v12;
    memmove_0(v11, &v11[v2], v12 + 1);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v18[0] = 0;
    v13 = *a1;
    LOBYTE(v14) = 10;
    LOBYTE(v15) = std::ios::widen((char *)*a1 + *(int *)(*(_QWORD *)*a1 + 4LL), v14);
    std::getline<char,std::char_traits<char>,std::allocator<char>>(v13, v18, v15);
    v16 = std::operator+<char>(Src, (__int64)v18, (__int64)"\n");
    v17 = v16[2];
    if ( v16[3] >= 0x10uLL )
      v16 = (_QWORD *)*v16;
    std::string::append(a1 + 1, v16, v17);
    std::string::_Tidy_deallocate(Src);
    std::string::_Tidy_deallocate(v18);
  }
  if ( *((_QWORD *)v5 + 3) >= 0x10uLL )
    v5 = *(_BYTE **)v5;
  a1[5] = v5;
  a1[6] = v5;
  a1[7] = &v5[v3];
  result = &v5[v4];
  a1[8] = &v5[v4];
  a1[9] = (char *)a1[3] + (_QWORD)v5;
  return result;
}
