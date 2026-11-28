/*
 * XREFs of ??0CDataDeployment@@IEAA@XZ @ 0x1802258B0
 * Callers:
 *     ?CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z @ 0x180225D5C (-CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ??$_Resetp@VCUpdateSearcher@@@?$shared_ptr@VCUpdateSearcher@@@std@@AEAAXPEAVCUpdateSearcher@@@Z @ 0x180074178 (--$_Resetp@VCUpdateSearcher@@@-$shared_ptr@VCUpdateSearcher@@@std@@AEAAXPEAVCUpdateSearcher@@@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@PEAX@2@XZ @ 0x180226350 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_180226350.c)
 */

// Hidden C++ exception states: #wind=2
CDataDeployment *__fastcall CDataDeployment::CDataDeployment(CDataDeployment *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CDataDeployment::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 2);
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 3) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>>>>::_Buyheadnode(v2);
  *((_DWORD *)this + 10) = 0;
  InitializeSRWLock((PSRWLOCK)this + 6);
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  std::shared_ptr<CUpdateSearcher>::_Resetp<CUpdateSearcher>((_QWORD *)this + 8, 0LL);
  *((_QWORD *)this + 10) = 0LL;
  return this;
}
