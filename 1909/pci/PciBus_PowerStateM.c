/*
 * XREFs of PciBus_PowerStateM @ 0x1C00156C4
 * Callers:
 *     PciBus_WakeStateM @ 0x1C000A3C4 (PciBus_WakeStateM.c)
 *     RootPmeEventDispatcher @ 0x1C000C310 (RootPmeEventDispatcher.c)
 *     PciBusDevicePowerNotRequired @ 0x1C00145A0 (PciBusDevicePowerNotRequired.c)
 *     PciBusDevicePowerRequired @ 0x1C0014620 (PciBusDevicePowerRequired.c)
 *     PciBusSystemPowerCompletion @ 0x1C0014880 (PciBusSystemPowerCompletion.c)
 *     PciBus_PowerCompletion @ 0x1C00155B0 (PciBus_PowerCompletion.c)
 * Callees:
 *     WPP_RECORDER_SF_DLL @ 0x1C000A86C (WPP_RECORDER_SF_DLL.c)
 *     WPP_RECORDER_SF_DL @ 0x1C000A910 (WPP_RECORDER_SF_DL.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PciBus_PowerStateM(__int64 a1, int a2, int a3)
{
  __int64 v3; // rsi
  __int64 (__fastcall *v5)(__int64); // rdi
  int v6; // r8d
  KIRQL v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rsi
  int v10; // eax
  int v11; // edx
  int v12; // r8d
  __int64 v13; // rsi
  __int64 v14; // [rsp+20h] [rbp-38h]

  v3 = a2;
  v5 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_DL(*(_QWORD *)(a1 + 856), a2, a3, 29);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 560));
  v8 = v3 + 10LL * *(int *)(a1 + 624);
  v9 = *((int *)&PciBus_State + v8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_DLL(*(_QWORD *)(a1 + 856), v8, v6, 0x1Eu, v14);
  if ( (_DWORD)v9 == 20 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      WPP_RECORDER_SF_DL(*(_QWORD *)(a1 + 856), v8, v6, 31);
  }
  else
  {
    *(_DWORD *)(a1 + 624) = v9;
    v5 = (__int64 (__fastcall *)(__int64))*((_QWORD *)&PciBus_State + 5 * v9 + 3);
    if ( (*((_DWORD *)&PciBus_State + 10 * v9 + 8) & 1) != 0 )
    {
      do
      {
        v10 = v5(a1);
        v13 = v10;
        v5 = 0LL;
        if ( v10 == 20 )
          break;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
        {
          WPP_RECORDER_SF_DLL(*(_QWORD *)(a1 + 856), v11, v12, 0x20u, v14);
        }
        *(_DWORD *)(a1 + 624) = v13;
        v5 = (__int64 (__fastcall *)(__int64))*((_QWORD *)&PciBus_State + 5 * v13 + 3);
      }
      while ( (*((_DWORD *)&PciBus_State + 10 * v13 + 8) & 1) != 0 );
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 560), v7);
  if ( v5 )
    v5(a1);
}
