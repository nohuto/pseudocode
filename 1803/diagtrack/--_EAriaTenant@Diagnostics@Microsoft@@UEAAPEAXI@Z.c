/*
 * XREFs of ??_EAriaTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180181FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18003F950 (-clear@-$_Tree@V-$_Tset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$.c)
 *     ??1Tenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x18018107C (--1Tenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801999CC (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::AriaTenant *__fastcall Microsoft::Diagnostics::AriaTenant::`vector deleting destructor'(
        Microsoft::Diagnostics::AriaTenant *this,
        char a2)
{
  char **v2; // rbx

  v2 = (char **)((char *)this + 536);
  std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::clear((_QWORD *)this + 67);
  std::_Deallocate(*v2, 1uLL, 0x40uLL);
  Microsoft::Diagnostics::HeartBeat::~HeartBeat((Microsoft::Diagnostics::AriaTenant *)((char *)this + 120));
  Microsoft::Diagnostics::Tenant::~Tenant(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
