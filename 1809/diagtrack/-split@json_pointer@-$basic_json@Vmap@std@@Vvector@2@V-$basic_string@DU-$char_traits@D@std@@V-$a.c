/*
 * XREFs of ?split@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800BF57C
 * Callers:
 *     ?patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV12@AEBV12@@Z @ 0x1800BE42C (-patch@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x180013880 (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800648F0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x18007829C (--0domain_error@std@@QEAA@PEBD@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@QEAV21@AEBV21@@Z @ 0x1800A3614 (--$_Emplace_reallocate@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$vecto.c)
 *     ?_Tidy@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXXZ @ 0x1800BB75C (-_Tidy@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$ba.c)
 *     ?find_first_of@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KQEBD_K@Z @ 0x1800BD5C4 (-find_first_of@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KQEBD_K@Z.c)
 *     ?unescape@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800BFB68 (-unescape@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::split(
        _QWORD *a1,
        __int64 *a2)
{
  __int128 v4; // xmm0
  _QWORD *v5; // r14
  _BYTE *v6; // rax
  unsigned __int64 v7; // r15
  __int64 first_of; // r13
  _QWORD *v9; // rdi
  unsigned __int64 i; // r8
  __int64 *v11; // rcx
  __int64 *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int128 v16; // [rsp+20h] [rbp-60h] BYREF
  _QWORD *v17; // [rsp+30h] [rbp-50h]
  _BYTE pExceptionObject[24]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v19; // [rsp+50h] [rbp-30h]
  __int64 Src[3]; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v21; // [rsp+70h] [rbp-10h]

  v19 = -2LL;
  v4 = 0LL;
  v16 = 0LL;
  v5 = 0LL;
  v17 = 0LL;
  if ( a2[2] )
  {
    v6 = a2;
    if ( (unsigned __int64)a2[3] >= 0x10 )
      v6 = (_BYTE *)*a2;
    if ( *v6 != 47 )
    {
      std::domain_error::domain_error(
        (std::domain_error *)pExceptionObject,
        "JSON pointer must be empty or begin with '/'");
      throw (std::domain_error *)pExceptionObject;
    }
    v7 = 1LL;
    first_of = std::string::find_first_of(a2, (unsigned __int64)"/", 1uLL);
    v9 = (_QWORD *)*((_QWORD *)&v16 + 1);
    do
    {
      std::string::substr((__int64)a2, Src, v7);
      for ( i = 0LL; ; i = v14 + 1 )
      {
        v13 = std::string::find_first_of(Src, (unsigned __int64)"~", i);
        v14 = v13;
        if ( v13 == -1 )
          break;
        if ( v13 == Src[2] - 1 )
          goto LABEL_24;
        v11 = Src;
        if ( v21 >= 0x10 )
          v11 = (__int64 *)Src[0];
        if ( *((_BYTE *)v11 + v13 + 1) != 48 )
        {
          v12 = Src;
          if ( v21 >= 0x10 )
            v12 = (__int64 *)Src[0];
          if ( *((_BYTE *)v12 + v14 + 1) != 49 )
          {
LABEL_24:
            std::domain_error::domain_error(
              (std::domain_error *)pExceptionObject,
              "escape error: '~' must be followed with '0' or '1'");
            throw (std::domain_error *)pExceptionObject;
          }
        }
      }
      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::unescape(Src);
      if ( v5 == v9 )
      {
        std::vector<std::string>::_Emplace_reallocate<std::string const &>(&v16, v9, (__int64)Src);
        v5 = v17;
        v9 = (_QWORD *)*((_QWORD *)&v16 + 1);
      }
      else
      {
        std::string::string(v9, (__int64)Src);
        v9 += 4;
        *((_QWORD *)&v16 + 1) = v9;
      }
      std::string::_Tidy_deallocate((__int64)Src);
      v7 = first_of + 1;
      first_of = std::string::find_first_of(a2, (unsigned __int64)"/", first_of + 1);
    }
    while ( v7 );
    *a1 = v16;
    a1[1] = v9;
    a1[2] = v5;
    v4 = 0LL;
  }
  else
  {
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  v17 = 0LL;
  v16 = v4;
  std::vector<std::string>::_Tidy((char **)&v16);
  return a1;
}
