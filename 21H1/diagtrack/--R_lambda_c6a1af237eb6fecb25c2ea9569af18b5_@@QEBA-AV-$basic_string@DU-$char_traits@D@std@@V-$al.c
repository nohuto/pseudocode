/*
 * XREFs of ??R_lambda_c6a1af237eb6fecb25c2ea9569af18b5_@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@0@Z @ 0x1800F7E78
 * Callers:
 *     ??$accumulate@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@V_lambda_c6a1af237eb6fecb25c2ea9569af18b5_@@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@0@0V10@V_lambda_c6a1af237eb6fecb25c2ea9569af18b5_@@@Z @ 0x1800F7DBC (--$accumulate@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@DU-$char.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18002CB44 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18002D150 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEBV10@QEBD@Z @ 0x1800F8384 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1800F8384.c)
 *     ?escape@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V45@@Z @ 0x1800F842C (-escape@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z @ 0x1800F8B2C (-insert@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_c6a1af237eb6fecb25c2ea9569af18b5_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rax
  _QWORD *v6; // rsi
  _QWORD *v7; // rcx
  size_t v8; // r8
  size_t v9; // r9
  _QWORD *v10; // rax
  _BYTE v12[32]; // [rsp+28h] [rbp-80h] BYREF
  char *Src[4]; // [rsp+48h] [rbp-60h] BYREF
  char *v14[4]; // [rsp+68h] [rbp-40h] BYREF

  v5 = std::string::string((__int64)v12, a4);
  v6 = (_QWORD *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::escape(
                   v14,
                   v5);
  v7 = (_QWORD *)std::operator+<char>(Src);
  v8 = v6[2];
  v9 = v7[2];
  if ( v8 <= v7[3] - v9 || v6[3] - v8 < v9 )
  {
    if ( v6[3] >= 0x10uLL )
      v6 = (_QWORD *)*v6;
    v10 = std::string::append(v7, v6, v8);
  }
  else
  {
    v10 = (_QWORD *)std::string::insert(v6);
  }
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_OWORD *)a2 = *(_OWORD *)v10;
  *(_OWORD *)(a2 + 16) = *((_OWORD *)v10 + 1);
  v10[2] = 0LL;
  v10[3] = 15LL;
  *(_BYTE *)v10 = 0;
  std::string::_Tidy_deallocate(Src);
  std::string::_Tidy_deallocate(v14);
  return a2;
}
