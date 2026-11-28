/*
 * XREFs of ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E35D4
 * Callers:
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E236C (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800E27BC (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E3314 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1800E3544 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014AEA4 (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18018B30C (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1801BE604 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x18003EFD4 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800E3738 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStream@23@@Z @ 0x1800E3868 (-AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStr.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ConditionalTimer::OnConfigurationChange(
        Microsoft::Diagnostics::ConditionalTimer *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdi
  unsigned __int64 *v6; // rax
  __int64 v7; // r8
  const char *v8; // r9
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  unsigned __int64 *appended; // rax
  unsigned __int64 *v12; // rax
  __int64 v13; // rdx
  Microsoft::Diagnostics::ConditionalTimer *v14; // rcx
  __m128i v15; // xmm0
  __int64 v16; // xmm1_8
  _FILETIME v17; // rcx
  __m128i *v18; // rax
  __m128i v19; // [rsp+30h] [rbp-19h] BYREF
  __int64 v20; // [rsp+40h] [rbp-9h]
  char *Src[4]; // [rsp+50h] [rbp+7h] BYREF
  int v22; // [rsp+70h] [rbp+27h]
  __int64 v23; // [rsp+78h] [rbp+2Fh]

  if ( (unsigned __int16)(dword_180385B26 - 3) > 1u )
    RtlPublishWnfStateData(WNF_TEL_TIMER_RECONFIGURED, 0LL, 0LL, 0, 0LL);
  v5 = *((_QWORD *)this + 9);
  std::wstring::wstring(Src, word_1802EF930, a3, a4);
  v22 = 0x200000;
  v23 = 0LL;
  v6 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"TimerConfig: ");
  v9 = (_QWORD *)((char *)this + 8);
  v10 = *((_QWORD *)this + 3);
  if ( *((_QWORD *)this + 4) >= 8uLL )
    v9 = (_QWORD *)*v9;
  v19.m128i_i64[0] = (__int64)v9;
  v19.m128i_i64[1] = v10;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(v6, &v19, v7, v8);
  v12 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" Over: ");
  LOBYTE(v13) = v5 != 0;
  Microsoft::Diagnostics::WideStringStream::operator<<(v12, v13);
  if ( v5 )
  {
    v18 = (__m128i *)*((_QWORD *)this + 9);
    v15 = *v18;
    v16 = v18[1].m128i_i64[0];
  }
  else
  {
    v15 = *(__m128i *)((char *)this + 40);
    v16 = *((_QWORD *)this + 7);
  }
  v20 = v16;
  v19 = v15;
  Microsoft::Diagnostics::ConditionalTimer::AddConfigToStream(
    v14,
    (const struct Microsoft::Diagnostics::ConditionalTimer::Config *)&v19,
    (struct Microsoft::Diagnostics::WideStringStream *)Src);
  Microsoft::Diagnostics::BlackBox::LogStringEvent(v17, (__int64)Src, (__int64)&unk_1803853B8);
  std::wstring::_Tidy_deallocate(Src);
}
