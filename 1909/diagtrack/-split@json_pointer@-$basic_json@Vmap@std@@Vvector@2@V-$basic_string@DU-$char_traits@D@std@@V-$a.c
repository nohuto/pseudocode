/*
 * XREFs of ?split@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800B4AA4
 * Callers:
 *     ?patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV12@AEBV12@@Z @ 0x1800B3B38 (-patch@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x180013BC8 (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005280C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x180068964 (--0domain_error@std@@QEAA@PEBD@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@QEAV21@AEBV21@@Z @ 0x18009B074 (--$_Emplace_reallocate@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$vecto.c)
 *     ?_Tidy@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXXZ @ 0x1800B104C (-_Tidy@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$ba.c)
 *     ?find_first_of@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KQEBD_K@Z @ 0x1800B2D98 (-find_first_of@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KQEBD_K@Z.c)
 *     ?unescape@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800B503C (-unescape@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::split(
        _QWORD *a1,
        __int64 *a2)
{
  __int128 v4; // xmm0
  char *v5; // r15
  _BYTE *v6; // rax
  unsigned __int64 v7; // r14
  __int64 first_of; // r13
  char *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // r14
  __int64 *v12; // rcx
  __int64 *v13; // rax
  __int128 v15; // [rsp+28h] [rbp-39h] BYREF
  char *v16; // [rsp+38h] [rbp-29h]
  _BYTE pExceptionObject[24]; // [rsp+40h] [rbp-21h] BYREF
  __int64 v18; // [rsp+58h] [rbp-9h]
  _QWORD *v19; // [rsp+60h] [rbp-1h]
  __int64 Src[3]; // [rsp+68h] [rbp+7h] BYREF
  unsigned __int64 v21; // [rsp+80h] [rbp+1Fh]

  v18 = -2LL;
  v19 = a1;
  v4 = 0LL;
  v15 = 0LL;
  v5 = 0LL;
  v16 = 0LL;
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
    v9 = (char *)*((_QWORD *)&v15 + 1);
    do
    {
      std::string::substr((__int64)a2, Src, v7);
      v10 = std::string::find_first_of(Src, (unsigned __int64)"~", 0LL);
      if ( v10 != -1 )
      {
        v11 = Src[2] - 1;
        do
        {
          if ( v10 == v11 )
            goto LABEL_24;
          v12 = Src;
          if ( v21 >= 0x10 )
            v12 = (__int64 *)Src[0];
          if ( *((_BYTE *)v12 + v10 + 1) != 48 )
          {
            v13 = Src;
            if ( v21 >= 0x10 )
              v13 = (__int64 *)Src[0];
            if ( *((_BYTE *)v13 + v10 + 1) != 49 )
            {
LABEL_24:
              std::domain_error::domain_error(
                (std::domain_error *)pExceptionObject,
                "escape error: '~' must be followed with '0' or '1'");
              throw (std::domain_error *)pExceptionObject;
            }
          }
          v10 = std::string::find_first_of(Src, (unsigned __int64)"~", v10 + 1);
        }
        while ( v10 != -1 );
      }
      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::unescape(Src);
      if ( v5 == v9 )
      {
        std::vector<std::string>::_Emplace_reallocate<std::string const &>((char **)&v15, v9, (__int64)Src);
        v5 = v16;
        v9 = (char *)*((_QWORD *)&v15 + 1);
      }
      else
      {
        std::string::string(v9, (__int64)Src);
        v9 += 32;
        *((_QWORD *)&v15 + 1) = v9;
      }
      std::string::_Tidy_deallocate((__int64)Src);
      v7 = first_of + 1;
      first_of = std::string::find_first_of(a2, (unsigned __int64)"/", first_of + 1);
    }
    while ( v7 );
    *a1 = v15;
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
  v16 = 0LL;
  v15 = v4;
  std::vector<std::string>::_Tidy((char **)&v15);
  return a1;
}
