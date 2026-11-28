/*
 * XREFs of ??1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801DF46C
 * Callers:
 *     ??_GDevHealthMonTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801DF540 (--_GDevHealthMonTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x180056880 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800F6DB4 (-clear@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180203808 (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::DevHealthMonTenant::~DevHealthMonTenant(
        Microsoft::Diagnostics::DevHealthMonTenant *this)
{
  Concurrency::details::_RefCounter *v2; // rcx

  Microsoft::Diagnostics::HeartBeat::~HeartBeat((Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this + 264));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this + 184));
  v2 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 21);
  if ( v2 )
    Concurrency::details::_RefCounter::_Destroy(v2);
  std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::clear((_QWORD *)this + 19);
  std::_Deallocate<16,0>(*((void **)this + 19), 0x40uLL);
  std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::clear((_QWORD *)this + 17);
  std::_Deallocate<16,0>(*((void **)this + 17), 0x40uLL);
  *((_QWORD *)this + 16) = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  Microsoft::Diagnostics::Tenant::~Tenant(this);
}
