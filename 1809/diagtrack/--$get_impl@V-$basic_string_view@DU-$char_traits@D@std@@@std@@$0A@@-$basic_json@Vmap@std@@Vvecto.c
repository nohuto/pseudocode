/*
 * XREFs of ??$get_impl@V?$basic_string_view@DU?$char_traits@D@std@@@std@@$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@PEAV23@@Z @ 0x180077924
 * Callers:
 *     ?ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAK1@Z @ 0x18007B2E4 (-ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV-$basic_string_view@DU-$c.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1800B23C0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x180055E3C (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180055E3C.c)
 *     ??0out_of_range@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x180078240 (--0out_of_range@std@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@@Z.c)
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18007F238 (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::get_impl<std::string_view,0>(
        __int64 a1,
        _OWORD *a2)
{
  _OWORD *result; // rax
  _QWORD *v3; // rcx
  _QWORD *v4; // rdx
  void *v5; // rax
  __int64 v6; // rax
  __int128 pExceptionObject; // [rsp+20h] [rbp-78h] BYREF
  __int64 v8; // [rsp+38h] [rbp-60h]
  _BYTE v9[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v10[32]; // [rsp+60h] [rbp-38h] BYREF

  v8 = -2LL;
  result = a2;
  if ( *(_BYTE *)a1 != 3 )
  {
    v5 = (void *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::type_name(
                   a1,
                   v9);
    v6 = std::operator+<char>((__int64)v10, (__int64)"type must be string, but is ", v5);
    std::out_of_range::out_of_range(&pExceptionObject, v6);
    throw (std::domain_error *)&pExceptionObject;
  }
  v3 = *(_QWORD **)(a1 + 8);
  v4 = v3;
  if ( v3[3] >= 0x10uLL )
    v4 = (_QWORD *)*v3;
  *(_QWORD *)&pExceptionObject = v4;
  *((_QWORD *)&pExceptionObject + 1) = v3[2];
  *result = pExceptionObject;
  return result;
}
