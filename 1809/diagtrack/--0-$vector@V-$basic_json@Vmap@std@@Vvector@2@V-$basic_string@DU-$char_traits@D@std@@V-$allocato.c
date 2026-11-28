/*
 * XREFs of ??0?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180078064
 * Callers:
 *     ??0?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@AEBV01@@Z @ 0x180077ED0 (--0-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@AEBV01@@Z @ 0x180077ED0 (--0-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int8 **__fastcall std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>(
        unsigned __int8 **a1,
        unsigned __int8 **a2)
{
  unsigned __int64 v4; // rdi
  size_t v5; // rdi
  unsigned __int8 *v6; // rax
  unsigned __int8 *v7; // rax
  unsigned __int8 *v8; // r14
  unsigned __int8 *v9; // rdi
  unsigned __int8 *i; // rsi

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = (a2[1] - *a2) >> 4;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v4 )
  {
    if ( v4 > 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v5 = 16 * v4;
    v6 = (unsigned __int8 *)std::_Allocate<16,std::_Default_allocate_traits,0>(v5);
    *a1 = v6;
    a1[1] = v6;
    v7 = *a1;
    a1[2] = &(*a1)[v5];
    try
    {
      v9 = v7;
      v8 = a2[1];
      for ( i = *a2; i != v8; i += 16 )
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>(
          v9,
          i);
        v9 += 16;
      }
      a1[1] = v9;
    }
    catch ( ... )
    {
      std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}
