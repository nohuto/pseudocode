/*
 * XREFs of BusPowerRegisterPep @ 0x1C003FD0C
 * Callers:
 *     PciBus_Start @ 0x1C003F3B0 (PciBus_Start.c)
 * Callees:
 *     PciBus_PowerReference @ 0x1C0005ED0 (PciBus_PowerReference.c)
 *     memset @ 0x1C000C840 (memset.c)
 */

__int64 __fastcall BusPowerRegisterPep(__int64 a1)
{
  unsigned int v2; // r8d
  _DWORD *v3; // rcx
  __int64 v4; // rdx
  _QWORD *v5; // rdi
  int v6; // esi
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // r9d
  __int64 v12; // rcx

  v2 = 0;
  v3 = &unk_1C002B788;
  do
  {
    *(_QWORD *)v3 = 0LL;
    v3[2] = -1;
    v3 += 6;
    v4 = 1000000 * v2++;
    *((_QWORD *)v3 - 4) = v4;
  }
  while ( v2 < 2 );
  memset(&dword_1C002B720, 0, 0x60uLL);
  dword_1C002B720 = 1;
  qword_1C002B728 = (__int64)PciBus_PoFxActive;
  v5 = (_QWORD *)(a1 + 768);
  dword_1C002B724 = 1;
  qword_1C002B730 = (__int64)PciBus_PoFxIdle;
  qword_1C002B758 = a1;
  qword_1C002B738 = (__int64)PciBus_PoFxIdleState;
  dword_1C002B770 = 2;
  qword_1C002B740 = (__int64)PciBusDevicePowerRequired;
  qword_1C002B748 = (__int64)PciBusDevicePowerNotRequired;
  qword_1C002B778 = (__int64)&unk_1C002B780;
  xmmword_1C002B760 = xmmword_1C00221E0;
  dword_1C002B774 = 1;
  v6 = PoFxRegisterDevice(*(_QWORD *)(a1 + 232), &dword_1C002B720, a1 + 768);
  if ( v6 >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 656);
    if ( (v7 & 0x2000000) != 0
      || (v7 & 0x20000000) != 0 && (v12 = *(_QWORD *)(a1 + 96)) != 0 && (*(_DWORD *)(v12 + 664) & 0x1000000) == 0 )
    {
      v8 = 50000000LL;
    }
    else
    {
      v8 = -1LL;
    }
    PoFxSetDeviceIdleTimeout(*v5, v8);
    PoFxActivateComponent(*v5, 0LL, 2LL);
    PoFxStartDevicePowerManagement(*v5);
    if ( *(int *)(a1 + 348) <= 1 && (PciSystemWideHackFlags & 0x2000) == 0 )
      PciBus_PowerReference(a1, 0, v9, v10);
    LOBYTE(v9) = 1;
    PoFxRegisterDripsWatchdogCallback(
      *v5,
      PciBus_PoFxDripsWatchdogCallback,
      v9,
      *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL));
  }
  return (unsigned int)v6;
}
