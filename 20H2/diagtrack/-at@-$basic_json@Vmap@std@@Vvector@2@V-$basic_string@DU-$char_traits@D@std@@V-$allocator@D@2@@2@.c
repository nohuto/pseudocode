/*
 * XREFs of ?at@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBAAEBV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800EF444
 * Callers:
 *     ?LogRejectedEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@KK@Z @ 0x180172A6C (-LogRejectedEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vve.c)
 *     ?GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1801D8FA0 (-GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trai.c)
 *     ?ParseIndividualInspector@InspectorParser@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180271EF8 (-ParseIndividualInspector@InspectorParser@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIInspector@D.c)
 *     ?PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@SAXXZ @ 0x18027251C (-PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@SAXXZ.c)
 * Callees:
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18005D824 (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     ?at@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@2@@std@@QEAAAEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z @ 0x1800EF53C (-at@-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$basic_json@Vmap@std@@.c)
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z @ 0x1800EF9A0 (-insert@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     _o___std_exception_copy_0 @ 0x180155B06 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x180155CC4 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::at(
        _BYTE *a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax
  _QWORD *v5; // rax
  __int64 v6; // rax
  __int128 *v7; // rax
  __int64 v8; // rax
  const char *v9; // rax
  void **pExceptionObject; // [rsp+20h] [rbp-A8h] BYREF
  __int128 v11; // [rsp+28h] [rbp-A0h] BYREF
  _BYTE v12[24]; // [rsp+38h] [rbp-90h] BYREF
  __int128 v13; // [rsp+50h] [rbp-78h] BYREF
  __int128 v14; // [rsp+60h] [rbp-68h]
  __int128 *v15; // [rsp+70h] [rbp-58h] BYREF
  char v16; // [rsp+78h] [rbp-50h]
  __int64 v17[4]; // [rsp+90h] [rbp-38h] BYREF

  v15 = a2;
  if ( *a1 != 1 )
  {
    v5 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::type_name(
           a1,
           v17,
           a3,
           a4);
    v6 = std::string::insert(v5);
    v14 = 0LL;
    v13 = *(_OWORD *)v6;
    v14 = *(_OWORD *)(v6 + 16);
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 15LL;
    *(_BYTE *)v6 = 0;
    v7 = &v13;
    if ( *((_QWORD *)&v14 + 1) >= 0x10uLL )
      v7 = (__int128 *)v13;
    v11 = 0LL;
    v15 = v7;
    v16 = 1;
    o___std_exception_copy_0(&v15, &v11);
    pExceptionObject = &std::logic_error::`vftable';
    throw (std::domain_error *)&pExceptionObject;
  }
  try
  {
    result = std::map<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::at();
  }
  catch ( std::out_of_range )
  {
    v8 = std::operator+<char>(&v13);
    v9 = (const char *)std::operator+<char>(&v15, v8, "' not found");
    std::out_of_range::out_of_range((std::logic_error *)v12, v9);
    throw (std::out_of_range *)v12;
  }
  return result;
}
