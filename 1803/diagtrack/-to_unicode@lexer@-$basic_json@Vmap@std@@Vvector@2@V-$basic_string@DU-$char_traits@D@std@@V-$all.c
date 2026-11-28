/*
 * XREFs of ?to_unicode@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K0@Z @ 0x180068AE0
 * Callers:
 *     ?get_string@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18006795C (-get_string@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x180062814 (--0domain_error@std@@QEAA@PEBD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x180066910 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 */

// Hidden C++ exception states: #wind=1
const void **__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::to_unicode(
        const void **Src,
        unsigned __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // rbx
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  _BYTE pExceptionObject[40]; // [rsp+30h] [rbp-28h] BYREF

  v3 = a2;
  if ( a2 - 55296 <= 0x3FF )
  {
    if ( (unsigned __int64)(a3 - 56320) > 0x3FF )
    {
      std::domain_error::domain_error((std::domain_error *)pExceptionObject, "missing or wrong low surrogate");
      throw (std::invalid_argument *)pExceptionObject;
    }
    v3 = a3 + (a2 << 10) - 56613888;
  }
  Src[2] = 0LL;
  Src[3] = (const void *)15;
  *(_BYTE *)Src = 0;
  if ( v3 >= 0x80 )
  {
    if ( v3 > 0x7FF )
    {
      if ( v3 > 0xFFFF )
      {
        if ( v3 > 0x10FFFF )
        {
          std::domain_error::domain_error(
            (std::domain_error *)pExceptionObject,
            "code points above 0x10FFFF are invalid");
          throw (std::out_of_range *)pExceptionObject;
        }
        v7 = v3 >> 18;
        LOBYTE(v7) = (v3 >> 18) & 7 | 0xF0;
        std::string::append(Src, 1uLL, v7);
        v6 = v3 >> 12;
        LOBYTE(v6) = (v3 >> 12) & 0x3F | 0x80;
      }
      else
      {
        v6 = v3 >> 12;
        LOBYTE(v6) = (v3 >> 12) & 0xF | 0xE0;
      }
      std::string::append(Src, 1uLL, v6);
      v5 = v3 >> 6;
      LOBYTE(v5) = (v3 >> 6) & 0x3F | 0x80;
    }
    else
    {
      v5 = v3 >> 6;
      LOBYTE(v5) = (v3 >> 6) & 0x1F | 0xC0;
    }
    std::string::append(Src, 1uLL, v5);
    LOBYTE(v3) = v3 & 0x3F | 0x80;
  }
  LOBYTE(a3) = v3;
  std::string::append(Src, 1uLL, a3);
  return Src;
}
