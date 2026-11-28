/*
 * XREFs of ?get_string@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18006795C
 * Callers:
 *     ?parse_internal@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAA?AV23@_N@Z @ 0x180067D80 (-parse_internal@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18003F89C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x180046494 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x18005F0D0 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x180062814 (--0domain_error@std@@QEAA@PEBD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x180066910 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?to_unicode@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K0@Z @ 0x180068AE0 (-to_unicode@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::get_string(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // r14
  _BYTE *v6; // rsi
  _BYTE *v7; // r14
  _QWORD *v8; // rax
  int v9; // r15d
  _QWORD *v10; // rax
  __int64 v11; // rax
  const void *v12; // rdx
  __int64 v13; // rax
  const void *v14; // rdx
  const char *v15; // rdx
  _BYTE pExceptionObject[32]; // [rsp+38h] [rbp-28h] BYREF

  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 15LL;
  *(_BYTE *)a2 = 0;
  std::string::reserve((char **)a2, a1[8] - a1[6] - 2LL);
  v5 = a1[6];
  v6 = (_BYTE *)(v5 + 1);
  if ( v5 + 1 < (unsigned __int64)(a1[8] - 1LL) )
  {
    v7 = (_BYTE *)(v5 + 7);
    do
    {
      if ( *v6 == 92 )
      {
        ++v6;
        ++v7;
        if ( *v6 == 34 )
        {
          v15 = "\"";
        }
        else if ( *v6 == 47 )
        {
          v15 = "/";
        }
        else if ( *v6 == 92 )
        {
          v15 = "\\";
        }
        else if ( *v6 == 98 )
        {
          v15 = "\b";
        }
        else if ( *v6 == 102 )
        {
          v15 = (const char *)&unk_18023F0A4;
        }
        else if ( *v6 == 110 )
        {
          v15 = "\n";
        }
        else if ( *v6 == 114 )
        {
          v15 = "\r";
        }
        else
        {
          if ( *v6 != 116 )
          {
            if ( *v6 == 117 )
            {
              v8 = (_QWORD *)std::string::string((__int64)pExceptionObject, v6 + 1, 4uLL);
              if ( v8[3] >= 0x10uLL )
                v8 = (_QWORD *)*v8;
              v9 = _o_strtoul(v8, 0LL, 16LL);
              std::string::_Tidy_deallocate((__int64)pExceptionObject);
              if ( (unsigned int)(v9 - 55296) > 0x3FF )
              {
                v13 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::to_unicode(pExceptionObject);
                v14 = (const void *)v13;
                if ( *(_QWORD *)(v13 + 24) >= 0x10uLL )
                  v14 = *(const void **)v13;
                std::string::append((const void **)a2, v14, *(_QWORD *)(v13 + 16));
                std::string::_Tidy_deallocate((__int64)pExceptionObject);
                v6 += 4;
                v7 += 4;
              }
              else
              {
                if ( (unsigned __int64)v7 >= a1[9] || v6[5] != 92 || *v7 != 117 )
                {
                  std::domain_error::domain_error((std::domain_error *)pExceptionObject, "missing low surrogate");
                  throw (std::invalid_argument *)pExceptionObject;
                }
                v10 = (_QWORD *)std::string::string((__int64)pExceptionObject, v6 + 7, 4uLL);
                if ( v10[3] >= 0x10uLL )
                  v10 = (_QWORD *)*v10;
                _o_strtoul(v10, 0LL, 16LL);
                std::string::_Tidy_deallocate((__int64)pExceptionObject);
                v11 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::to_unicode(pExceptionObject);
                v12 = (const void *)v11;
                if ( *(_QWORD *)(v11 + 24) >= 0x10uLL )
                  v12 = *(const void **)v11;
                std::string::append((const void **)a2, v12, *(_QWORD *)(v11 + 16));
                std::string::_Tidy_deallocate((__int64)pExceptionObject);
                v6 += 10;
                v7 += 10;
              }
            }
            goto LABEL_37;
          }
          v15 = "\t";
        }
        std::string::append((const void **)a2, v15, 1uLL);
      }
      else
      {
        LOBYTE(v4) = *v6;
        std::string::append((const void **)a2, 1uLL, v4);
      }
LABEL_37:
      ++v6;
      ++v7;
    }
    while ( (unsigned __int64)v6 < a1[8] - 1LL );
  }
  return a2;
}
