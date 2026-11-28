/*
 * XREFs of ??_EAriaTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18023ED90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18007AB5C (--1-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$l.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1Tenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x18023D0FC (--1Tenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x18024C6D4 (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::AriaTenant::`vector deleting destructor'(void **this, char a2)
{
  std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::~_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>(this + 76);
  Microsoft::Diagnostics::HeartBeat::~HeartBeat((Microsoft::Diagnostics::HeartBeat *)(this + 16));
  Microsoft::Diagnostics::Tenant::~Tenant((Microsoft::Diagnostics::Tenant *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x270);
  return this;
}
