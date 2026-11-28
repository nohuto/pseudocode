/*
 * XREFs of PciBus_CancelWWPassive @ 0x1C001431C
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000A760 (RootPmeEventDispatcher.c)
 * Callees:
 *     PciBus_WakeStateM @ 0x1C0001DC8 (PciBus_WakeStateM.c)
 *     PciBus_PowerDereference @ 0x1C00035C0 (PciBus_PowerDereference.c)
 *     WPP_RECORDER_SF_q @ 0x1C00062DC (WPP_RECORDER_SF_q.c)
 */

void __fastcall PciBus_CancelWWPassive(__int64 a1, __int64 a2, int a3)
{
  _IRP *v3; // rdi
  KIRQL v5; // al
  _IRP *v6; // rdx
  int v7; // r8d
  __int64 v8; // rcx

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
    PciBus_WakeStateM(a1, 2, v7);
  }
  v8 = *(_QWORD *)(a1 + 56);
  if ( v8 )
  {
    WPP_RECORDER_SF_q(
      *(_QWORD *)(v8 + 808),
      4u,
      5u,
      0x19u,
      (__int64)&WPP_b37e38feab743ee911c4b7c14d965edc_Traceguids,
      a1);
    PciBus_PowerDereference(*(volatile signed __int32 **)(a1 + 56), 7);
  }
}
