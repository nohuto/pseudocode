/*
 * XREFs of ?split@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x180014C78
 * Callers:
 *     ?patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV12@AEBV12@@Z @ 0x1800142BC (-patch@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 * Callees:
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x180013098 (--0domain_error@std@@QEAA@PEBD@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@QEAV21@AEBV21@@Z @ 0x1800140B4 (--$_Emplace_reallocate@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$vecto.c)
 *     ?_Tidy@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXXZ @ 0x180014C20 (-_Tidy@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$ba.c)
 *     ?unescape@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180015220 (-unescape@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@_K1AEBV?$allocator@D@1@@Z @ 0x180015474 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@_K1AEBV-$allocator@D.c)
 *     ?find_first_of@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KQEBD_K@Z @ 0x1800154F4 (-find_first_of@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KQEBD_K@Z.c)
 *     ??$_Traits_find_first_of@U?$char_traits@D@std@@@std@@YA_KQEBD_K101U?$integral_constant@_N$00@0@@Z @ 0x180015530 (--$_Traits_find_first_of@U-$char_traits@D@std@@@std@@YA_KQEBD_K101U-$integral_constant@_N$00@0@@.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18001DEB0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18005A1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18015E5C4 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::split(
        _QWORD *a1,
        __int64 *a2)
{
  int v4; // r12d
  __int128 v5; // xmm0
  _QWORD *v6; // r15
  __int64 v7; // rdx
  _BYTE *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r14
  _QWORD *v12; // rsi
  __int64 v13; // r13
  _QWORD *v14; // rcx
  _QWORD *v15; // r14
  unsigned __int64 v16; // r12
  __int64 i; // rax
  __int64 v18; // r8
  _QWORD *v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // rcx
  int v23; // [rsp+30h] [rbp-49h]
  __int128 v24; // [rsp+38h] [rbp-41h] BYREF
  _QWORD *v25; // [rsp+48h] [rbp-31h]
  _BYTE pExceptionObject[24]; // [rsp+50h] [rbp-29h] BYREF
  _QWORD *v27; // [rsp+68h] [rbp-11h]
  _QWORD Src[2]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v29; // [rsp+80h] [rbp+7h]
  unsigned __int64 v30; // [rsp+88h] [rbp+Fh]

  v27 = a1;
  v4 = 0;
  v5 = 0LL;
  v24 = 0LL;
  v6 = 0LL;
  v25 = 0LL;
  v7 = a2[2];
  if ( v7 )
  {
    v8 = a2;
    if ( (unsigned __int64)a2[3] >= 0x10 )
      v8 = (_BYTE *)*a2;
    if ( *v8 != 47 )
    {
      std::domain_error::domain_error(
        (std::domain_error *)pExceptionObject,
        "JSON pointer must be empty or begin with '/'");
      throw (std::domain_error *)pExceptionObject;
    }
    LODWORD(v9) = (_DWORD)a2;
    if ( (unsigned __int64)a2[3] >= 0x10 )
      v9 = *a2;
    v10 = std::_Traits_find_first_of<std::char_traits<char>>(v9, v7, 1, (unsigned int)"/", 1LL);
    v11 = 1LL;
    v12 = (_QWORD *)*((_QWORD *)&v24 + 1);
    while ( 1 )
    {
      v13 = v10;
      if ( !v11 )
        break;
      std::string::string(Src);
      v23 = v4 | 2;
      v14 = Src;
      v15 = (_QWORD *)Src[0];
      v16 = v30;
      if ( v30 >= 0x10 )
        LODWORD(v14) = Src[0];
      for ( i = std::_Traits_find_first_of<std::char_traits<char>>((_DWORD)v14, v29, 0, (unsigned int)"~", 1LL);
            ;
            i = std::string::find_first_of(Src, "~", v18 + 1) )
      {
        v18 = i;
        if ( i == -1 )
          break;
        if ( i == v29 - 1 )
          goto LABEL_29;
        v19 = Src;
        if ( v16 >= 0x10 )
          v19 = v15;
        if ( *((_BYTE *)v19 + i + 1) != 48 )
        {
          v20 = Src;
          if ( v16 >= 0x10 )
            v20 = v15;
          if ( *((_BYTE *)v20 + v18 + 1) != 49 )
          {
LABEL_29:
            std::domain_error::domain_error(
              (std::domain_error *)pExceptionObject,
              "escape error: '~' must be followed with '0' or '1'");
            throw (std::domain_error *)pExceptionObject;
          }
        }
      }
      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::unescape(Src);
      if ( v6 == v12 )
      {
        std::vector<std::string>::_Emplace_reallocate<std::string const &>(&v24, v12, (__int64)Src);
        v6 = v25;
        v12 = (_QWORD *)*((_QWORD *)&v24 + 1);
      }
      else
      {
        std::string::string(v12, Src);
        v12 += 4;
        *((_QWORD *)&v24 + 1) = v12;
      }
      std::string::_Tidy_deallocate(Src);
      v11 = v13 + 1;
      LODWORD(v21) = (_DWORD)a2;
      if ( (unsigned __int64)a2[3] >= 0x10 )
        v21 = *a2;
      v10 = std::_Traits_find_first_of<std::char_traits<char>>(v21, a2[2], (int)v13 + 1, (unsigned int)"/", 1LL);
      v4 = v23;
    }
    *a1 = v24;
    a1[1] = v12;
    a1[2] = v6;
    v5 = 0LL;
    v25 = 0LL;
  }
  else
  {
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
    v25 = 0LL;
  }
  v24 = v5;
  std::vector<std::string>::_Tidy((__int64)&v24);
  return a1;
}
