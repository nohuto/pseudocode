/*
 * XREFs of ?IsProxyOverrideInUse@ProxyConfig@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18021AD30
 * Callers:
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18009FFF4 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800A0A8C (-NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18021AA78 (-GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_trait.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::ProxyConfig::IsProxyOverrideInUse(Microsoft::Diagnostics::ProxyConfig *this)
{
  bool v2; // bl
  int v3; // eax
  _Mtx_t v5; // [rsp+28h] [rbp-20h] BYREF
  char v6; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v5, this);
  v2 = *((_QWORD *)this + 17) && *((_DWORD *)this + 38) <= 3u;
  if ( v6 )
  {
    v3 = _Mtx_unlock(v5);
    if ( v3 )
      std::_Throw_C_error(v3);
  }
  return v2;
}
