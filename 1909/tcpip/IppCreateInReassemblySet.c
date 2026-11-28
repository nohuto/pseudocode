/*
 * XREFs of IppCreateInReassemblySet @ 0x1C00C9B58
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C00C9EA8 (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C01AC268 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppInsertReassembly @ 0x1C00C9BC4 (IppInsertReassembly.c)
 *     IppCreateReassembly @ 0x1C00C9CAC (IppCreateReassembly.c)
 */

__int64 __fastcall IppCreateInReassemblySet(PKSPIN_LOCK SpinLock, void *Src, __int64 a3, __int64 a4, KIRQL NewIrql)
{
  __int64 Reassembly; // rax
  __int64 v7; // rbx

  Reassembly = IppCreateReassembly(Src);
  v7 = Reassembly;
  if ( Reassembly )
  {
    IppInsertReassembly(SpinLock, Reassembly);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 48));
    KeReleaseSpinLockFromDpcLevel(SpinLock);
  }
  else
  {
    KeReleaseSpinLock(SpinLock, NewIrql);
  }
  return v7;
}
