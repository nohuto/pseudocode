/*
 * XREFs of ??R_lambda_c6a1af237eb6fecb25c2ea9569af18b5_@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@0@Z @ 0x1800F30F4
 * Callers:
 *     ??$accumulate@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@V_lambda_c6a1af237eb6fecb25c2ea9569af18b5_@@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@0@0V10@V_lambda_c6a1af237eb6fecb25c2ea9569af18b5_@@@Z @ 0x1800F3038 (--$accumulate@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@DU-$char.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18005FFF4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180060600 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z @ 0x1800EF9A0 (-insert@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEBV10@QEBD@Z @ 0x1800F3600 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1800F3600.c)
 *     ?escape@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V45@@Z @ 0x1800F36A8 (-escape@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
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
  __int64 v7; // rdx
  char *v8; // rcx
  size_t v9; // r8
  unsigned __int64 v10; // r9
  _OWORD *v11; // rax
  _BYTE v13[32]; // [rsp+28h] [rbp-80h] BYREF
  char *Src[4]; // [rsp+48h] [rbp-60h] BYREF
  char *v15[4]; // [rsp+68h] [rbp-40h] BYREF

  v5 = std::string::string((__int64)v13, a4);
  v6 = (_QWORD *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::escape(
                   v15,
                   v5);
  v8 = (char *)std::operator+<char>(Src);
  v9 = v6[2];
  v10 = *((_QWORD *)v8 + 2);
  if ( v9 <= *((_QWORD *)v8 + 3) - v10 || v6[3] - v9 < v10 )
  {
    if ( v6[3] >= 0x10uLL )
      v6 = (_QWORD *)*v6;
    v11 = std::string::append(v8, v6, v9);
  }
  else
  {
    if ( *((_QWORD *)v8 + 3) >= 0x10uLL )
      v8 = *(char **)v8;
    v11 = std::string::insert((void **)v6, v7, v8, v10);
  }
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_OWORD *)a2 = *v11;
  *(_OWORD *)(a2 + 16) = v11[1];
  *((_QWORD *)v11 + 2) = 0LL;
  *((_QWORD *)v11 + 3) = 15LL;
  *(_BYTE *)v11 = 0;
  std::string::_Tidy_deallocate(Src);
  std::string::_Tidy_deallocate(v15);
  return a2;
}
