/*
 * XREFs of PciBus_PowerStateM @ 0x1C0014824
 * Callers:
 *     PciBus_WakeStateM @ 0x1C00015D8 (PciBus_WakeStateM.c)
 *     RootPmeEventDispatcher @ 0x1C000A050 (RootPmeEventDispatcher.c)
 *     PciBusDevicePowerNotRequired @ 0x1C00137B0 (PciBusDevicePowerNotRequired.c)
 *     PciBusDevicePowerRequired @ 0x1C0013810 (PciBusDevicePowerRequired.c)
 *     PciBusSystemPowerCompletion @ 0x1C0013A30 (PciBusSystemPowerCompletion.c)
 *     PciBus_PowerCompletion @ 0x1C0014740 (PciBus_PowerCompletion.c)
 * Callees:
 *     WPP_RECORDER_SF_DLL @ 0x1C0001734 (WPP_RECORDER_SF_DLL.c)
 *     WPP_RECORDER_SF_DL @ 0x1C00017D0 (WPP_RECORDER_SF_DL.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PciBus_PowerStateM(__int64 a1, int a2, int a3)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v5)(__int64); // rsi
  KIRQL v6; // al
  __int64 v7; // r8
  KIRQL v8; // r14
  __int64 v9; // rdx
  __int64 v10; // rbx
  int v11; // edx
  int v12; // r8d
  int v13; // eax
  int v14; // edx
  int v15; // r8d
  __int64 v16; // rbx
  __int64 v17; // [rsp+20h] [rbp-38h]
  __int64 v18; // [rsp+20h] [rbp-38h]

  v3 = a2;
  v5 = 0LL;
  WPP_RECORDER_SF_DL(*(_QWORD *)(a1 + 776), a2, a3, 29);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 512));
  v7 = *(int *)(a1 + 576);
  v8 = v6;
  v9 = v3 + 10 * v7;
  v10 = *((int *)&PciBus_State + v9);
  WPP_RECORDER_SF_DLL(*(_QWORD *)(a1 + 776), v9, v7, 0x1Eu, v17);
  if ( (_DWORD)v10 == 20 )
  {
    WPP_RECORDER_SF_DL(*(_QWORD *)(a1 + 776), v11, v12, 31);
  }
  else
  {
    *(_DWORD *)(a1 + 576) = v10;
    v5 = (__int64 (__fastcall *)(__int64))*((_QWORD *)&PciBus_State + 5 * v10 + 3);
    if ( (*((_DWORD *)&PciBus_State + 10 * v10 + 8) & 1) != 0 )
    {
      do
      {
        v13 = v5(a1);
        v16 = v13;
        v5 = 0LL;
        if ( v13 == 20 )
          break;
        WPP_RECORDER_SF_DLL(*(_QWORD *)(a1 + 776), v14, v15, 0x20u, v18);
        *(_DWORD *)(a1 + 576) = v16;
        v5 = (__int64 (__fastcall *)(__int64))*((_QWORD *)&PciBus_State + 5 * v16 + 3);
      }
      while ( (*((_DWORD *)&PciBus_State + 10 * v16 + 8) & 1) != 0 );
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 512), v8);
  if ( v5 )
    v5(a1);
}
