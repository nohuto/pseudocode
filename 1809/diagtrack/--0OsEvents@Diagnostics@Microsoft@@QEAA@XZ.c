/*
 * XREFs of ??0OsEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800473E8
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?UpdateStateCaptureAbsoluteTimer@OsEvents@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004AAB0 (-UpdateStateCaptureAbsoluteTimer@OsEvents@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800B8AA0 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::OsEvents *__fastcall Microsoft::Diagnostics::OsEvents::OsEvents(
        Microsoft::Diagnostics::OsEvents *this)
{
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v3; // rax
  _FILETIME pftDueTime; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::OsEvents::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_BYTE *)this + 28) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 36) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_BYTE *)this + 44) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_BYTE *)this + 52) = 0;
  *((_WORD *)this + 28) = 0;
  ThreadpoolTimer = CreateThreadpoolTimer(Microsoft::Diagnostics::OsEvents::TimerCallback, this, 0LL);
  *((_QWORD *)this + 1) = ThreadpoolTimer;
  if ( ThreadpoolTimer )
    Microsoft::Diagnostics::OsEvents::UpdateStateCaptureAbsoluteTimer(this);
  v3 = CreateThreadpoolTimer(Microsoft::Diagnostics::OsEvents::TimerCallback, this, 0LL);
  *((_QWORD *)this + 2) = v3;
  if ( v3 )
  {
    pftDueTime = (_FILETIME)-300000000LL;
    SetThreadpoolTimer(v3, &pftDueTime, 0, 0xEA60u);
  }
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(xmmword_180344F40, this);
  return this;
}
