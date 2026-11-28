/*
 * XREFs of ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C5EC8
 * Callers:
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180096B4C (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?ClearTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180097A2C (-ClearTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180097AD4 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x18004C8DC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStream@23@@Z @ 0x1800C5C7C (-AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStr.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800C9438 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ConditionalTimer::OnConfigurationChange(
        Microsoft::Diagnostics::ConditionalTimer *this)
{
  __int64 v2; // rdi
  _QWORD *v3; // rax
  __int64 v4; // r8
  const char *v5; // r9
  char *v6; // rdx
  _QWORD *appended; // rax
  _WORD *v8; // rax
  Microsoft::Diagnostics::ConditionalTimer *v9; // rcx
  __int64 v10; // rax
  unsigned __int128 v11; // xmm0
  __int64 v12; // xmm1_8
  __int64 v13; // rcx
  unsigned __int128 v14; // [rsp+38h] [rbp-9h] BYREF
  __int64 v15; // [rsp+48h] [rbp+7h]
  __int64 v16; // [rsp+58h] [rbp+17h]
  _BYTE v17[48]; // [rsp+60h] [rbp+1Fh] BYREF

  v16 = -2LL;
  if ( (unsigned __int16)(qword_1803864AE - 3) > 1u )
    RtlPublishWnfStateData(WNF_TEL_TIMER_RECONFIGURED, 0LL, 0LL, 0, 0LL);
  v2 = *((_QWORD *)this + 9);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v17);
  v3 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v17, (__int64)L"TimerConfig: ");
  v6 = (char *)this + 8;
  if ( *((_QWORD *)this + 4) >= 8uLL )
    v6 = (char *)*((_QWORD *)this + 1);
  v14 = __PAIR128__(*((_QWORD *)this + 3), (unsigned __int64)v6);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(v3, (__int64)&v14, v4, v5);
  v8 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L" Over: ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v8, v2 != 0);
  if ( v2 )
  {
    v10 = *((_QWORD *)this + 9);
    v11 = *(_OWORD *)v10;
    v12 = *(_QWORD *)(v10 + 16);
  }
  else
  {
    v11 = *(_OWORD *)((char *)this + 40);
    v12 = *((_QWORD *)this + 7);
  }
  v15 = v12;
  v14 = v11;
  Microsoft::Diagnostics::ConditionalTimer::AddConfigToStream(
    v9,
    (const struct Microsoft::Diagnostics::ConditionalTimer::Config *)&v14,
    (struct Microsoft::Diagnostics::WideStringStream *)v17);
  Microsoft::Diagnostics::BlackBox::LogStringEvent(v13, v17, &unk_180385DE0);
  std::wstring::_Tidy_deallocate((__int64)v17);
}
