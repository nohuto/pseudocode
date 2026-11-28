/*
 * XREFs of ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007FC0C
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007ADDC (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007F6EC (--1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801D55C0 (-FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180054958 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x1800588BC (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 *     ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@K@Z @ 0x180080554 (-SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 */

void __fastcall Microsoft::Diagnostics::BandwidthMonitor::FlushToRegistry(
        Microsoft::Diagnostics::BandwidthMonitor *this)
{
  _QWORD *v1; // rbx
  bool v3; // cf
  char *v4; // rax
  __int64 v5; // r9
  int v6; // eax
  _QWORD *v7; // rax
  __int64 v8; // r9
  int v9; // eax
  __int64 v10; // rdi
  gsl::details *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rax
  int v15; // eax
  int v16[4]; // [rsp+30h] [rbp-40h] BYREF
  int v17[4]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v18; // [rsp+50h] [rbp-20h] BYREF
  __int128 v19; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v1 = (_QWORD *)((char *)this + 16);
  v3 = *((_QWORD *)this + 5) < 8uLL;
  v4 = (char *)this + 16;
  *(_OWORD *)v17 = *(_OWORD *)&off_18026EE20;
  if ( !v3 )
    v4 = (char *)*v1;
  v5 = *((_QWORD *)this + 40);
  *(_QWORD *)v16 = v4;
  *(_QWORD *)&v16[2] = *((_QWORD *)this + 4);
  v6 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v16, (__m128i *)v17, v5, 0);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      188LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      (const char *)(unsigned int)v6);
  v3 = v1[3] < 8uLL;
  v7 = v1;
  *(_OWORD *)v17 = *(_OWORD *)&off_18026EE10;
  if ( !v3 )
    v7 = (_QWORD *)*v1;
  v8 = *((unsigned int *)this + 82);
  *(_QWORD *)v16 = v7;
  *(_QWORD *)&v16[2] = v1[2];
  v9 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v16, (__m128i *)v17, v8, 0);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      189LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      (const char *)(unsigned int)v9);
  v10 = *((_QWORD *)this + 6);
  v11 = gsl::narrow<__int64,unsigned __int64>((gsl::details *)((*((_QWORD *)this + 7) - v10) >> 3));
  if ( (__int64)v11 < 0
    || !v10 && v11
    || (v13 = 8LL * (_QWORD)v11, *(_QWORD *)v16 = v13, v13 < 0)
    || (*(_QWORD *)&v16[2] = v10) == 0LL && v13 )
  {
    _o_terminate(v12);
    JUMPOUT(0x18007FDC7LL);
  }
  v3 = v1[3] < 8uLL;
  v14 = v1;
  v18 = *(_OWORD *)&off_18026EE30;
  *(_OWORD *)v17 = *(_OWORD *)v16;
  if ( !v3 )
    v14 = (_QWORD *)*v1;
  *(_QWORD *)v16 = v14;
  *(_QWORD *)&v16[2] = v1[2];
  v19 = *(_OWORD *)v16;
  v15 = Microsoft::Diagnostics::Utils::Registry::SetBinary(v12, &v19, &v18, v17);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      190LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      (const char *)(unsigned int)v15);
}
