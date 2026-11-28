/*
 * XREFs of OlmNotifyDeleteInterface @ 0x1C0101948
 * Callers:
 *     TcpNlClientDeleteInterface @ 0x1C0110D90 (TcpNlClientDeleteInterface.c)
 * Callees:
 *     OlmIsOffloadSupportedInterface @ 0x1C0082E50 (OlmIsOffloadSupportedInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     OlmConnectionOffloadUpdateTimers @ 0x1C0100D04 (OlmConnectionOffloadUpdateTimers.c)
 *     OlmDeactivateAfInterface @ 0x1C0100F18 (OlmDeactivateAfInterface.c)
 *     OlmRssUpdateTimers @ 0x1C0103638 (OlmRssUpdateTimers.c)
 *     OlmSearchInterface @ 0x1C0103724 (OlmSearchInterface.c)
 */

void __fastcall OlmNotifyDeleteInterface(__int64 a1, unsigned int a2)
{
  char v4; // si
  __int64 v5; // rax
  KIRQL v6; // r8
  KIRQL v7; // al
  PVOID v8; // rcx
  KIRQL v9; // r8
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  PVOID v12; // r10
  char v13; // al
  KIRQL v14; // bl

  v4 = 0;
  (*((void (__fastcall **)(_QWORD))TcpRssControl + 1))(*(unsigned __int16 *)(a1 + 24));
  ExAcquireFastMutex(&InterfaceListMutex);
  KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v5 = OlmSearchInterface(a2);
  if ( v5 )
  {
    OlmDeactivateAfInterface(v5, *(_WORD *)(a1 + 24), v6);
    if ( *(_BYTE *)(a1 + 198) )
    {
      v7 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
      v8 = InterfaceList;
      v9 = v7;
      if ( InterfaceList != &InterfaceList )
      {
        do
        {
          if ( OlmIsOffloadSupportedInterface((__int64)v8) )
          {
            v13 = *(_BYTE *)(a1 + 160);
            if ( v13 == 2 )
            {
              if ( *(_QWORD *)(v10 + 360) >= v11 && *(_QWORD *)(v10 + 368) >= v11 )
              {
LABEL_9:
                v4 = 1;
                break;
              }
            }
            else if ( v13 == 1 )
            {
              goto LABEL_9;
            }
          }
          v8 = *(PVOID *)v10;
        }
        while ( v8 != v12 );
      }
      KeReleaseSpinLock(&InterfaceListLock, v9);
      if ( !v4 )
        *(_BYTE *)(a1 + 198) = 0;
    }
    v14 = KfRaiseIrql(2u);
    OlmRssUpdateTimers();
    OlmConnectionOffloadUpdateTimers();
    KeLowerIrql(v14);
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v6);
  }
  ExReleaseFastMutex(&InterfaceListMutex);
}
