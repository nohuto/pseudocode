/*
 * XREFs of OlmNotifyOffloadEventInterface @ 0x1C00CF2DC
 * Callers:
 *     TcpNlClientIndicateOffloadEvent @ 0x1C00CF2C0 (TcpNlClientIndicateOffloadEvent.c)
 * Callees:
 *     OlmDereferenceInterface @ 0x1C00CF3C0 (OlmDereferenceInterface.c)
 *     OlmSearchInterface @ 0x1C00CF3F8 (OlmSearchInterface.c)
 *     OlmScheduleWorkQueueRoutine @ 0x1C00CF4F0 (OlmScheduleWorkQueueRoutine.c)
 *     OlmQuerySetRscCapabilities @ 0x1C00CF6B4 (OlmQuerySetRscCapabilities.c)
 */

void __fastcall OlmNotifyOffloadEventInterface(unsigned int a1, int a2, __int64 a3, int a4)
{
  KIRQL v8; // si
  __int64 v9; // rax
  __int64 v10; // rbx
  int v11; // edi
  int v12; // edi
  int v13; // edi

  v8 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v9 = OlmSearchInterface(a1);
  v10 = v9;
  if ( v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 224));
    KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 24));
    v11 = a2 - 3;
    if ( !v11 )
    {
      *(_DWORD *)(v10 + 216) |= 4u;
      goto LABEL_6;
    }
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 2;
      if ( v13 )
      {
        if ( v13 == 1 && a3 && a4 == 188 )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 24), v8);
          OlmQuerySetRscCapabilities(v10, 0LL, 0LL, a3);
          goto LABEL_7;
        }
LABEL_6:
        KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 24), v8);
LABEL_7:
        OlmDereferenceInterface(v10);
        return;
      }
    }
    else
    {
      *(_DWORD *)(v10 + 216) &= ~4u;
    }
    OlmScheduleWorkQueueRoutine(v10);
    goto LABEL_6;
  }
  KeReleaseSpinLock(&InterfaceListLock, v8);
}
