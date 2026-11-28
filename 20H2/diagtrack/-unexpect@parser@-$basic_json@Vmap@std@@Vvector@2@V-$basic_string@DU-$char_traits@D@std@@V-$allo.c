/*
 * XREFs of ?unexpect@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAXW4token_type@lexer@23@@Z @ 0x1800601E0
 * Callers:
 *     ?parse_internal@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAA?AV23@_N@Z @ 0x18005E580 (-parse_internal@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180057574 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??0out_of_range@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18005D8A8 (--0out_of_range@std@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x18005D8DC (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18005FFF4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x18014062C (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_18014062C.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180155CC4 (_CxxThrowException_0.c)
 *     ?get_token_string@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180174270 (-get_token_string@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@.c)
 *     ?token_type_name@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4token_type@123@@Z @ 0x18017429C (-token_type_name@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parser::unexpect(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  void *token_string; // rax
  __int64 v6; // rax
  _QWORD *v7; // rax
  char v8; // bl
  size_t v9; // r8
  char *pExceptionObject[4]; // [rsp+28h] [rbp-51h] BYREF
  _QWORD Src[4]; // [rsp+48h] [rbp-31h] BYREF
  char *v12[4]; // [rsp+68h] [rbp-11h] BYREF
  char *v13[4]; // [rsp+88h] [rbp+Fh] BYREF
  char *v14[4]; // [rsp+A8h] [rbp+2Fh] BYREF

  if ( a2 == *(_DWORD *)(a1 + 72) )
  {
    std::string::string(Src, "parse error - unexpected ", a3, a4);
    if ( *(_DWORD *)(a1 + 72) == 12 )
    {
      token_string = (void *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::get_token_string(
                               a1 + 80,
                               v14);
      v6 = std::operator+<char>((__int64)v13, (__int64)"'", token_string);
      v7 = (_QWORD *)std::operator+<char>(v12, v6, "'");
      v8 = 7;
    }
    else
    {
      v7 = (_QWORD *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::token_type_name(pExceptionObject);
      v8 = 8;
    }
    v9 = v7[2];
    if ( v7[3] >= 0x10uLL )
      v7 = (_QWORD *)*v7;
    std::string::append(Src, v7, v9);
    if ( (v8 & 8) != 0 )
    {
      v8 &= ~8u;
      std::string::_Tidy_deallocate(pExceptionObject);
    }
    if ( (v8 & 4) != 0 )
    {
      v8 &= ~4u;
      std::string::_Tidy_deallocate(v12);
    }
    if ( (v8 & 2) != 0 )
    {
      v8 &= ~2u;
      std::string::_Tidy_deallocate(v13);
    }
    if ( (v8 & 1) != 0 )
      std::string::_Tidy_deallocate(v14);
    std::out_of_range::out_of_range((std::logic_error *)pExceptionObject, (const char *)Src);
    throw (std::invalid_argument *)pExceptionObject;
  }
}
