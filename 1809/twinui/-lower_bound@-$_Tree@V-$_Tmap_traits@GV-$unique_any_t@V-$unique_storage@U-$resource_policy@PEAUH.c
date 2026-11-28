/*
 * XREFs of ?lower_bound@?$_Tree@V?$_Tmap_traits@GV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@U?$less@G@std@@V?$allocator@U?$pair@$$CBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@std@@@2@AEBG@Z @ 0x180225590
 * Callers:
 *     ??A?$map@GV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@U?$less@G@std@@V?$allocator@U?$pair@$$CBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@4@@std@@QEAAAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBG@Z @ 0x180221CA4 (--A-$map@GV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-Win.c)
 *     ?GetCultureFromLanguageName@@YAJGPEAPEAUHSTRING__@@@Z @ 0x180222B9C (-GetCultureFromLanguageName@@YAJGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<unsigned short,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>,std::less<unsigned short>,std::allocator<std::pair<unsigned short const,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>>,0>>::lower_bound(
        __int64 a1,
        __int64 *a2,
        unsigned __int16 *a3)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  unsigned __int16 v5; // r8

  v3 = qword_1805AD768;
  v4 = *(_QWORD *)(qword_1805AD768 + 8);
  if ( !*(_BYTE *)(v4 + 25) )
  {
    v5 = *a3;
    do
    {
      if ( *(_WORD *)(v4 + 32) >= v5 )
      {
        v3 = v4;
        v4 = *(_QWORD *)v4;
      }
      else
      {
        v4 = *(_QWORD *)(v4 + 16);
      }
    }
    while ( !*(_BYTE *)(v4 + 25) );
  }
  *a2 = v3;
  return a2;
}
