/*
 * XREFs of ?token_type_name@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4token_type@123@@Z @ 0x18017429C
 * Callers:
 *     ?expect@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAXW4token_type@lexer@23@@Z @ 0x180059310 (-expect@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 *     ?parse_internal@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAA?AV23@_N@Z @ 0x18005E580 (-parse_internal@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 *     ?unexpect@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAXW4token_type@lexer@23@@Z @ 0x1800601E0 (-unexpect@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180057574 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 */

_QWORD *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::token_type_name(
        _QWORD *a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  char *v10; // rdx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx

  if ( a2 > 7 )
  {
    v11 = a2 - 8;
    if ( !v11 )
    {
      v10 = "']'";
      goto LABEL_31;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      v10 = "'}'";
      goto LABEL_31;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      v10 = "':'";
      goto LABEL_31;
    }
    v14 = v13 - 1;
    if ( !v14 )
    {
      v10 = "','";
      goto LABEL_31;
    }
    v15 = v14 - 1;
    if ( !v15 )
    {
      v10 = "<parse error>";
      goto LABEL_31;
    }
    if ( v15 == 1 )
    {
      v10 = "end of input";
      goto LABEL_31;
    }
    goto LABEL_24;
  }
  if ( a2 == 7 )
  {
    v10 = "'{'";
    goto LABEL_31;
  }
  if ( !a2 )
  {
    v10 = "<uninitialized>";
    goto LABEL_31;
  }
  v5 = a2 - 1;
  if ( !v5 )
  {
    v10 = "true literal";
    goto LABEL_31;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v10 = "false literal";
    goto LABEL_31;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v10 = "null literal";
    goto LABEL_31;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v10 = "string literal";
    goto LABEL_31;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v10 = "number literal";
    goto LABEL_31;
  }
  if ( v9 != 1 )
  {
LABEL_24:
    v10 = "unknown token";
    goto LABEL_31;
  }
  v10 = "'['";
LABEL_31:
  std::string::string(a1, v10, a3, a4);
  return a1;
}
