/*
 * XREFs of BusPowerRegisterPep @ 0x1C0046A70
 * Callers:
 *     PciBus_Start @ 0x1C0046070 (PciBus_Start.c)
 * Callees:
 *     PciBus_PowerReference @ 0x1C00057C0 (PciBus_PowerReference.c)
 */

__int64 __fastcall BusPowerRegisterPep(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 result; // rax
  unsigned int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // r8d
  int v8; // r9d
  __int64 v9; // rax
  __int64 v10; // rax

  dword_1C002E7B0 = -1;
  qword_1C002E7A0 = 0LL;
  v1 = (_QWORD *)(a1 + 848);
  qword_1C002E7A8 = 0LL;
  qword_1C002E7C0 = 0LL;
  qword_1C002E770 = 0LL;
  qword_1C002E7B8 = 1000000LL;
  qword_1C002E748 = (__int64)PciBus_PoFxActive;
  qword_1C002E750 = (__int64)PciBus_PoFxIdle;
  qword_1C002E758 = (__int64)PciBus_PoFxIdleState;
  qword_1C002E760 = (__int64)PciBusDevicePowerRequired;
  qword_1C002E768 = (__int64)PciBusDevicePowerNotRequired;
  qword_1C002E798 = (__int64)&qword_1C002E7A0;
  dword_1C002E7C8 = -1;
  dword_1C002E740 = 1;
  dword_1C002E744 = 1;
  qword_1C002E778 = a1;
  xmmword_1C002E780 = xmmword_1C00256F0;
  dword_1C002E790 = 2;
  dword_1C002E794 = 1;
  result = PoFxRegisterDevice(*(_QWORD *)(a1 + 280), &dword_1C002E740, a1 + 848);
  v4 = result;
  if ( (int)result >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 728);
    if ( (v5 & 0x2000000) != 0
      || (v5 & 0x20000000) != 0 && (v10 = *(_QWORD *)(a1 + 144)) != 0 && (*(_DWORD *)(v10 + 920) & 0x1000000) == 0 )
    {
      v6 = PciBusIdleTimeout;
    }
    else
    {
      v6 = -1LL;
    }
    PoFxSetDeviceIdleTimeout(*v1, v6);
    PoFxActivateComponent(*v1, 0LL, 2LL);
    PoFxStartDevicePowerManagement(*v1);
    if ( *(int *)(a1 + 396) <= 1 && (PciSystemWideHackFlags & 0x2000) == 0 )
      PciBus_PowerReference(a1, 0, v7, v8);
    if ( !*(_QWORD *)(a1 + 144) || (v9 = *(_QWORD *)(a1 + 104)) != 0 && !*(_QWORD *)(v9 + 144) )
      PoFxRegisterDripsWatchdogCallback(
        *v1,
        PciBus_PoFxDripsWatchdogCallback,
        0LL,
        *(_QWORD *)(*(_QWORD *)(a1 + 264) + 8LL));
    return v4;
  }
  return result;
}
