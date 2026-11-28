/*
 * XREFs of USBPORT_InvalidateController @ 0x1C0008570
 * Callers:
 *     USBPORT_PoRequestCompletionD0 @ 0x1C0001B80 (USBPORT_PoRequestCompletionD0.c)
 *     USBPORTSVC_InvalidateController @ 0x1C0008540 (USBPORTSVC_InvalidateController.c)
 *     USBPORTRTPM_IndicatingCriticalPowerFailure @ 0x1C0040DD0 (USBPORTRTPM_IndicatingCriticalPowerFailure.c)
 * Callees:
 *     USBPORT_SimulateInterrupt @ 0x1C00085E0 (USBPORT_SimulateInterrupt.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C000B4DC (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Core_AllocIoRequest @ 0x1C000C5B0 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C000C8A0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_QueueWorkItem @ 0x1C00260D0 (USBPORT_QueueWorkItem.c)
 *     USBPORT_SignalInterrupt @ 0x1C003F058 (USBPORT_SignalInterrupt.c)
 */

void __fastcall USBPORT_InvalidateController(_QWORD *Object, int a2)
{
  ULONG_PTR v2; // rbx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  _QWORD *Context; // rax
  _QWORD *v9; // rsi
  _QWORD *v10; // rcx
  int v11; // eax
  _QWORD *v12; // rdi
  struct _KDPC *v13; // rcx

  v2 = Object[8];
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  if ( !a2 )
  {
    USBPORT_AssertSig(v2);
    return;
  }
  v4 = a2 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( !v6 )
      {
        USBPORT_SimulateInterrupt(Object);
        return;
      }
      v7 = v6 - 1;
      if ( !v7 )
      {
        USBPORT_SignalInterrupt(Object);
        return;
      }
      if ( v7 == 1 )
      {
        Context = (_QWORD *)USBPORT_Core_AllocIoRequest(Object, 0LL, 559052648LL);
        v9 = Context;
        if ( Context )
        {
          if ( !_InterlockedExchange((volatile __int32 *)(v2 + 5016), 1) )
          {
            USBPORT_QueueWorkItem(Object, *(PIO_WORKITEM *)(v2 + 5024), USBPORT_HcResetWI, DelayedWorkQueue, Context, 1);
            return;
          }
          USBPORT_Core_GetIoRequestFromObject(Context[2], Context);
          v10 = v9;
          goto LABEL_23;
        }
      }
      return;
    }
    v11 = *(_DWORD *)(v2 + 1328);
    if ( (v11 & 0x10) != 0 )
      return;
    *(_DWORD *)(v2 + 1328) = v11 | 0x10;
    v12 = (_QWORD *)USBPORT_Core_AllocIoRequest(Object, 0LL, 1886549331LL);
    if ( !v12 )
      return;
    v13 = (struct _KDPC *)(v2 + 5032);
  }
  else
  {
    v12 = (_QWORD *)USBPORT_Core_AllocIoRequest(Object, 0LL, 559052648LL);
    if ( !v12 )
      return;
    v13 = (struct _KDPC *)(v2 + 4952);
  }
  if ( !KeInsertQueueDpc(v13, v12, 0LL) )
  {
    USBPORT_Core_GetIoRequestFromObject(v12[2], v12);
    v10 = v12;
LABEL_23:
    USBPORT_Core_FreeIoRequest(v10);
  }
}
