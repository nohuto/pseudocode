/*
 * XREFs of ?scan@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AW4token_type@123@XZ @ 0x18002BDC0
 * Callers:
 *     ?parse@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AV23@XZ @ 0x180026118 (-parse@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 *     ?parse_internal@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAA?AV23@_N@Z @ 0x18002B0D0 (-parse_internal@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     ?fill_line_buffer@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAXXZ @ 0x18002D23C (-fill_line_buffer@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@.c)
 */

__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::scan(
        __int64 a1)
{
  unsigned __int8 *v2; // rcx
  int v3; // esi
  __int64 v4; // rax
  __int64 v5; // rdx
  unsigned __int8 v6; // al
  unsigned int v7; // edi
  __int64 result; // rax
  unsigned __int8 *v9; // rax
  unsigned __int8 v10; // dl
  __int64 v11; // rbp
  _BYTE *v12; // rax
  unsigned __int8 *v13; // rdx
  unsigned __int8 v14; // cl
  _BYTE *v15; // rdx
  unsigned __int8 v16; // al
  _BYTE *v17; // rdx
  unsigned __int8 v18; // al
  _BYTE *v19; // rdx
  unsigned __int8 v20; // al
  unsigned __int8 v21; // cl
  _BYTE *v22; // rcx
  _BYTE *v23; // rcx
  _BYTE *v24; // rcx
  _BYTE *v25; // rcx
  unsigned __int8 v26; // al
  __int64 v27; // rax
  __int64 v28; // rdx
  unsigned __int8 *v29; // r8
  unsigned __int8 v30; // al
  __int64 v31; // rax
  unsigned __int8 v32; // al
  unsigned __int8 *v33; // r8
  unsigned __int8 v34; // al
  unsigned __int64 v35; // rdx
  _BYTE *v36; // rcx
  _BYTE *v37; // rcx
  _BYTE *v38; // rcx
  _BYTE *v39; // rcx
  _BYTE *v40; // rcx

  v2 = *(unsigned __int8 **)(a1 + 64);
  v3 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v4 = *(_QWORD *)(a1 + 72) - (_QWORD)v2;
      *(_QWORD *)(a1 + 56) = 0LL;
      *(_QWORD *)(a1 + 48) = v2;
      if ( v4 < 5 )
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
        v2 = *(unsigned __int8 **)(a1 + 64);
      }
      v5 = *v2;
      if ( (`nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::scan'::`5'::yybm[v5] & 0x20) == 0 )
        break;
      v35 = *(_QWORD *)(a1 + 72);
      do
      {
        *(_QWORD *)(a1 + 64) = v2 + 1;
        if ( v35 <= (unsigned __int64)(v2 + 1) )
        {
          nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
          v35 = *(_QWORD *)(a1 + 72);
        }
        v2 = *(unsigned __int8 **)(a1 + 64);
      }
      while ( (`nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::scan'::`5'::yybm[*v2] & 0x20) != 0 );
    }
    if ( (unsigned __int8)v5 <= 0x5Cu )
    {
      if ( (unsigned __int8)v5 <= 0x2Du )
      {
        if ( (unsigned __int8)v5 <= 0x22u )
        {
          if ( !(_BYTE)v5 )
          {
            v7 = 13;
            *(_QWORD *)(a1 + 64) = v2 + 1;
            goto LABEL_13;
          }
          if ( (unsigned __int8)v5 <= 0x21u )
            goto LABEL_149;
          v9 = v2 + 1;
          *(_QWORD *)(a1 + 64) = v2 + 1;
          *(_QWORD *)(a1 + 56) = v2 + 1;
          v10 = v2[1];
          if ( v10 > 0x1Fu )
          {
            v11 = 0x7E0000007E03FFLL;
            while ( 1 )
            {
              if ( `nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::scan'::`5'::yybm[v10] >= 0 )
              {
                if ( v10 <= 0x1Fu )
                  goto LABEL_74;
                v12 = v9 + 1;
                *(_QWORD *)(a1 + 64) = v12;
                if ( v10 <= 0x22u )
                {
                  v7 = 4;
                  goto LABEL_13;
                }
                if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)v12 )
                  nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
                v13 = *(unsigned __int8 **)(a1 + 64);
                v14 = *v13;
                if ( *v13 <= 0x65u )
                {
                  if ( v14 <= 0x2Fu )
                  {
                    v9 = *(unsigned __int8 **)(a1 + 64);
                    if ( v14 != 34 && v14 <= 0x2Eu )
                      goto LABEL_74;
                  }
                  else if ( v14 <= 0x5Cu )
                  {
                    if ( v14 <= 0x5Bu )
                      goto LABEL_74;
                    v9 = *(unsigned __int8 **)(a1 + 64);
                  }
                  else
                  {
                    if ( v14 != 98 )
                      goto LABEL_74;
                    v9 = *(unsigned __int8 **)(a1 + 64);
                  }
                }
                else if ( v14 <= 0x71u )
                {
                  v9 = *(unsigned __int8 **)(a1 + 64);
                  if ( v14 > 0x66u && v14 != 110 )
                    goto LABEL_74;
                }
                else if ( v14 <= 0x73u )
                {
                  if ( v14 > 0x72u )
                    goto LABEL_74;
                  v9 = *(unsigned __int8 **)(a1 + 64);
                }
                else
                {
                  v9 = *(unsigned __int8 **)(a1 + 64);
                  if ( v14 > 0x74u )
                  {
                    if ( v14 > 0x75u )
                      goto LABEL_74;
                    v15 = v13 + 1;
                    *(_QWORD *)(a1 + 64) = v15;
                    if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)v15 )
                    {
                      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
                      v15 = *(_BYTE **)(a1 + 64);
                    }
                    v16 = *v15 - 48;
                    if ( v16 > 0x36u || !_bittest64(&v11, v16) )
                      goto LABEL_74;
                    v17 = v15 + 1;
                    *(_QWORD *)(a1 + 64) = v17;
                    if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)v17 )
                    {
                      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
                      v17 = *(_BYTE **)(a1 + 64);
                    }
                    v18 = *v17 - 48;
                    if ( v18 > 0x36u || !_bittest64(&v11, v18) )
                      goto LABEL_74;
                    v19 = v17 + 1;
                    *(_QWORD *)(a1 + 64) = v19;
                    if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)v19 )
                    {
                      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
                      v19 = *(_BYTE **)(a1 + 64);
                    }
                    v20 = *v19 - 48;
                    if ( v20 > 0x36u || !_bittest64(&v11, v20) )
                      goto LABEL_74;
                    v9 = v19 + 1;
                    *(_QWORD *)(a1 + 64) = v19 + 1;
                    if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)(v19 + 1) )
                    {
                      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
                      v9 = *(unsigned __int8 **)(a1 + 64);
                    }
                    v21 = *v9;
                    if ( *v9 <= 0x40u )
                    {
                      if ( (unsigned __int8)(v21 - 48) > 9u )
                        goto LABEL_74;
                    }
                    else if ( v21 > 0x46u && (v21 <= 0x60u || v21 > 0x66u) )
                    {
                      goto LABEL_74;
                    }
                  }
                }
              }
              *(_QWORD *)(a1 + 64) = ++v9;
              if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)v9 )
              {
                nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
                v9 = *(unsigned __int8 **)(a1 + 64);
              }
              v10 = *v9;
            }
          }
          goto LABEL_150;
        }
        if ( (unsigned __int8)v5 <= 0x2Bu )
          goto LABEL_149;
        *(_QWORD *)(a1 + 64) = ++v2;
        if ( (unsigned __int8)v5 <= 0x2Cu )
        {
          v7 = 11;
          goto LABEL_13;
        }
        v26 = *v2;
        if ( *v2 <= 0x2Fu )
          goto LABEL_150;
        if ( v26 <= 0x30u )
        {
LABEL_10:
          *(_QWORD *)(a1 + 64) = ++v2;
          *(_QWORD *)(a1 + 56) = v2;
          v6 = *v2;
          if ( *v2 > 0x44u )
          {
            v29 = v2;
            if ( v6 > 0x45u && v6 != 101 )
              goto LABEL_12;
            goto LABEL_105;
          }
          if ( v6 != 46 )
            goto LABEL_12;
          goto LABEL_94;
        }
        if ( v26 > 0x39u )
          goto LABEL_150;
      }
      else
      {
        if ( (unsigned __int8)v5 > 0x39u )
        {
          if ( (unsigned __int8)v5 <= 0x3Au )
          {
            v7 = 10;
            *(_QWORD *)(a1 + 64) = v2 + 1;
            goto LABEL_13;
          }
          if ( (_BYTE)v5 == 91 )
          {
            v7 = 6;
            *(_QWORD *)(a1 + 64) = v2 + 1;
            goto LABEL_13;
          }
LABEL_149:
          *(_QWORD *)(a1 + 64) = v2 + 1;
          goto LABEL_150;
        }
        if ( (unsigned __int8)v5 <= 0x2Fu )
          goto LABEL_149;
        if ( (unsigned __int8)v5 <= 0x30u )
          goto LABEL_10;
      }
      do
      {
        v27 = *(_QWORD *)(a1 + 72) - (_QWORD)++v2;
        *(_QWORD *)(a1 + 64) = v2;
        *(_QWORD *)(a1 + 56) = v2;
        if ( v27 < 3 )
        {
          nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
          v2 = *(unsigned __int8 **)(a1 + 64);
        }
        v28 = *v2;
      }
      while ( (`nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::scan'::`5'::yybm[v28] & 0x40) != 0 );
      if ( (unsigned __int8)v28 > 0x44u )
      {
        v29 = v2;
        if ( (unsigned __int8)v28 > 0x45u && (_BYTE)v28 != 101 )
          goto LABEL_12;
        goto LABEL_105;
      }
      if ( (_BYTE)v28 != 46 )
        goto LABEL_12;
LABEL_94:
      v29 = v2 + 1;
      *(_QWORD *)(a1 + 64) = v2 + 1;
      v3 = 1;
      v30 = v2[1];
      if ( v30 <= 0x2Fu || v30 > 0x39u )
        goto LABEL_74;
      while ( 1 )
      {
        v31 = *(_QWORD *)(a1 + 72) - (_QWORD)++v29;
        *(_QWORD *)(a1 + 64) = v29;
        *(_QWORD *)(a1 + 56) = v29;
        if ( v31 < 3 )
        {
          nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
          v29 = *(unsigned __int8 **)(a1 + 64);
        }
        v32 = *v29;
        if ( *v29 > 0x44u )
          break;
        if ( (unsigned __int8)(v32 - 48) > 9u )
          goto LABEL_12;
      }
      if ( v32 > 0x45u && v32 != 101 )
        goto LABEL_12;
LABEL_105:
      v33 = v29 + 1;
      *(_QWORD *)(a1 + 64) = v33;
      v34 = *v33;
      if ( *v33 > 0x2Cu )
      {
        if ( v34 > 0x2Du )
        {
          v3 = 1;
          if ( v34 <= 0x2Fu || v34 > 0x39u )
            goto LABEL_74;
          goto LABEL_145;
        }
      }
      else if ( v34 != 43 )
      {
        v3 = 1;
        goto LABEL_74;
      }
      ++v33;
      v3 = 1;
      *(_QWORD *)(a1 + 64) = v33;
      if ( *v33 <= 0x2Fu || *v33 >= 0x3Au )
        goto LABEL_74;
      do
      {
LABEL_145:
        *(_QWORD *)(a1 + 64) = ++v33;
        if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)v33 )
        {
          nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(a1);
          v33 = *(unsigned __int8 **)(a1 + 64);
        }
      }
      while ( (unsigned __int8)(*v33 - 48) <= 9u );
      goto LABEL_12;
    }
    if ( (unsigned __int8)v5 <= 0x74u )
      break;
    if ( (unsigned __int8)v5 <= 0x7Cu )
    {
      if ( (_BYTE)v5 == 123 )
      {
        v7 = 7;
        *(_QWORD *)(a1 + 64) = v2 + 1;
        goto LABEL_13;
      }
      goto LABEL_149;
    }
    if ( (unsigned __int8)v5 <= 0x7Du )
    {
      v7 = 9;
      *(_QWORD *)(a1 + 64) = v2 + 1;
      goto LABEL_13;
    }
    if ( (_BYTE)v5 != 0xEF )
      goto LABEL_149;
    v22 = v2 + 1;
    *(_QWORD *)(a1 + 64) = v22;
    *(_QWORD *)(a1 + 56) = v22;
    if ( *v22 != 0xBB )
      goto LABEL_150;
    v23 = v22 + 1;
    *(_QWORD *)(a1 + 64) = v23;
    if ( *v23 != 0xBF )
      goto LABEL_74;
    v2 = v23 + 1;
    *(_QWORD *)(a1 + 64) = v2;
  }
  if ( (unsigned __int8)v5 <= 0x66u )
  {
    if ( (unsigned __int8)v5 <= 0x5Du )
    {
      v7 = 8;
      *(_QWORD *)(a1 + 64) = v2 + 1;
      goto LABEL_13;
    }
    if ( (unsigned __int8)v5 <= 0x65u )
      goto LABEL_149;
    v36 = v2 + 1;
    *(_QWORD *)(a1 + 64) = v36;
    *(_QWORD *)(a1 + 56) = v36;
    if ( *v36 != 97 )
      goto LABEL_150;
    v37 = v36 + 1;
    *(_QWORD *)(a1 + 64) = v37;
    if ( *v37 == 108 )
    {
      v38 = v37 + 1;
      *(_QWORD *)(a1 + 64) = v38;
      if ( *v38 == 115 )
      {
        *(_QWORD *)(a1 + 64) = v38 + 1;
        if ( v38[1] == 101 )
        {
          v7 = 2;
          *(_QWORD *)(a1 + 64) = v38 + 2;
          goto LABEL_13;
        }
      }
    }
  }
  else
  {
    if ( (_BYTE)v5 != 110 )
    {
      if ( (unsigned __int8)v5 <= 0x73u )
        goto LABEL_149;
      v24 = v2 + 1;
      *(_QWORD *)(a1 + 64) = v24;
      *(_QWORD *)(a1 + 56) = v24;
      if ( *v24 == 114 )
      {
        v25 = v24 + 1;
        *(_QWORD *)(a1 + 64) = v25;
        if ( *v25 == 117 )
        {
          *(_QWORD *)(a1 + 64) = v25 + 1;
          if ( v25[1] == 101 )
          {
            v7 = 1;
            *(_QWORD *)(a1 + 64) = v25 + 2;
            goto LABEL_13;
          }
        }
        goto LABEL_74;
      }
LABEL_150:
      v7 = 12;
      goto LABEL_13;
    }
    v39 = v2 + 1;
    *(_QWORD *)(a1 + 64) = v39;
    *(_QWORD *)(a1 + 56) = v39;
    if ( *v39 != 117 )
      goto LABEL_150;
    v40 = v39 + 1;
    *(_QWORD *)(a1 + 64) = v40;
    if ( *v40 == 108 )
    {
      *(_QWORD *)(a1 + 64) = v40 + 1;
      if ( v40[1] == 108 )
      {
        v7 = 3;
        *(_QWORD *)(a1 + 64) = v40 + 2;
        goto LABEL_13;
      }
    }
  }
LABEL_74:
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
  if ( !v3 )
    goto LABEL_150;
LABEL_12:
  v7 = 5;
LABEL_13:
  result = v7;
  *(_DWORD *)(a1 + 80) = v7;
  return result;
}
