/*
 * XREFs of ?insert@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AViterator@12@Vconst_iterator@12@00@Z @ 0x1800EB19C
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x1800E7200 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x180064E84 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180064E84.c)
 *     ??0const_iterator@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@PEBV12@@Z @ 0x1800688A4 (--0const_iterator@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     ??0out_of_range@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x180068908 (--0out_of_range@std@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@@Z.c)
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x180068964 (--0domain_error@std@@QEAA@PEBD@Z.c)
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800710D8 (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     ??$_Insert_range@PEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@@1@PEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@1Uforward_iterator_tag@1@@Z @ 0x1800E67AC (--$_Insert_range@PEAV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::insert(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5)
{
  _QWORD *v7; // r8
  _QWORD *v8; // rax
  _QWORD *v9; // rdi
  __int64 v10; // r9
  __int64 v11; // rbx
  __int64 v12; // r11
  __int64 v13; // r10
  _QWORD pExceptionObject[4]; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v16[4]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v17[32]; // [rsp+70h] [rbp-48h] BYREF

  pExceptionObject[3] = -2LL;
  if ( *(_BYTE *)a1 != 2 )
  {
    v7 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::type_name(
           (_BYTE *)a1,
           v16);
    v8 = (_QWORD *)std::operator+<char>((__int64)v17, (__int64)"cannot use insert() with ", v7);
    std::out_of_range::out_of_range(pExceptionObject, v8);
    throw (std::domain_error *)pExceptionObject;
  }
  if ( *a3 != a1 )
  {
    std::domain_error::domain_error((std::domain_error *)pExceptionObject, "iterator does not fit current value");
    throw (std::domain_error *)pExceptionObject;
  }
  if ( *a4 != *a5 )
  {
    std::domain_error::domain_error((std::domain_error *)pExceptionObject, "iterators do not fit");
    throw (std::domain_error *)pExceptionObject;
  }
  if ( *a4 == a1 || *a5 == a1 )
  {
    std::domain_error::domain_error(
      (std::domain_error *)pExceptionObject,
      "passed iterators may not belong to container");
    throw (std::domain_error *)pExceptionObject;
  }
  nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::const_iterator(
    a2,
    a1);
  v9 = *(_QWORD **)(a1 + 8);
  v11 = *(_QWORD *)(v10 + 16) - *v9;
  std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Insert_range<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> *>(
    v9,
    *(unsigned __int8 **)(v10 + 16),
    *(unsigned __int8 **)(v13 + 16),
    *(unsigned __int8 **)(v12 + 16));
  a2[2] = *v9 + (v11 & 0xFFFFFFFFFFFFFFF0uLL);
  return a2;
}
