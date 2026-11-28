/*
 * XREFs of ?at@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@2@@std@@QEAAAEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z @ 0x18007D52C
 * Callers:
 *     ?at@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBAAEBV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18007D40C (-at@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@.c)
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@D@std@@@std@@YAHQEBD_K01@Z @ 0x180058348 (--$_Traits_compare@U-$char_traits@D@std@@@std@@YAHQEBD_K01@Z.c)
 */

_QWORD *__fastcall std::map<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::at(
        __int64 a1,
        size_t *a2)
{
  _QWORD *v2; // rbp
  _QWORD *v4; // rsi
  __int64 *v5; // rbx
  const void *v6; // r8
  const void *v7; // rcx
  int v8; // eax
  const void *v9; // r8
  const void *v10; // rcx
  int v11; // eax

  v2 = *(_QWORD **)a1;
  v4 = *(_QWORD **)a1;
  v5 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  while ( !*((_BYTE *)v5 + 25) )
  {
    v6 = a2;
    if ( a2[3] >= 0x10 )
      v6 = (const void *)*a2;
    v7 = v5 + 4;
    if ( (unsigned __int64)v5[7] >= 0x10 )
      v7 = (const void *)v5[4];
    LOBYTE(v8) = std::_Traits_compare<std::char_traits<char>>(v7, v5[6], v6, a2[2]);
    if ( v8 >= 0 )
    {
      v4 = v5;
      v5 = (__int64 *)*v5;
    }
    else
    {
      v5 = (__int64 *)v5[2];
    }
  }
  if ( v4 == v2 )
    goto LABEL_17;
  v9 = v4 + 4;
  if ( v4[7] >= 0x10uLL )
    v9 = (const void *)v4[4];
  v10 = a2;
  if ( a2[3] >= 0x10 )
    v10 = (const void *)*a2;
  LOBYTE(v11) = std::_Traits_compare<std::char_traits<char>>(v10, a2[2], v9, v4[6]);
  if ( v11 < 0 )
  {
LABEL_17:
    std::_Xout_of_range("invalid map<K, T> key");
    JUMPOUT(0x18007D5ECLL);
  }
  return v4 + 8;
}
