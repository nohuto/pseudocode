/*
 * XREFs of ??_EAriaTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E1800
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800F7154 (-clear@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??1Tenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801DF6E4 (--1Tenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FE948 (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::AriaTenant *__fastcall Microsoft::Diagnostics::AriaTenant::`vector deleting destructor'(
        Microsoft::Diagnostics::AriaTenant *this,
        char a2)
{
  void **v2; // rbx

  v2 = (void **)((char *)this + 608);
  std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::clear((_QWORD *)this + 76);
  std::_Deallocate<16,0>(*v2, 0x40uLL);
  Microsoft::Diagnostics::HeartBeat::~HeartBeat((Microsoft::Diagnostics::AriaTenant *)((char *)this + 128));
  Microsoft::Diagnostics::Tenant::~Tenant(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
