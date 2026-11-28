/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x1800DA70C
 * Callers:
 *     ?ResolveContainerId@AgentManager@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D868C (-ResolveContainerId@AgentManager@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_.c)
 *     ?GetNGenPdbsPath@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAJPEAFPEAPEA_W1@Z @ 0x180192D40 (-GetNGenPdbsPath@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAJPEAFPEAPEA_W1@Z.c)
 *     ?QueryCensusTaskEnabled@CensusTaskData@Diagnostics@Microsoft@@IEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18021728C (-QueryCensusTaskEnabled@CensusTaskData@Diagnostics@Microsoft@@IEAAJV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>::reset(
        OLECHAR **a1,
        OLECHAR *a2)
{
  OLECHAR *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    SysFreeString(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
