/*
 * XREFs of ?scan@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AW4token_type@123@XZ @ 0x18007E91C
 * Callers:
 *     ?parse@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AV23@XZ @ 0x18007E198 (-parse@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 *     ?parse_internal@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAA?AV23@_N@Z @ 0x18007E28C (-parse_internal@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     ?fill_line_buffer@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAXXZ @ 0x18007DAA0 (-fill_line_buffer@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@.c)
 */

__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::scan(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3)
{
  unsigned __int8 *i; // rcx
  __int64 v5; // rax
  int v6; // ebp
  _BYTE *v7; // rcx
  _BYTE *v8; // rcx
  unsigned int v9; // edi
  _BYTE *v10; // rcx
  _BYTE *v11; // rcx
  _BYTE *v12; // rcx
  unsigned __int8 *v13; // rcx
  __int64 v14; // rsi
  _BYTE *v15; // rcx
  unsigned __int8 v16; // al
  _BYTE *v17; // rdx
  unsigned __int8 v18; // al
  unsigned __int8 v19; // al
  _BYTE *v20; // rcx
  unsigned __int8 v21; // al
  unsigned __int8 v22; // al
  bool v23; // cc
  unsigned __int8 v24; // al
  __int64 v25; // rax
  unsigned __int8 *v26; // rdx
  __int64 v27; // rax
  unsigned __int8 v28; // al
  _BYTE *v29; // rcx
  unsigned __int8 v30; // al

  for ( i = *(unsigned __int8 **)(a1 + 64); ; *(_QWORD *)(a1 + 64) = i )
  {
    while ( 1 )
    {
      v5 = *(_QWORD *)(a1 + 72);
      *(_QWORD *)(a1 + 56) = 0LL;
      *(_QWORD *)(a1 + 48) = i;
      if ( v5 - (__int64)i < 5 )
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(
          a1,
          a2,
          a3);
        i = *(unsigned __int8 **)(a1 + 64);
      }
      a2 = *i;
      if ( (`nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::scan'::`5'::yybm[a2] & 0x20) == 0 )
        break;
      a2 = *(_QWORD *)(a1 + 72);
      do
      {
        *(_QWORD *)(a1 + 64) = i + 1;
        if ( a2 <= (unsigned __int64)(i + 1) )
        {
          nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(
            a1,
            a2,
            a3);
          a2 = *(_QWORD *)(a1 + 72);
        }
        i = *(unsigned __int8 **)(a1 + 64);
      }
      while ( (`nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::scan'::`5'::yybm[*i] & 0x20) != 0 );
    }
    if ( (unsigned __int8)a2 <= 0x5Cu )
    {
      if ( (unsigned __int8)a2 > 0x2Du )
      {
        if ( (unsigned __int8)a2 > 0x39u )
        {
          if ( (unsigned __int8)a2 > 0x3Au )
          {
            if ( (_BYTE)a2 != 91 )
              goto LABEL_141;
            v9 = 6;
            *(_QWORD *)(a1 + 64) = i + 1;
          }
          else
          {
            v9 = 10;
            *(_QWORD *)(a1 + 64) = i + 1;
          }
          goto LABEL_143;
        }
        if ( (unsigned __int8)a2 <= 0x2Fu )
          goto LABEL_141;
        if ( (unsigned __int8)a2 > 0x30u )
          goto LABEL_102;
      }
      else
      {
        if ( (unsigned __int8)a2 <= 0x22u )
        {
          if ( !(_BYTE)a2 )
          {
            *(_QWORD *)(a1 + 64) = i + 1;
            v9 = 13;
            goto LABEL_143;
          }
          if ( (unsigned __int8)a2 <= 0x21u )
            goto LABEL_141;
          v6 = 0;
          v13 = i + 1;
          *(_QWORD *)(a1 + 64) = v13;
          *(_QWORD *)(a1 + 56) = v13;
          LOBYTE(a2) = *v13;
          if ( *v13 <= 0x1Fu )
            goto LABEL_142;
          v14 = 0x7E0000007E03FFLL;
          while ( 1 )
          {
            if ( `nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::scan'::`5'::yybm[(unsigned __int8)a2] < 0 )
              goto LABEL_92;
            if ( (unsigned __int8)a2 <= 0x1Fu )
              goto LABEL_56;
            v15 = v13 + 1;
            *(_QWORD *)(a1 + 64) = v15;
            if ( (unsigned __int8)a2 <= 0x22u )
            {
              v9 = 4;
              goto LABEL_143;
            }
            if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)v15 )
              nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(
                a1,
                a2,
                a3);
            a2 = *(_QWORD *)(a1 + 64);
            v16 = *(_BYTE *)a2;
            if ( *(_BYTE *)a2 > 0x65u )
            {
              if ( v16 > 0x71u )
              {
                if ( v16 <= 0x73u )
                {
                  if ( v16 > 0x72u )
                    goto LABEL_56;
                  goto LABEL_60;
                }
                v13 = *(unsigned __int8 **)(a1 + 64);
                if ( v16 > 0x74u )
                {
                  if ( v16 > 0x75u )
                    goto LABEL_56;
                  v17 = (_BYTE *)(a2 + 1);
                  *(_QWORD *)(a1 + 64) = v17;
                  if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)v17 )
                  {
                    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(
                      a1,
                      (__int64)v17,
                      a3);
                    v17 = *(_BYTE **)(a1 + 64);
                  }
                  v18 = *v17 - 48;
                  if ( v18 > 0x36u || !_bittest64(&v14, v18) )
                    goto LABEL_56;
                  a2 = (unsigned __int64)(v17 + 1);
                  *(_QWORD *)(a1 + 64) = a2;
                  if ( *(_QWORD *)(a1 + 72) <= a2 )
                  {
                    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(
                      a1,
                      a2,
                      a3);
                    a2 = *(_QWORD *)(a1 + 64);
                  }
                  v19 = *(_BYTE *)a2 - 48;
                  if ( v19 > 0x36u || !_bittest64(&v14, v19) )
                    goto LABEL_56;
                  v20 = (_BYTE *)(a2 + 1);
                  *(_QWORD *)(a1 + 64) = a2 + 1;
                  if ( *(_QWORD *)(a1 + 72) <= a2 + 1 )
                  {
                    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(
                      a1,
                      a2,
                      a3);
                    v20 = *(_BYTE **)(a1 + 64);
                  }
                  v21 = *v20 - 48;
                  if ( v21 > 0x36u || !_bittest64(&v14, v21) )
                    goto LABEL_56;
                  v13 = v20 + 1;
                  *(_QWORD *)(a1 + 64) = v13;
                  if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)v13 )
                  {
                    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(
                      a1,
                      a2,
                      a3);
                    v13 = *(unsigned __int8 **)(a1 + 64);
                  }
                  v22 = *v13;
                  if ( *v13 > 0x40u )
                  {
                    if ( v22 <= 0x46u )
                      goto LABEL_92;
                    if ( v22 <= 0x60u )
                      goto LABEL_56;
                    v23 = v22 <= 0x66u;
                  }
                  else
                  {
                    v23 = (unsigned __int8)(v22 - 48) <= 9u;
                  }
                  if ( !v23 )
                    goto LABEL_56;
                }
              }
              else
              {
                v13 = *(unsigned __int8 **)(a1 + 64);
                if ( v16 > 0x66u && v16 != 110 )
                  goto LABEL_56;
              }
            }
            else
            {
              if ( v16 > 0x2Fu )
              {
                if ( v16 > 0x5Cu )
                {
                  if ( v16 != 98 )
                    goto LABEL_56;
                }
                else if ( v16 <= 0x5Bu )
                {
                  goto LABEL_56;
                }
LABEL_60:
                v13 = *(unsigned __int8 **)(a1 + 64);
                goto LABEL_92;
              }
              v13 = *(unsigned __int8 **)(a1 + 64);
              if ( v16 != 34 && v16 <= 0x2Eu )
                goto LABEL_56;
            }
LABEL_92:
            *(_QWORD *)(a1 + 64) = ++v13;
            if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)v13 )
            {
              nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(
                a1,
                a2,
                a3);
              v13 = *(unsigned __int8 **)(a1 + 64);
            }
            LOBYTE(a2) = *v13;
          }
        }
        if ( (unsigned __int8)a2 <= 0x2Bu )
          goto LABEL_141;
        *(_QWORD *)(a1 + 64) = ++i;
        if ( (unsigned __int8)a2 <= 0x2Cu )
        {
          v9 = 11;
          goto LABEL_143;
        }
        v24 = *i;
        if ( *i <= 0x2Fu )
          goto LABEL_142;
        if ( v24 > 0x30u )
        {
          if ( v24 > 0x39u )
            goto LABEL_142;
          do
          {
LABEL_102:
            v25 = *(_QWORD *)(a1 + 72) - (_QWORD)++i;
            *(_QWORD *)(a1 + 64) = i;
            *(_QWORD *)(a1 + 56) = i;
            if ( v25 < 3 )
            {
              nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(
                a1,
                a2,
                a3);
              i = *(unsigned __int8 **)(a1 + 64);
            }
          }
          while ( (`nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::scan'::`5'::yybm[*i] & 0x40) != 0 );
LABEL_110:
          if ( *i > 0x44u )
          {
            v26 = i;
            if ( *i > 0x45u && *i != 101 )
              goto LABEL_57;
          }
          else
          {
            if ( *i != 46 )
              goto LABEL_57;
            v26 = i + 1;
            v6 = 1;
            *(_QWORD *)(a1 + 64) = i + 1;
            if ( i[1] <= 0x2Fu || *v26 > 0x39u )
              goto LABEL_56;
            while ( 1 )
            {
              v27 = *(_QWORD *)(a1 + 72) - (_QWORD)++v26;
              *(_QWORD *)(a1 + 64) = v26;
              *(_QWORD *)(a1 + 56) = v26;
              if ( v27 < 3 )
              {
                nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(
                  a1,
                  (__int64)v26,
                  a3);
                v26 = *(unsigned __int8 **)(a1 + 64);
              }
              v28 = *v26;
              if ( *v26 > 0x44u )
                break;
              if ( (unsigned __int8)(v28 - 48) > 9u )
                goto LABEL_57;
            }
            if ( v28 > 0x45u && v28 != 101 )
            {
LABEL_57:
              *(_DWORD *)(a1 + 80) = 5;
              return 5;
            }
          }
          v29 = v26 + 1;
          *(_QWORD *)(a1 + 64) = v26 + 1;
          v30 = v26[1];
          if ( v30 > 0x2Cu )
          {
            if ( v30 > 0x2Du )
            {
              v6 = 1;
              if ( v30 <= 0x2Fu || v30 > 0x39u )
                goto LABEL_56;
              goto LABEL_133;
            }
          }
          else if ( v30 != 43 )
          {
            v6 = 1;
            goto LABEL_56;
          }
          v29 = v26 + 2;
          v6 = 1;
          *(_QWORD *)(a1 + 64) = v26 + 2;
          if ( v26[2] <= 0x2Fu || *v29 >= 0x3Au )
            goto LABEL_56;
          do
          {
LABEL_133:
            *(_QWORD *)(a1 + 64) = ++v29;
            if ( *(_QWORD *)(a1 + 72) <= (unsigned __int64)v29 )
            {
              nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(
                a1,
                (__int64)v26,
                a3);
              v29 = *(_BYTE **)(a1 + 64);
            }
          }
          while ( (unsigned __int8)(*v29 - 48) <= 9u );
          goto LABEL_57;
        }
      }
      *(_QWORD *)(a1 + 64) = ++i;
      *(_QWORD *)(a1 + 56) = i;
      goto LABEL_110;
    }
    if ( (unsigned __int8)a2 <= 0x74u )
      break;
    if ( (unsigned __int8)a2 <= 0x7Cu )
    {
      if ( (_BYTE)a2 == 123 )
      {
        v9 = 7;
        *(_QWORD *)(a1 + 64) = i + 1;
        goto LABEL_143;
      }
      goto LABEL_141;
    }
    if ( (unsigned __int8)a2 <= 0x7Du )
    {
      v9 = 9;
      *(_QWORD *)(a1 + 64) = i + 1;
      goto LABEL_143;
    }
    if ( (_BYTE)a2 != 0xEF )
      goto LABEL_141;
    v6 = 0;
    v7 = i + 1;
    *(_QWORD *)(a1 + 64) = v7;
    *(_QWORD *)(a1 + 56) = v7;
    if ( *v7 != 0xBB )
      goto LABEL_142;
    v8 = v7 + 1;
    *(_QWORD *)(a1 + 64) = v8;
    if ( *v8 != 0xBF )
      goto LABEL_56;
    i = v8 + 1;
  }
  if ( (unsigned __int8)a2 > 0x66u )
  {
    if ( (_BYTE)a2 == 110 )
    {
      v6 = 0;
      v11 = i + 1;
      *(_QWORD *)(a1 + 64) = v11;
      *(_QWORD *)(a1 + 56) = v11;
      if ( *v11 != 117 )
        goto LABEL_142;
      *(_QWORD *)(a1 + 64) = v11 + 1;
      if ( v11[1] != 108 )
        goto LABEL_56;
      *(_QWORD *)(a1 + 64) = v11 + 2;
      if ( v11[2] != 108 )
        goto LABEL_56;
      *(_DWORD *)(a1 + 80) = 3;
      *(_QWORD *)(a1 + 64) = v11 + 3;
      return 3;
    }
    else
    {
      if ( (unsigned __int8)a2 <= 0x73u )
        goto LABEL_141;
      v6 = 0;
      v12 = i + 1;
      *(_QWORD *)(a1 + 64) = v12;
      *(_QWORD *)(a1 + 56) = v12;
      if ( *v12 != 114 )
        goto LABEL_142;
      *(_QWORD *)(a1 + 64) = v12 + 1;
      if ( v12[1] != 117 )
        goto LABEL_56;
      *(_QWORD *)(a1 + 64) = v12 + 2;
      if ( v12[2] != 101 )
        goto LABEL_56;
      *(_QWORD *)(a1 + 64) = v12 + 3;
      v9 = 1;
      *(_DWORD *)(a1 + 80) = 1;
    }
    return v9;
  }
  if ( (unsigned __int8)a2 <= 0x5Du )
  {
    v9 = 8;
    *(_QWORD *)(a1 + 64) = i + 1;
    goto LABEL_143;
  }
  if ( (unsigned __int8)a2 <= 0x65u )
  {
LABEL_141:
    *(_QWORD *)(a1 + 64) = i + 1;
    goto LABEL_142;
  }
  v6 = 0;
  v10 = i + 1;
  *(_QWORD *)(a1 + 64) = v10;
  *(_QWORD *)(a1 + 56) = v10;
  if ( *v10 == 97 )
  {
    *(_QWORD *)(a1 + 64) = v10 + 1;
    if ( v10[1] == 108 )
    {
      *(_QWORD *)(a1 + 64) = v10 + 2;
      if ( v10[2] == 115 )
      {
        *(_QWORD *)(a1 + 64) = v10 + 3;
        if ( v10[3] == 101 )
        {
          v9 = 2;
          *(_QWORD *)(a1 + 64) = v10 + 4;
          goto LABEL_143;
        }
      }
    }
LABEL_56:
    *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
    if ( v6 )
      goto LABEL_57;
  }
LABEL_142:
  v9 = 12;
LABEL_143:
  *(_DWORD *)(a1 + 80) = v9;
  return v9;
}
