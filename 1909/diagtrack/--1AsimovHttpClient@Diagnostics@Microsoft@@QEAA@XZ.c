/*
 * XREFs of ??1AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800539A8
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180056720 (-_Destroy@-$_Ref_count_obj@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180013C80 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053D18 (--1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800570A0 (-clear@-$_Tree@V-$_Tmap_traits@V-$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V-$vector.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovHttpClient::~AsimovHttpClient(
        Microsoft::Diagnostics::AsimovHttpClient *this)
{
  char *v1; // rdi
  std::_Ref_count_base *v3; // rcx

  v1 = (char *)this + 1984;
  std::wstring::~wstring((__int64)this + 2032);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>((_QWORD *)v1 + 4);
  v3 = (std::_Ref_count_base *)*((_QWORD *)v1 + 3);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  std::_Tree<std::_Tmap_traits<std::shared_ptr<Microsoft::Diagnostics::HttpSession>,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>,std::less<std::shared_ptr<Microsoft::Diagnostics::HttpSession>>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>>,0>>::clear(v1);
  std::_Deallocate<16,0>(*(void **)v1, 0x48uLL);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>((_QWORD *)this + 246);
  Microsoft::Diagnostics::BackoffConfig::~BackoffConfig((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 1064));
  Microsoft::Diagnostics::BackoffConfig::~BackoffConfig((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 160));
  std::wstring::_Tidy_deallocate((__int64)this + 104);
  std::wstring::_Tidy_deallocate((__int64)this + 72);
  std::wstring::_Tidy_deallocate((__int64)this + 40);
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
