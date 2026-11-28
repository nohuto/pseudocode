/*
 * XREFs of ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180228DF8
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180228AA8 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@.c)
 */

Microsoft::Diagnostics::EventMonitorManager *__fastcall Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager(
        Microsoft::Diagnostics::EventMonitorManager *this)
{
  __int64 *v1; // rax
  const void *v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = &qword_180387608;
  if ( (unsigned __int64)qword_180387620 >= 8 )
    v1 = (__int64 *)qword_180387608;
  v4[0] = v1;
  v4[1] = (const void *)qword_180387618;
  Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager(this, v4);
  return this;
}
