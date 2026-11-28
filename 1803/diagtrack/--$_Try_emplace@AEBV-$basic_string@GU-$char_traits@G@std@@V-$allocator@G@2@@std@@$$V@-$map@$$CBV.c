/*
 * XREFs of ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@U?$less@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801B9780
 * Callers:
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BAFF8 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180049F00 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@U?$less@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1801B9028 (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBV-$basic_string@GU-$char_tra_ea_1801B9028.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@U?$less@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1801B930C (--$_Insert_hint@AEAU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UPe.c)
 */

__int64 __fastcall std::map<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation>::_Try_emplace<std::wstring const &,>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // rbx
  __int64 v7; // r15
  __int64 v8; // rdi
  __int64 v9; // r12
  char v10; // al
  char *v11; // rax
  __int64 *v13; // [rsp+60h] [rbp+8h] BYREF

  v3 = *a1;
  v7 = *a1;
  v8 = *(_QWORD *)(*a1 + 8);
  while ( !*(_BYTE *)(v8 + 25) )
  {
    v9 = v8;
    if ( (int)std::wstring::compare((__int64 *)(v8 + 32), (__int64)a3) >= 0 )
    {
      v8 = *(_QWORD *)v8;
      v10 = 0;
    }
    else
    {
      v8 = *(_QWORD *)(v8 + 16);
      v10 = 1;
    }
    if ( !v10 )
      v3 = v9;
  }
  if ( v3 == v7 || (int)std::wstring::compare(a3, v3 + 32) < 0 )
  {
    v13 = a3;
    v11 = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<std::wstring const &>,std::tuple<>>(
            a1,
            a2,
            (__int64 *)&v13);
    std::_Tree<std::_Tmap_traits<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation>>,0>>::_Insert_hint<std::pair<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation> &,std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation>,void *> *>(
      a1,
      &v13,
      v3,
      (__int64 *)v11 + 4,
      (__int64)v11);
    *(_QWORD *)a2 = v13;
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v3;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
