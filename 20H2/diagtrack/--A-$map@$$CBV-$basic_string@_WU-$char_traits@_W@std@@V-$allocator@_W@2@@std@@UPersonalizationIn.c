/*
 * XREFs of ??A?$map@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAUPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@$$QEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18008001C
 * Callers:
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180119550 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 * Callees:
 *     ??$?M_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x18007F110 (--$-M_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@U?$default_delete@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@2@U?$less@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@U?$default_delete@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@U?$default_delete@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x18007FEB4 (-lower_bound@-$_Tree@V-$_Tmap_traits@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 *     ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@$$QEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18008008C (--$emplace_hint@AEBUpiecewise_construct_t@std@@V-$tuple@$$QEBV-$basic_string@_WU-$c_ea_18008008C.c)
 */

__int64 __fastcall std::map<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation>::operator[](
        __int64 *a1,
        char *a2)
{
  int v4; // r9d
  __int64 v5; // r8
  char *v7; // [rsp+40h] [rbp+8h] BYREF
  char v8; // [rsp+48h] [rbp+10h] BYREF

  std::_Tree<std::_Tmap_traits<std::wstring const,std::unique_ptr<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> const,std::default_delete<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> const>>,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,std::unique_ptr<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> const,std::default_delete<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> const>>>>,0>>::lower_bound(
    a1,
    &v7,
    (__int64)a2);
  LODWORD(v5) = (_DWORD)v7;
  if ( v7 == (char *)*a1 || (unsigned __int8)std::operator<<wchar_t>(a2, (_QWORD *)v7 + 4) )
  {
    v7 = a2;
    v5 = *(_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation,std::less<void>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation>>,0>>::emplace_hint<std::piecewise_construct_t const &,std::tuple<std::wstring const &&>,std::tuple<>>(
                      (_DWORD)a1,
                      (unsigned int)&v8,
                      v5,
                      v4,
                      (__int64)&v7);
  }
  return v5 + 64;
}
