/*
 * XREFs of ??$_Traits_find_first_of@U?$char_traits@D@std@@@std@@YA_KQEBD_K101U?$integral_constant@_N$00@0@@Z @ 0x1800F7A00
 * Callers:
 *     ?split@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800F7148 (-split@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 *     ?find_first_of@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KQEBD_K@Z @ 0x1800F79C4 (-find_first_of@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KQEBD_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 */

__int64 __fastcall std::_Traits_find_first_of<std::char_traits<char>>(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        __int64 a5)
{
  __int64 v5; // rdi
  unsigned __int8 *v10; // rcx
  __int64 v11; // rax
  unsigned __int8 *i; // rcx
  _BYTE v14[256]; // [rsp+20h] [rbp-148h] BYREF

  v5 = a5;
  if ( a5 && a3 < a2 )
  {
    memset_0(v14, 0, sizeof(v14));
    v10 = (unsigned __int8 *)a4;
    if ( a4 > a4 + a5 )
      v5 = 0LL;
    if ( v5 )
    {
      do
      {
        v11 = *v10++;
        v14[v11] = 1;
      }
      while ( &v10[-a4] != (unsigned __int8 *)v5 );
    }
    for ( i = (unsigned __int8 *)(a3 + a1); (unsigned __int64)i < a2 + a1; ++i )
    {
      if ( v14[*i] )
        return (__int64)&i[-a1];
    }
  }
  return -1LL;
}
