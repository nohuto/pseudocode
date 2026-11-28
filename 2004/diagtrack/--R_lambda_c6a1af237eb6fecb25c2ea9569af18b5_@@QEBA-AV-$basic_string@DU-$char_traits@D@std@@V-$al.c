/*
 * XREFs of ??R_lambda_c6a1af237eb6fecb25c2ea9569af18b5_@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@0@Z @ 0x180013D34
 * Callers:
 *     ??$accumulate@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@V_lambda_c6a1af237eb6fecb25c2ea9569af18b5_@@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@0@0V10@V_lambda_c6a1af237eb6fecb25c2ea9569af18b5_@@@Z @ 0x180013C78 (--$accumulate@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@DU-$char.c)
 * Callees:
 *     ?escape@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V45@@Z @ 0x1800136DC (-escape@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z @ 0x180015A38 (-insert@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEBV10@QEBD@Z @ 0x180015E60 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18001D8A4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18001DEB0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18005A1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_c6a1af237eb6fecb25c2ea9569af18b5_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _OWORD *v5; // rax
  _QWORD *v6; // rsi
  _QWORD *v7; // rcx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r9
  __int64 v10; // rax
  _BYTE v12[32]; // [rsp+28h] [rbp-80h] BYREF
  _BYTE Src[32]; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v14[32]; // [rsp+68h] [rbp-40h] BYREF

  v5 = (_OWORD *)std::string::string(v12, a4);
  v6 = (_QWORD *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::escape(
                   (__int64)v14,
                   v5);
  v7 = (_QWORD *)std::operator+<char>(Src);
  v8 = v6[2];
  v9 = v7[2];
  if ( v8 <= v7[3] - v9 || v6[3] - v8 < v9 )
    v10 = std::string::append(v7);
  else
    v10 = std::string::insert(v6);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_OWORD *)a2 = *(_OWORD *)v10;
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(v10 + 16);
  *(_QWORD *)(v10 + 16) = 0LL;
  *(_QWORD *)(v10 + 24) = 15LL;
  *(_BYTE *)v10 = 0;
  std::string::_Tidy_deallocate(Src);
  std::string::_Tidy_deallocate(v14);
  return a2;
}
