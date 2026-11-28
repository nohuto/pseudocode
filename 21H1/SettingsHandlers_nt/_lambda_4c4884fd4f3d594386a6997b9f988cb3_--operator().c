/*
 * XREFs of _lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator() @ 0x18001B32C
 * Callers:
 *     _anonymous_namespace_::_dynamic_initializer_for__c_errorSuccessHresults__ @ 0x180003BC0 (_anonymous_namespace_--_dynamic_initializer_for__c_errorSuccessHresults__.c)
 * Callees:
 *     ?_Init@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800322C4 (-_Init@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-$alloc.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@JV?$allocator@J@std@@@std@@@std@@QEAAPEAU?$_List_node@JPEAX@2@PEAU32@0@Z @ 0x18003457C (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@JV-$allocator@J@std@@@std@@@std@@QEAAPEAU-$_Lis.c)
 *     ??$_Insert@JU_Nil@std@@@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@std@@_N@1@$$QEAJU_Nil@1@@Z @ 0x180037988 (--$_Insert@JU_Nil@std@@@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator()(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rcx
  int v11; // [rsp+20h] [rbp-20h]
  int v12; // [rsp+20h] [rbp-20h]
  int v13; // [rsp+20h] [rbp-20h]
  __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+28h] [rbp-18h]
  _BYTE v17[16]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v18; // [rsp+58h] [rbp+18h] BYREF

  v18 = a2;
  qword_180399180 = 0LL;
  qword_180399188 = 0LL;
  qword_180399180 = std::_List_alloc<0,std::_List_base_types<long>>::_Buynode0(a1, 0LL, 0LL);
  xmmword_180399190 = 0LL;
  qword_1803991A0 = 0LL;
  dword_1803991B8 = LODWORD(FLOAT_1_0);
  std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Init(
    &qword_180399180,
    8LL);
  LODWORD(v18) = 0;
  LOBYTE(v2) = byte_18039CD11;
  std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Insert<long,std::_Nil>(
    v3,
    v17,
    &v18,
    v2,
    1,
    -2LL);
  LODWORD(v18) = -2147023255;
  LOBYTE(v4) = byte_18039CD11;
  std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Insert<long,std::_Nil>(
    v5,
    v17,
    &v18,
    v4,
    v11,
    v14);
  LODWORD(v18) = -2147021886;
  LOBYTE(v6) = byte_18039CD11;
  std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Insert<long,std::_Nil>(
    v7,
    v17,
    &v18,
    v6,
    v12,
    v15);
  LODWORD(v18) = -2147021885;
  LOBYTE(v8) = byte_18039CD11;
  std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Insert<long,std::_Nil>(
    v9,
    v17,
    &v18,
    v8,
    v13,
    v16);
  return &qword_180399180;
}
