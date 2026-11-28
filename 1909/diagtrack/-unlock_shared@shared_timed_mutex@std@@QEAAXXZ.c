/*
 * XREFs of ?unlock_shared@shared_timed_mutex@std@@QEAAXXZ @ 0x1800F2CF4
 * Callers:
 *     ?Invoke_LoadPluginModule@UtcManaged@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F249C (-Invoke_LoadPluginModule@UtcManaged@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_t.c)
 *     ?Invoke_NotifyTimerExpiry@UtcManaged@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F25B8 (-Invoke_NotifyTimerExpiry@UtcManaged@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Invoke_ProcessNextEvent@UtcManaged@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F8998 (-Invoke_ProcessNextEvent@UtcManaged@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char_t.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::shared_timed_mutex::unlock_shared(char *this)
{
  int v2; // eax
  int v3; // edi
  char v4; // si
  int v5; // eax
  int v6; // eax
  int v7; // eax

  v2 = _Mtx_lock((_Mtx_t)this);
  if ( v2 )
    std::_Throw_C_error(v2);
  v3 = --*((_DWORD *)this + 56);
  v4 = this[228];
  v5 = _Mtx_unlock((_Mtx_t)this);
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( v4 )
  {
    if ( !v3 )
    {
      v6 = _Cnd_signal((_Cnd_t)(this + 80));
      if ( v6 )
        std::_Throw_C_error(v6);
    }
  }
  else if ( v3 == -2 )
  {
    v7 = _Cnd_broadcast((_Cnd_t)(this + 152));
    if ( v7 )
      std::_Throw_C_error(v7);
  }
}
