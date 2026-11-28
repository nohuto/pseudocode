/*
 * XREFs of ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DF550
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017B710 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x18017C688 (--1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x18023B4A0 (-FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x1800794D0 (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800DD2F8 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800DD2F8.c)
 *     ??$?0V?$vector@_KV?$allocator@_K@std@@@std@@X@?$span@$$CB_K$0?0@gsl@@QEAA@AEBV?$vector@_KV?$allocator@_K@std@@@std@@@Z @ 0x1800DDF98 (--$-0V-$vector@_KV-$allocator@_K@std@@@std@@X@-$span@$$CB_K$0-0@gsl@@QEAA@AEBV-$vector@_KV-$allo.c)
 *     ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@K@Z @ 0x1800DF6FC (-SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 */

void __fastcall Microsoft::Diagnostics::BandwidthMonitor::FlushToRegistry(
        Microsoft::Diagnostics::BandwidthMonitor *this)
{
  _QWORD *v1; // rbx
  bool v3; // cf
  char *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r9
  int v7; // eax
  _QWORD *v8; // rax
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // r8
  int v13; // ecx
  __int64 v14; // rax
  int v15; // eax
  int v16[4]; // [rsp+30h] [rbp-30h] BYREF
  int v17[4]; // [rsp+40h] [rbp-20h] BYREF
  int v18[4]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v1 = (_QWORD *)((char *)this + 16);
  v3 = *((_QWORD *)this + 5) < 8uLL;
  v4 = (char *)this + 16;
  v5 = *((_QWORD *)this + 4);
  *(_OWORD *)v17 = *(_OWORD *)&off_1802CF710;
  if ( !v3 )
    v4 = (char *)*v1;
  v6 = *((_QWORD *)this + 40);
  *(_QWORD *)&v16[2] = v5;
  *(_QWORD *)v16 = v4;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__m128i *)v16, (__m128i *)v17, v6, 0);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xAD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      (const char *)(unsigned int)v7);
  v3 = v1[3] < 8uLL;
  v8 = v1;
  v9 = *((unsigned int *)this + 82);
  v10 = v1[2];
  *(_OWORD *)v17 = *(_OWORD *)&off_1802CF6F0;
  if ( !v3 )
    v8 = (_QWORD *)*v1;
  *(_QWORD *)&v16[2] = v10;
  *(_QWORD *)v16 = v8;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__m128i *)v16, (__m128i *)v17, v9, 0);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xAE,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      (const char *)(unsigned int)v11);
  gsl::span<unsigned __int64 const,-1>::span<unsigned __int64 const,-1>((__int64 *)v16, (__int64 *)this + 6, v12);
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    (__int64 *)v17,
    *(__int64 *)&v16[2],
    8LL * *(_QWORD *)v16);
  v3 = v1[3] < 8uLL;
  v14 = v1[2];
  *(_OWORD *)v18 = *(_OWORD *)&off_1802CF700;
  if ( !v3 )
    v1 = (_QWORD *)*v1;
  *(_QWORD *)v16 = v1;
  *(_QWORD *)&v16[2] = v14;
  v15 = Microsoft::Diagnostics::Utils::Registry::SetBinary(v13, (int)v16, (int)v18, (int)v17, 0);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xAF,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      (const char *)(unsigned int)v15);
}
