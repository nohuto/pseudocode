/*
 * XREFs of ?token_type_name@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4token_type@123@@Z @ 0x18017C42C
 * Callers:
 *     ?expect@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAXW4token_type@lexer@23@@Z @ 0x1800165D0 (-expect@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 *     ?parse_internal@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAA?AV23@_N@Z @ 0x18001BE30 (-parse_internal@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 *     ?unexpect@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAXW4token_type@lexer@23@@Z @ 0x18001DA90 (-unexpect@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800A67F0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 */

_QWORD *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::token_type_name(
        _QWORD *a1,
        int a2)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  char *v8; // rdx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx

  if ( a2 > 7 )
  {
    v9 = a2 - 8;
    if ( !v9 )
    {
      v8 = "']'";
      goto LABEL_31;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      v8 = "'}'";
      goto LABEL_31;
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      v8 = "':'";
      goto LABEL_31;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      v8 = "','";
      goto LABEL_31;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      v8 = "<parse error>";
      goto LABEL_31;
    }
    if ( v13 == 1 )
    {
      v8 = "end of input";
      goto LABEL_31;
    }
    goto LABEL_24;
  }
  if ( a2 == 7 )
  {
    v8 = "'{'";
    goto LABEL_31;
  }
  if ( !a2 )
  {
    v8 = "<uninitialized>";
    goto LABEL_31;
  }
  v3 = a2 - 1;
  if ( !v3 )
  {
    v8 = "true literal";
    goto LABEL_31;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v8 = "false literal";
    goto LABEL_31;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v8 = "null literal";
    goto LABEL_31;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v8 = "string literal";
    goto LABEL_31;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v8 = "number literal";
    goto LABEL_31;
  }
  if ( v7 != 1 )
  {
LABEL_24:
    v8 = "unknown token";
    goto LABEL_31;
  }
  v8 = "'['";
LABEL_31:
  std::string::string(a1, v8);
  return a1;
}
