/*
 * XREFs of _lambda_c6a1af237eb6fecb25c2ea9569af18b5_::operator() @ 0x18009058C
 * Callers:
 *     std::accumulate_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_char_std::char_traits_char__std::allocator_char__________std::basic_string_char_std::char_traits_char__std::allocator_char_____lambda_c6a1af237eb6fecb25c2ea9569af18b5___ @ 0x18008CD8C (std--accumulate_std--_Vector_const_iterator_std--_Vector_val_std--_Simple_types_std--basic_strin.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18003F89C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z @ 0x18004A29C (-insert@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800514F8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEBV10@QEBD@Z @ 0x180060000 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180060000.c)
 *     ?escape@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V45@@Z @ 0x18009FD9C (-escape@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_c6a1af237eb6fecb25c2ea9569af18b5_::operator()(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rsi
  __int64 v8; // rdx
  char **v9; // rcx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r9
  _OWORD *v12; // rax
  _QWORD v14[4]; // [rsp+30h] [rbp-88h] BYREF
  char *Src[4]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v16[32]; // [rsp+70h] [rbp-48h] BYREF

  v6 = std::string::string(v14, a4);
  v7 = (_QWORD *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::escape(
                   v16,
                   v6);
  v9 = std::operator+<char>(Src, a3, "/");
  v10 = v7[2];
  v11 = (unsigned __int64)v9[2];
  if ( v10 <= (unsigned __int64)&v9[3][-v11] || v7[3] - v10 < v11 )
  {
    if ( v7[3] >= 0x10uLL )
      v7 = (_QWORD *)*v7;
    v12 = std::string::append((const void **)v9, v7, v10);
  }
  else
  {
    if ( (unsigned __int64)v9[3] >= 0x10 )
      v9 = (char **)*v9;
    v12 = std::string::insert((void **)v7, v8, (char *)v9, v11);
  }
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_OWORD *)a2 = *v12;
  *(_OWORD *)(a2 + 16) = v12[1];
  *((_QWORD *)v12 + 2) = 0LL;
  *((_QWORD *)v12 + 3) = 15LL;
  *(_BYTE *)v12 = 0;
  std::string::_Tidy_deallocate((__int64)Src);
  std::string::_Tidy_deallocate((__int64)v16);
  return a2;
}
