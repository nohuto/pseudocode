/*
 * XREFs of ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D2B04
 * Callers:
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18009EBAC (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?ClearTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009FD50 (-ClearTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18009FDF8 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180052840 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800C2CFC (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStream@23@@Z @ 0x1800D28C0 (-AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStr.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ConditionalTimer::OnConfigurationChange(
        Microsoft::Diagnostics::ConditionalTimer *this)
{
  __int64 v2; // rdi
  char *v3; // rcx
  __int64 v4; // rax
  _QWORD *v5; // rax
  __int64 v6; // r8
  const char *v7; // r9
  _QWORD *appended; // rax
  _QWORD *v9; // rax
  Microsoft::Diagnostics::ConditionalTimer *v10; // rcx
  __int128 *v11; // rax
  __int128 v12; // xmm0
  __int64 v13; // xmm1_8
  _FILETIME v14; // rcx
  __int128 v15; // [rsp+38h] [rbp-9h] BYREF
  __int64 v16; // [rsp+48h] [rbp+7h]
  __int64 v17; // [rsp+58h] [rbp+17h]
  _BYTE v18[48]; // [rsp+60h] [rbp+1Fh] BYREF

  v17 = -2LL;
  if ( (unsigned __int16)(dword_18034508A - 3) > 1u )
    RtlPublishWnfStateData(WNF_TEL_TIMER_RECONFIGURED, 0LL, 0LL, 0, 0LL);
  v2 = *((_QWORD *)this + 9);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v18);
  v3 = (char *)this + 8;
  if ( *((_QWORD *)this + 4) >= 8uLL )
    v3 = (char *)*((_QWORD *)this + 1);
  v4 = *((_QWORD *)this + 3);
  *(_QWORD *)&v15 = v3;
  *((_QWORD *)&v15 + 1) = v4;
  v5 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v18, (__int64)L"TimerConfig: ");
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(v5, (__int64)&v15, v6, v7);
  v9 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L" Over: ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v9, v2 != 0);
  if ( v2 )
  {
    v11 = (__int128 *)*((_QWORD *)this + 9);
    v12 = *v11;
    v13 = *((_QWORD *)v11 + 2);
  }
  else
  {
    v12 = *(_OWORD *)((char *)this + 40);
    v13 = *((_QWORD *)this + 7);
  }
  v16 = v13;
  v15 = v12;
  Microsoft::Diagnostics::ConditionalTimer::AddConfigToStream(
    v10,
    (const struct Microsoft::Diagnostics::ConditionalTimer::Config *)&v15,
    (struct Microsoft::Diagnostics::WideStringStream *)v18);
  Microsoft::Diagnostics::BlackBox::LogStringEvent(v14, (__int64)v18, (__int64)&unk_1803449E0);
  std::wstring::_Tidy_deallocate((__int64)v18);
}
