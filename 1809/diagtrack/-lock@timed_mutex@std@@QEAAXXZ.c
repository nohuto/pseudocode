/*
 * XREFs of ?lock@timed_mutex@std@@QEAAXXZ @ 0x18006F130
 * Callers:
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z @ 0x18006AFEC (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800AD30C (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::timed_mutex::lock(std::timed_mutex *this)
{
  int v2; // eax
  int v3; // eax
  _Mtx_t v4; // [rsp+28h] [rbp-20h] BYREF
  char v5; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v4, this);
  while ( *((_DWORD *)this + 38) )
  {
    v2 = _Cnd_wait((std::timed_mutex *)((char *)this + 80), v4);
    if ( v2 )
      std::_Throw_C_error(v2);
  }
  *((_DWORD *)this + 38) = -1;
  if ( v5 )
  {
    v3 = _Mtx_unlock(v4);
    if ( v3 )
      std::_Throw_C_error(v3);
  }
}
