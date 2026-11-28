/*
 * XREFs of PciBus_CancelWWPassive @ 0x1C0013B28
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000A050 (RootPmeEventDispatcher.c)
 * Callees:
 *     PciBus_WakeStateM @ 0x1C00015D8 (PciBus_WakeStateM.c)
 *     WPP_RECORDER_SF_q @ 0x1C0002A4C (WPP_RECORDER_SF_q.c)
 *     PciBus_PowerDereference @ 0x1C0005B30 (PciBus_PowerDereference.c)
 */

void __fastcall PciBus_CancelWWPassive(__int64 a1, __int64 a2, int a3)
{
  _IRP *v3; // rdi
  KIRQL v5; // al
  _IRP *v6; // rdx
  int v7; // edx
  int v8; // r8d
  __int64 v9; // rcx

  v3 = 0LL;
  PciBus_WakeStateM(a1, 4, a3);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 512));
  v6 = *(_IRP **)(a1 + 368);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 368) = 0LL;
    v3 = v6;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 512), v5);
  if ( v3 )
  {
    IoCancelIrp(v3);
  }
  else if ( *(int *)(a1 + 588) < 0 )
  {
    PciBus_WakeStateM(a1, 2, v8);
  }
  v9 = *(_QWORD *)(a1 + 56);
  if ( v9 )
  {
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_q(*(_QWORD *)(v9 + 776), v7, 5, 25, (__int64)&WPP_96081618d7c33dc66e0b7ceb8bc235e1_Traceguids, a1);
    PciBus_PowerDereference(*(volatile signed __int32 **)(a1 + 56), 7);
  }
}
