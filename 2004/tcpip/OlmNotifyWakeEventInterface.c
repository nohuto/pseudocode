/*
 * XREFs of OlmNotifyWakeEventInterface @ 0x1C00FBB44
 * Callers:
 *     TcpNlClientIndicateWakeEvent @ 0x1C01194A0 (TcpNlClientIndicateWakeEvent.c)
 * Callees:
 *     OlmDereferenceInterface @ 0x1C0002384 (OlmDereferenceInterface.c)
 *     OlmSearchInterface @ 0x1C00FC2D0 (OlmSearchInterface.c)
 */

void __fastcall OlmNotifyWakeEventInterface(unsigned int a1, int a2, __int64 a3, int a4)
{
  __int64 v8; // rax
  KIRQL v9; // r8
  __int64 v10; // rbx
  KIRQL v11; // al

  KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v8 = OlmSearchInterface(a1);
  v10 = v8;
  if ( v8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 224));
    KeReleaseSpinLock(&InterfaceListLock, v9);
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 24));
    if ( !a2 && a3 && a4 == 4 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 24), v11);
      NetioNcmHandlePatternEviction(a3, 0LL, 0LL);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 24), v11);
    }
    OlmDereferenceInterface((volatile signed __int32 *)v10);
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v9);
  }
}
