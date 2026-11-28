/*
 * XREFs of ??$_Buynode@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@PEB_WAEA_K@?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@1@PEAU01@$$QEAPEB_WAEA_K@Z @ 0x180146984
 * Callers:
 *     ?SplitToSet@String@Utils@Diagnostics@Microsoft@@SA?AV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x1800C0B70 (-SplitToSet@String@Utils@Diagnostics@Microsoft@@SA-AV-$set@V-$basic_string@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800BEC00 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
char **__fastcall std::_Tree_node<std::wstring,void *>::_Buynode<std::allocator<std::_Tree_node<std::wstring,void *>>,wchar_t const *,unsigned __int64 &>(
        __int64 a1,
        char *a2,
        void **a3,
        unsigned __int64 *a4)
{
  __int64 v7; // r9
  char **v9; // [rsp+28h] [rbp-10h]

  v9 = (char **)std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
  std::wstring::wstring(v9 + 4, *a3, *a4, v7);
  *v9 = a2;
  v9[1] = a2;
  v9[2] = a2;
  *((_WORD *)v9 + 12) = 0;
  return v9;
}
