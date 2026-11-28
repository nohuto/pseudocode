/*
 * XREFs of ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E2E70
 * Callers:
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800E2640 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E2BB0 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1800E2DE0 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E3388 (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x180119F60 (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180199DFC (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1801C07E4 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z.c)
 * Callees:
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x180019164 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180065CE8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStream@23@@Z @ 0x1800E2FD4 (-AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStr.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ConditionalTimer::OnConfigurationChange(
        Microsoft::Diagnostics::ConditionalTimer *this)
{
  __int64 v2; // rdi
  unsigned __int64 *v3; // rax
  __int64 v4; // r8
  const char *v5; // r9
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  unsigned __int64 *appended; // rax
  unsigned __int64 *v9; // rax
  Microsoft::Diagnostics::ConditionalTimer *v10; // rcx
  __m128i v11; // xmm0
  __int64 v12; // xmm1_8
  _FILETIME v13; // rcx
  __m128i *v14; // rax
  __m128i v15; // [rsp+30h] [rbp-19h] BYREF
  __int64 v16; // [rsp+40h] [rbp-9h]
  char *Src[4]; // [rsp+50h] [rbp+7h] BYREF
  int v18; // [rsp+70h] [rbp+27h]
  __int64 v19; // [rsp+78h] [rbp+2Fh]

  if ( (unsigned __int16)(dword_180380946 - 3) > 1u )
    RtlPublishWnfStateData(WNF_TEL_TIMER_RECONFIGURED, 0LL, 0LL, 0, 0LL);
  v2 = *((_QWORD *)this + 9);
  std::wstring::wstring(Src, word_1802E8084);
  v18 = 0x200000;
  v19 = 0LL;
  v3 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"TimerConfig: ");
  v6 = (_QWORD *)((char *)this + 8);
  v7 = *((_QWORD *)this + 3);
  if ( *((_QWORD *)this + 4) >= 8uLL )
    v6 = (_QWORD *)*v6;
  v15.m128i_i64[0] = (__int64)v6;
  v15.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(v3, &v15, v4, v5);
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" Over: ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v9, v2 != 0);
  if ( v2 )
  {
    v14 = (__m128i *)*((_QWORD *)this + 9);
    v11 = *v14;
    v12 = v14[1].m128i_i64[0];
  }
  else
  {
    v11 = *(__m128i *)((char *)this + 40);
    v12 = *((_QWORD *)this + 7);
  }
  v16 = v12;
  v15 = v11;
  Microsoft::Diagnostics::ConditionalTimer::AddConfigToStream(
    v10,
    (const struct Microsoft::Diagnostics::ConditionalTimer::Config *)&v15,
    (struct Microsoft::Diagnostics::WideStringStream *)Src);
  Microsoft::Diagnostics::BlackBox::LogStringEvent(v13, (__int64)Src, (__int64)&unk_180380238);
  std::wstring::_Tidy_deallocate((__int64)Src);
}
