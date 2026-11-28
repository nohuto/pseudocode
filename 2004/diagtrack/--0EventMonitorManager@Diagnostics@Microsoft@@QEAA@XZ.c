/*
 * XREFs of ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180264F10
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180186A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180264C94 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@.c)
 */

Microsoft::Diagnostics::EventMonitorManager *__fastcall Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager(
        Microsoft::Diagnostics::EventMonitorManager *this)
{
  __int64 *v1; // rax
  __m128i v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = &qword_180380C70;
  if ( (unsigned __int64)qword_180380C88 >= 8 )
    v1 = (__int64 *)qword_180380C70;
  v4.m128i_i64[0] = (__int64)v1;
  v4.m128i_i64[1] = qword_180380C80;
  Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager(this, &v4);
  return this;
}
