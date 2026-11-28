/*
 * XREFs of BusPowerRegisterPep @ 0x1C0037190
 * Callers:
 *     PciBus_Start @ 0x1C0037360 (PciBus_Start.c)
 * Callees:
 *     PciBus_PowerReference @ 0x1C0003970 (PciBus_PowerReference.c)
 *     memset @ 0x1C000C440 (memset.c)
 */

__int64 __fastcall BusPowerRegisterPep(__int64 a1)
{
  _QWORD *v2; // rdi
  __int64 result; // rax
  unsigned int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // r9d
  __int64 v9; // rax

  dword_1C002D790 = -1;
  qword_1C002D780 = 0LL;
  qword_1C002D788 = 0LL;
  qword_1C002D798 = 1000000LL;
  qword_1C002D7A0 = 0LL;
  dword_1C002D7A8 = -1;
  memset(&dword_1C002D720, 0, 0x60uLL);
  dword_1C002D720 = 1;
  qword_1C002D728 = (__int64)PciBus_PoFxActive;
  v2 = (_QWORD *)(a1 + 800);
  dword_1C002D724 = 1;
  qword_1C002D730 = (__int64)PciBus_PoFxIdle;
  qword_1C002D758 = a1;
  qword_1C002D738 = (__int64)PciBus_PoFxIdleState;
  xmmword_1C002D760 = xmmword_1C0024170;
  qword_1C002D740 = (__int64)PciBusDevicePowerRequired;
  qword_1C002D748 = (__int64)PciBusDevicePowerNotRequired;
  qword_1C002D778 = (__int64)&qword_1C002D780;
  dword_1C002D770 = 2;
  dword_1C002D774 = 1;
  result = PoFxRegisterDevice(*(_QWORD *)(a1 + 232), &dword_1C002D720, a1 + 800);
  v4 = result;
  if ( (int)result >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 680);
    if ( (v5 & 0x2000000) != 0
      || (v5 & 0x20000000) != 0 && (v9 = *(_QWORD *)(a1 + 96)) != 0 && (*(_DWORD *)(v9 + 664) & 0x1000000) == 0 )
    {
      v6 = 50000000LL;
    }
    else
    {
      v6 = -1LL;
    }
    PoFxSetDeviceIdleTimeout(*v2, v6);
    PoFxActivateComponent(*v2, 0LL, 2LL);
    PoFxStartDevicePowerManagement(*v2);
    if ( *(int *)(a1 + 348) <= 1 && (PciSystemWideHackFlags & 0x2000) == 0 )
      PciBus_PowerReference(a1, 0, v7, v8);
    LOBYTE(v7) = 1;
    PoFxRegisterDripsWatchdogCallback(
      *v2,
      PciBus_PoFxDripsWatchdogCallback,
      v7,
      *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL));
    return v4;
  }
  return result;
}
