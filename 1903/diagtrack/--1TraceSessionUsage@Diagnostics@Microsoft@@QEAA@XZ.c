/*
 * XREFs of ??1TraceSessionUsage@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FE9DC
 * Callers:
 *     _Microsoft::Diagnostics::HeartBeat::HeartBeat_::_1_::dtor$3 @ 0x1801FE7AB (_Microsoft--Diagnostics--HeartBeat--HeartBeat_--_1_--dtor$3.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180203068 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_180203068.c)
 */

void __fastcall Microsoft::Diagnostics::TraceSessionUsage::~TraceSessionUsage(
        Microsoft::Diagnostics::TraceSessionUsage *this)
{
  void **v1; // rbx

  v1 = (void **)((char *)this + 24);
  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::clear((char *)this + 24);
  std::_Deallocate<16,0>(*v1, 0x68uLL);
}
