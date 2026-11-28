/*
 * XREFs of OlmNotifyDeleteInterface @ 0x1C01458D4
 * Callers:
 *     TcpNlClientDeleteInterface @ 0x1C014AB00 (TcpNlClientDeleteInterface.c)
 * Callees:
 *     OlmRssUpdateTimers @ 0x1C00CEFAC (OlmRssUpdateTimers.c)
 *     OlmSearchInterface @ 0x1C00CF3F8 (OlmSearchInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     OlmDeactivateAfInterface @ 0x1C0145410 (OlmDeactivateAfInterface.c)
 */

void __fastcall OlmNotifyDeleteInterface(__int64 a1, int a2)
{
  KIRQL v4; // di
  __int64 *v5; // rax
  KIRQL v6; // bl

  (*((void (__fastcall **)(_QWORD))TcpRssControl + 1))(*(unsigned __int16 *)(a1 + 24));
  ExAcquireFastMutex(&InterfaceListMutex);
  v4 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v5 = (__int64 *)OlmSearchInterface(a2);
  if ( v5 )
  {
    OlmDeactivateAfInterface(v5, *(_WORD *)(a1 + 24));
    KeReleaseSpinLock(&InterfaceListLock, v4);
    v6 = KfRaiseIrql(2u);
    OlmRssUpdateTimers();
    KeLowerIrql(v6);
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v4);
  }
  ExReleaseFastMutex(&InterfaceListMutex);
}
