/*
 * XREFs of OlmNotifyWakeEventInterface @ 0x1C0102364
 * Callers:
 *     TcpNlClientIndicateWakeEvent @ 0x1C0110DD0 (TcpNlClientIndicateWakeEvent.c)
 * Callees:
 *     _OlmDereferenceInterface @ 0x1C0089500 (_OlmDereferenceInterface.c)
 *     OlmSearchInterface @ 0x1C0103724 (OlmSearchInterface.c)
 *     _OlmReferenceInterface @ 0x1C0104B50 (_OlmReferenceInterface.c)
 */

void __fastcall OlmNotifyWakeEventInterface(unsigned int a1, int a2, __int64 a3, int a4)
{
  KIRQL v8; // bp
  __int64 v9; // rax
  KSPIN_LOCK *v10; // rdi
  KIRQL v11; // al

  v8 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v9 = OlmSearchInterface(a1);
  v10 = (KSPIN_LOCK *)v9;
  if ( v9 )
  {
    OlmReferenceInterface(v9, 8533LL);
    KeReleaseSpinLock(&InterfaceListLock, v8);
    v11 = KeAcquireSpinLockRaiseToDpc(v10 + 3);
    if ( !a2 && a3 && a4 == 4 )
    {
      KeReleaseSpinLock(v10 + 3, v11);
      NetioNcmHandlePatternEviction(a3, 0LL, 0LL);
    }
    else
    {
      KeReleaseSpinLock(v10 + 3, v11);
    }
    OlmDereferenceInterface(v10, 8556);
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v8);
  }
}
