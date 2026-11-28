/*
 * XREFs of USBPORT_TtFromBusContext @ 0x1C0035F8C
 * Callers:
 *     USBPORT_ComputeAllocatedBandwidth @ 0x1C0032180 (USBPORT_ComputeAllocatedBandwidth.c)
 *     USBPORT_ComputeTotalBandwidth @ 0x1C00323E0 (USBPORT_ComputeTotalBandwidth.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_ReferenceTt @ 0x1C001DD98 (USBPORT_ReferenceTt.c)
 */

__int64 __fastcall USBPORT_TtFromBusContext(__int64 a1, ULONG_PTR a2, ULONG_PTR *a3)
{
  ULONG_PTR v6; // rdi
  unsigned int v7; // esi
  ULONG_PTR v8; // rbx
  KSPIN_LOCK *v9; // rbp
  KIRQL v10; // al
  __int64 v11; // rbx
  KIRQL v12; // r12
  __int64 result; // rax

  v6 = 0LL;
  v7 = 0;
  USBPORT_AssertSig(a2, *(_DWORD *)a2, 0x43737542u);
  v8 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x4F444648u);
  v9 = (KSPIN_LOCK *)(v8 + 1312);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 1312));
  v11 = *(_QWORD *)(a2 + 64);
  v12 = v10;
  if ( v11 )
  {
    USBPORT_AssertSig(*(_QWORD *)(a2 + 64), *(_DWORD *)v11, 0x48766544u);
    v6 = *(_QWORD *)(v11 + 56);
    if ( v6 )
    {
      v7 = USBPORT_ReferenceTt(a1, v6, a2, 0x54547362u);
      if ( (v7 & 0xC0000000) == 0xC0000000 )
        v6 = 0LL;
    }
  }
  KeReleaseSpinLock(v9, v12);
  result = v7;
  *a3 = v6;
  return result;
}
