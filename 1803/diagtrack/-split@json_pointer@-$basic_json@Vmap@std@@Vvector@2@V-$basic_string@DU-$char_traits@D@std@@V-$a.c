/*
 * XREFs of ?split@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800A1960
 * Callers:
 *     ?patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV12@AEBV12@@Z @ 0x1800A0D20 (-patch@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x18000DAD4 (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x180062814 (--0domain_error@std@@QEAA@PEBD@Z.c)
 *     ??$emplace_back@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAAAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@AEBV21@@Z @ 0x18008D468 (--$emplace_back@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$vector@V-$ba.c)
 *     ?_Tidy@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXXZ @ 0x18009DFD8 (-_Tidy@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$ba.c)
 *     ?find_first_of@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KQEBD_K@Z @ 0x1800A0294 (-find_first_of@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KQEBD_K@Z.c)
 *     ?unescape@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800A1CDC (-unescape@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::split(
        __int64 a1,
        __int64 a2)
{
  __int128 v4; // xmm0
  _BYTE *v5; // rax
  unsigned __int64 v6; // rsi
  __int64 first_of; // r14
  unsigned __int64 i; // r8
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int128 v14; // [rsp+20h] [rbp-60h] BYREF
  __int64 v15; // [rsp+30h] [rbp-50h]
  _BYTE pExceptionObject[24]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h]
  _QWORD Src[3]; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v19; // [rsp+70h] [rbp-10h]

  v17 = -2LL;
  v4 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( *(_QWORD *)(a2 + 16) )
  {
    v5 = (_BYTE *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 0x10uLL )
      v5 = *(_BYTE **)a2;
    if ( *v5 != 47 )
    {
      std::domain_error::domain_error(
        (std::domain_error *)pExceptionObject,
        "JSON pointer must be empty or begin with '/'");
      throw (std::domain_error *)pExceptionObject;
    }
    v6 = 1LL;
    first_of = std::string::find_first_of((char *)a2, "/", 1uLL);
    do
    {
      std::string::substr(a2, Src, v6);
      for ( i = 0LL; ; i = v12 + 1 )
      {
        v11 = std::string::find_first_of((char *)Src, "~", i);
        v12 = v11;
        if ( v11 == -1 )
          break;
        if ( v11 == Src[2] - 1LL )
          goto LABEL_21;
        v9 = Src;
        if ( v19 >= 0x10 )
          v9 = (_QWORD *)Src[0];
        if ( *((_BYTE *)v9 + v11 + 1) != 48 )
        {
          v10 = Src;
          if ( v19 >= 0x10 )
            v10 = (_QWORD *)Src[0];
          if ( *((_BYTE *)v10 + v12 + 1) != 49 )
          {
LABEL_21:
            std::domain_error::domain_error(
              (std::domain_error *)pExceptionObject,
              "escape error: '~' must be followed with '0' or '1'");
            throw (std::domain_error *)pExceptionObject;
          }
        }
      }
      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::unescape(Src);
      std::vector<std::string>::emplace_back<std::string const &>((__int64 *)&v14, (__int64)Src);
      std::string::_Tidy_deallocate((__int64)Src);
      v6 = first_of + 1;
      first_of = std::string::find_first_of((char *)a2, "/", first_of + 1);
    }
    while ( v6 );
    *(_OWORD *)a1 = v14;
    *(_QWORD *)(a1 + 16) = v15;
    v4 = 0LL;
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  v15 = 0LL;
  v14 = v4;
  std::vector<std::string>::_Tidy((__int64)&v14);
  return a1;
}
