/*
 * XREFs of ??$construct@U?$pair@$$CBKK@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBK@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@1@QEAU?$pair@$$CBKK@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBK@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180023310
 * Callers:
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBK@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBK@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18001DFAC (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBK@2@V-$tuple@$$V@2@@-$_Tree_comp_alloc@V-.c)
 * Callees:
 *     ??2@YAPEAX_KPEAX@Z @ 0x18002E894 (--2@YAPEAX_KPEAX@Z.c)
 *     ?get@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEBAPEAXXZ @ 0x180037DB0 (-get@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@Y.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x180040EE0 (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 */

_DWORD *__fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *>>>::construct<std::pair<unsigned long const,unsigned long>,std::piecewise_construct_t const &,std::tuple<unsigned long const &>,std::tuple<>>(
        __int64 a1,
        void *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rax
  _DWORD *v7; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  v7 = operator new(8uLL, a2);
  std::forward<unsigned long const &>(a5);
  v8 = *(_QWORD *)std::forward<unsigned long const &>(a4);
  std::forward<unsigned long const &>(a3);
  v5 = std::forward<unsigned long const &>(&v8);
  *v7 = *(_DWORD *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::get(v5);
  v7[1] = 0;
  return v7;
}
