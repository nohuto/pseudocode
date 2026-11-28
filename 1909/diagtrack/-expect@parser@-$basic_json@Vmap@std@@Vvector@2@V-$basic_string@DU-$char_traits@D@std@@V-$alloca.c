/*
 * XREFs of ?expect@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAXW4token_type@lexer@23@@Z @ 0x18006F508
 * Callers:
 *     ?parse@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AV23@XZ @ 0x18006FF94 (-parse@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 *     ?parse_internal@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAA?AV23@_N@Z @ 0x180070088 (-parse_internal@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180003690 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x180004490 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180056FC8 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x180064D50 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x180064E84 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180064E84.c)
 *     ??0out_of_range@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x180068908 (--0out_of_range@std@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@@Z.c)
 *     ?get_token_string@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18006FE3C (-get_token_string@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@.c)
 *     ?token_type_name@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4token_type@123@@Z @ 0x180070FE4 (-token_type_name@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 */

// Hidden C++ exception states: #wind=7
_UNKNOWN **__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parser::expect(
        __int64 a1,
        int a2)
{
  _UNKNOWN **result; // rax
  void *token_string; // r8
  void **v5; // rax
  __int64 v6; // rax
  char v7; // bl
  const void *v8; // rdx
  void *v9; // r8
  __int64 v10; // rax
  const void *v11; // rdx
  _QWORD pExceptionObject[4]; // [rsp+38h] [rbp-59h] BYREF
  void *Src[4]; // [rsp+58h] [rbp-39h] BYREF
  void *v14[4]; // [rsp+78h] [rbp-19h] BYREF
  void *v15[4]; // [rsp+98h] [rbp+7h] BYREF
  _BYTE v16[32]; // [rsp+B8h] [rbp+27h] BYREF
  _UNKNOWN *retaddr; // [rsp+F0h] [rbp+5Fh] BYREF

  result = &retaddr;
  if ( a2 != *(_DWORD *)(a1 + 72) )
  {
    std::string::string(Src, "parse error - unexpected ");
    if ( *(_DWORD *)(a1 + 72) == 12 )
    {
      token_string = (void *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::get_token_string(
                               a1 + 80,
                               v15);
      v5 = (void **)std::operator+<char>((__int64)v14, (__int64)"'", token_string);
      v6 = std::operator+<char>((__int64)v16, v5, "'");
      v7 = 7;
    }
    else
    {
      v6 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::token_type_name(pExceptionObject);
      v7 = 8;
    }
    v8 = (const void *)v6;
    if ( *(_QWORD *)(v6 + 24) >= 0x10uLL )
      v8 = *(const void **)v6;
    std::string::append(Src, v8, *(_QWORD *)(v6 + 16));
    if ( (v7 & 8) != 0 )
    {
      v7 &= ~8u;
      std::string::_Tidy_deallocate((__int64)pExceptionObject);
    }
    if ( (v7 & 4) != 0 )
    {
      v7 &= ~4u;
      std::string::_Tidy_deallocate((__int64)v16);
    }
    if ( (v7 & 2) != 0 )
    {
      v7 &= ~2u;
      std::string::_Tidy_deallocate((__int64)v14);
    }
    if ( (v7 & 1) != 0 )
      std::string::~string(v15);
    v9 = (void *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::token_type_name(v14);
    v10 = std::operator+<char>((__int64)v15, (__int64)"; expected ", v9);
    v11 = (const void *)v10;
    if ( *(_QWORD *)(v10 + 24) >= 0x10uLL )
      v11 = *(const void **)v10;
    std::string::append(Src, v11, *(_QWORD *)(v10 + 16));
    std::string::~string(v15);
    std::string::~string(v14);
    std::out_of_range::out_of_range(pExceptionObject, Src);
    throw (std::invalid_argument *)pExceptionObject;
  }
  return result;
}
