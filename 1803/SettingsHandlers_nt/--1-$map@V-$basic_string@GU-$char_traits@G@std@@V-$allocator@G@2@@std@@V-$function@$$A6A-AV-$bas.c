/*
 * XREFs of ??1?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAU_SYSTEMTIME@@@Z@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAU_SYSTEMTIME@@@Z@2@@std@@@2@@std@@QEAA@XZ @ 0x180124944
 * Callers:
 *     _CHX_MTF_DS::UDPMacro::UDPMacro_::_1_::dtor$0 @ 0x180124533 (_CHX_MTF_DS--UDPMacro--UDPMacro_--_1_--dtor$0.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAU_SYSTEMTIME@@@Z@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAU_SYSTEMTIME@@@Z@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAU_SYSTEMTIME@@@Z@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAU_SYSTEMTIME@@@Z@2@@std@@@std@@@std@@@2@0@Z @ 0x180150950 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_180150950.c)
 */

void __fastcall std::map<std::wstring,std::function<std::wstring (_SYSTEMTIME *)>>::~map<std::wstring,std::function<std::wstring (_SYSTEMTIME *)>>(
        void **a1)
{
  char v2; // [rsp+40h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<std::wstring,std::function<std::wstring (_SYSTEMTIME *)>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::function<std::wstring (_SYSTEMTIME *)>>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1,
    *a1,
    -2LL);
  operator delete(*a1);
}
