/*
 * XREFs of ?NotifySettingUpdate@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x18023C700
 * Callers:
 *     <none>
 * Callees:
 *     ?_Swap_val@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@AEAAXAEAV12@@Z @ 0x18003F434 (-_Swap_val@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18004E874 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1801096E0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18023CA3C (-clear@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 */

void __fastcall Microsoft::Diagnostics::DevHealthMonTenant::NotifySettingUpdate(
        Microsoft::Diagnostics::DevHealthMonTenant *this)
{
  char IsEnabled; // bl
  __int64 *v3; // rsi
  __int64 *v4; // rdi
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  IsEnabled = Microsoft::Diagnostics::Tenant::IsEnabled((Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this - 128));
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v5,
    (Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this + 64));
  v3 = (__int64 *)((char *)this + 16);
  v4 = (__int64 *)((char *)this + 32);
  if ( IsEnabled )
  {
    if ( v3 != v4 )
    {
      std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::clear(v3);
      std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Swap_val(
        v3,
        v4);
    }
  }
  else
  {
    std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::clear(v3);
  }
  std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::clear(v4);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v5);
}
