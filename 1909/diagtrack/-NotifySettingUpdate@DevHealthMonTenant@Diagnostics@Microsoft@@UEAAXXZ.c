/*
 * XREFs of ?NotifySettingUpdate@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801DFCB0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800436A8 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800F6DB4 (-clear@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::DevHealthMonTenant::NotifySettingUpdate(
        Microsoft::Diagnostics::DevHealthMonTenant *this)
{
  bool IsEnabled; // bl
  __int64 *v3; // rcx
  __int64 *v4; // rbx
  __int64 *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rdx
  int v8; // eax
  _Mtx_t v9; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]

  IsEnabled = Microsoft::Diagnostics::Tenant::IsEnabled((Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this - 128));
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v9,
    (Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this + 56));
  if ( IsEnabled )
  {
    v4 = (__int64 *)((char *)this + 24);
    v5 = (__int64 *)((char *)this + 8);
    if ( v5 != v4 )
    {
      std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::clear(v5);
      v6 = *v5;
      *v5 = *v4;
      *v4 = v6;
      v7 = v5[1];
      v5[1] = v4[1];
      v4[1] = v7;
    }
    v3 = v4;
  }
  else
  {
    std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::clear((_QWORD *)this + 1);
    v3 = (__int64 *)((char *)this + 24);
  }
  std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::clear(v3);
  if ( v10 )
  {
    v8 = _Mtx_unlock(v9);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
}
