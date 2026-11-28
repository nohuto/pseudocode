/*
 * XREFs of ?get_number@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBAXAEAV23@@Z @ 0x180065B54
 * Callers:
 *     ?parse_internal@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAA?AV23@_N@Z @ 0x180066168 (-parse_internal@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     <none>
 */

void __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::get_number(
        __int64 a1,
        __int64 a2)
{
  _BYTE *v2; // r10
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r11
  char v6; // bl
  _BYTE *v7; // rdx
  __int64 v8; // rax
  unsigned __int64 v9; // r9

  v2 = *(_BYTE **)(a1 + 48);
  v4 = 0LL;
  v5 = 0x8000000000000000uLL;
  if ( *v2 != 45 )
    v5 = -1LL;
  v6 = (*v2 != 45) + 5;
  v7 = v2 + 1;
  if ( *v2 != 45 )
    v7 = *(_BYTE **)(a1 + 48);
  while ( (unsigned __int64)v7 < *(_QWORD *)(a1 + 64) )
  {
    if ( (unsigned __int8)(*v7 - 48) > 9u )
    {
      if ( *v7 != 46 )
      {
        v6 = 7;
        break;
      }
    }
    else
    {
      if ( v6 == 7 )
        goto LABEL_13;
      v8 = (unsigned __int8)*v7;
      v9 = v8 + 2 * (v4 + 4 * (v4 - 6));
      if ( v9 >= v4 && v9 <= v5 )
      {
        v4 = v8 + 2 * (v4 + 4 * (v4 - 6));
        goto LABEL_13;
      }
    }
    v6 = 7;
LABEL_13:
    ++v7;
  }
  if ( v6 == 6 )
    goto LABEL_20;
  if ( v6 == 5 )
  {
    v4 = -(__int64)v4;
LABEL_20:
    *(_QWORD *)(a2 + 8) = v4;
  }
  else
  {
    *(double *)(a2 + 8) = strtod(*(const char **)(a1 + 48), 0LL);
  }
  *(_BYTE *)a2 = v6;
}
