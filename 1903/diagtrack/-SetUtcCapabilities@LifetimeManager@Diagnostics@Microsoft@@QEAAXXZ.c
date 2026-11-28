/*
 * XREFs of ?SetUtcCapabilities@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007D96C
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180078A88 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$?0$$CBW4byte@gsl@@$07X@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@AEBV?$span@$$CBW4byte@gsl@@$07@1@@Z @ 0x180055100 (--$-0$$CBW4byte@gsl@@$07X@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@AEBV-$span@$$CBW4byte@gsl@@$07@1.c)
 *     ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@K@Z @ 0x1800683A4 (-SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::SetUtcCapabilities(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  __int64 v1; // rcx
  int v2[4]; // [rsp+30h] [rbp-58h] BYREF
  int v3[4]; // [rsp+40h] [rbp-48h] BYREF
  int v4[4]; // [rsp+50h] [rbp-38h] BYREF
  void *v5; // [rsp+90h] [rbp+8h] BYREF

  v5 = &unk_180380200;
  gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(v2, (__int64 *)&v5);
  *(_OWORD *)v3 = *(_OWORD *)&off_18029AB40;
  *(_OWORD *)v4 = *(_OWORD *)&off_180291400;
  Microsoft::Diagnostics::Utils::Registry::SetBinary(v1, (__int64)v4, (const void **)v3, (__int64 *)v2, 0);
}
