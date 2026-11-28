/*
 * XREFs of ??0timed_mutex@std@@QEAA@XZ @ 0x180005F94
 * Callers:
 *     _dynamic_initializer_for__g_shutdownMutex__ @ 0x180001C00 (_dynamic_initializer_for__g_shutdownMutex__.c)
 *     ??0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A7FB4 (--0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

std::timed_mutex *__fastcall std::timed_mutex::timed_mutex(std::timed_mutex *this)
{
  _Mtx_init_in_situ(this, 2);
  _Cnd_init_in_situ((std::timed_mutex *)((char *)this + 80));
  *((_DWORD *)this + 38) = 0;
  return this;
}
