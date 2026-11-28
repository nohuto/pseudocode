/*
 * XREFs of ?unexpect@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAXW4token_type@lexer@23@@Z @ 0x18001DA90
 * Callers:
 *     ?parse_internal@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAA?AV23@_N@Z @ 0x18001BE30 (-parse_internal@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     ??0out_of_range@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x180013008 (--0out_of_range@std@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x18001A7F8 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_18001A7F8.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18001D8A4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18005A1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800A67F0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x180147088 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180147088.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18015E5C4 (_CxxThrowException_0.c)
 *     ?get_token_string@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18017C400 (-get_token_string@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@.c)
 *     ?token_type_name@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4token_type@123@@Z @ 0x18017C42C (-token_type_name@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parser::unexpect(
        __int64 a1,
        int a2)
{
  _QWORD *token_string; // rax
  __int64 v4; // rax
  _QWORD *v5; // rax
  char v6; // bl
  unsigned __int64 v7; // r8
  _BYTE pExceptionObject[32]; // [rsp+28h] [rbp-51h] BYREF
  const void *Src[4]; // [rsp+48h] [rbp-31h] BYREF
  _BYTE v10[32]; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v11[32]; // [rsp+88h] [rbp+Fh] BYREF
  _BYTE v12[32]; // [rsp+A8h] [rbp+2Fh] BYREF

  if ( a2 == *(_DWORD *)(a1 + 72) )
  {
    std::string::string(Src, "parse error - unexpected ");
    if ( *(_DWORD *)(a1 + 72) == 12 )
    {
      token_string = (_QWORD *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::get_token_string(
                                 a1 + 80,
                                 v12);
      v4 = std::operator+<char>((__int64)v11, "'", token_string);
      v5 = (_QWORD *)std::operator+<char>(v10, v4, "'");
      v6 = 7;
    }
    else
    {
      v5 = (_QWORD *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::token_type_name(pExceptionObject);
      v6 = 8;
    }
    v7 = v5[2];
    if ( v5[3] >= 0x10uLL )
      v5 = (_QWORD *)*v5;
    std::string::append(Src, v5, v7);
    if ( (v6 & 8) != 0 )
    {
      v6 &= ~8u;
      std::string::_Tidy_deallocate(pExceptionObject);
    }
    if ( (v6 & 4) != 0 )
    {
      v6 &= ~4u;
      std::string::_Tidy_deallocate(v10);
    }
    if ( (v6 & 2) != 0 )
    {
      v6 &= ~2u;
      std::string::_Tidy_deallocate(v11);
    }
    if ( (v6 & 1) != 0 )
      std::string::_Tidy_deallocate(v12);
    std::out_of_range::out_of_range((std::logic_error *)pExceptionObject, (const char *)Src);
    throw (std::invalid_argument *)pExceptionObject;
  }
}
