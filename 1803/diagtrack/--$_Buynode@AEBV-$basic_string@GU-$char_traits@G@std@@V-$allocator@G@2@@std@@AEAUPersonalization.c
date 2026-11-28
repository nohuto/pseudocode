/*
 * XREFs of ??$_Buynode@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@?$_Tree_comp_alloc@V?$_Tmap_traits@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@U?$less@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAUPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@Z @ 0x1801B90CC
 * Callers:
 *     ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BADE4 (-IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@PEAX@2@XZ @ 0x1801B781C (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocato.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation>>,0>>::_Buynode<std::wstring const &,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation &>(
        _QWORD *a1,
        __int64 a2,
        _OWORD *a3)
{
  char *v5; // rax
  char *v6; // rdi
  char *v7; // rbx
  char *v9; // [rsp+50h] [rbp+8h]

  v5 = std::_Tree_comp_alloc<std::_Tmap_traits<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>,std::less<std::string>,std::allocator<std::pair<std::string const,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>>,0>>::_Buynode0(a1);
  v6 = v5;
  v9 = v5;
  *((_WORD *)v5 + 12) = 0;
  try
  {
    v7 = v5 + 32;
    std::wstring::wstring((__int64)(v5 + 32), a2);
    *((_OWORD *)v7 + 2) = *a3;
  }
  catch ( ... )
  {
    std::_Deallocate(v9, 1uLL, 0x50uLL);
    throw;
  }
  return v6;
}
