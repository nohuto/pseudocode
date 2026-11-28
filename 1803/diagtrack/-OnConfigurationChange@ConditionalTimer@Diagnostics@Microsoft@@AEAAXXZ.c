/*
 * XREFs of ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B0594
 * Callers:
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180086364 (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_.c)
 *     ?ClearTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800871C4 (-ClearTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$cha.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18008725C (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trait.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800A4EE8 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800A84C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStream@23@@Z @ 0x1800B0210 (-AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStr.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ConditionalTimer::OnConfigurationChange(
        Microsoft::Diagnostics::ConditionalTimer *this)
{
  __int64 v2; // rdi
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  const unsigned __int16 *v4; // rdx
  struct Microsoft::Diagnostics::WideStringStream *v5; // rax
  struct Microsoft::Diagnostics::WideStringStream *v6; // rax
  Microsoft::Diagnostics::ConditionalTimer *v7; // rcx
  __int128 *v8; // rax
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  int v11; // eax
  _FILETIME v12; // rcx
  _OWORD v13[2]; // [rsp+38h] [rbp-19h] BYREF
  int v14; // [rsp+58h] [rbp+7h]
  __int64 v15; // [rsp+60h] [rbp+Fh]
  _BYTE v16[48]; // [rsp+68h] [rbp+17h] BYREF

  v15 = -2LL;
  if ( (unsigned __int16)(WORD1(qword_1802D6910) - 3) > 1u )
    RtlPublishWnfStateData(WNF_TEL_TIMER_RECONFIGURED, 0LL, 0LL, 0, 0LL);
  v2 = *((_QWORD *)this + 10);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v16);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)v16,
               L"TimerConfig: ",
               0xDuLL);
  v4 = (const unsigned __int16 *)((char *)this + 8);
  if ( *((_QWORD *)this + 4) >= 8uLL )
    v4 = *(const unsigned __int16 **)v4;
  v5 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, v4, *((_QWORD *)this + 3));
  v6 = Microsoft::Diagnostics::WideStringStream::AppendString(v5, L" Over: ", 7uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v6, v2 != 0);
  if ( v2 )
  {
    v8 = (__int128 *)*((_QWORD *)this + 10);
    v9 = *v8;
    v10 = v8[1];
    v11 = *((_DWORD *)v8 + 8);
  }
  else
  {
    v9 = *(_OWORD *)((char *)this + 40);
    v10 = *(_OWORD *)((char *)this + 56);
    v11 = *((_DWORD *)this + 18);
  }
  v14 = v11;
  v13[1] = v10;
  v13[0] = v9;
  Microsoft::Diagnostics::ConditionalTimer::AddConfigToStream(
    v7,
    (const struct Microsoft::Diagnostics::ConditionalTimer::Config *)v13,
    (struct Microsoft::Diagnostics::WideStringStream *)v16);
  Microsoft::Diagnostics::BlackBox::LogStringEvent(v12, (__int64)v16, (__int64)&unk_1802D6320);
  std::wstring::_Tidy_deallocate((__int64)v16);
}
