/*
 * XREFs of ??0?$_Tree_comp_alloc@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA@AEBU?$less@K@1@@Z @ 0x180027EC4
 * Callers:
 *     ??0?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA@AEBU?$less@K@1@@Z @ 0x180027E28 (--0-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-$al.c)
 * Callees:
 *     ?_Construct@?$_Tree_comp_alloc@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAAXXZ @ 0x18002B2D4 (-_Construct@-$_Tree_comp_alloc@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x180030198 (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 */

_QWORD *__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::_Tree_comp_alloc<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>(
        _QWORD *a1,
        __int64 a2)
{
  _BYTE v3[16]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v4; // [rsp+30h] [rbp-28h]
  _QWORD *v5; // [rsp+38h] [rbp-20h]
  _QWORD *v6; // [rsp+40h] [rbp-18h]

  v5 = a1;
  std::forward<unsigned long const &>(a2);
  v6 = v5;
  v3[8] = *(_BYTE *)std::forward<unsigned long const &>(v3);
  v4 = v6;
  *v6 = 0LL;
  v4[1] = 0LL;
  std::_Tree_comp_alloc<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::_Construct(a1);
  return a1;
}
