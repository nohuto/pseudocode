/*
 * XREFs of USBPORT_InvalidateController @ 0x1C0014B20
 * Callers:
 *     USBPORT_PoRequestCompletionD0 @ 0x1C0001AB0 (USBPORT_PoRequestCompletionD0.c)
 *     USBPORTSVC_InvalidateController @ 0x1C0014AF0 (USBPORTSVC_InvalidateController.c)
 *     USBPORTRTPM_IndicatingCriticalPowerFailure @ 0x1C0043DF0 (USBPORTRTPM_IndicatingCriticalPowerFailure.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0013FF8 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C00142B0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_SimulateInterrupt @ 0x1C0014B84 (USBPORT_SimulateInterrupt.c)
 *     USBPORT_Core_AllocIoRequest @ 0x1C00151F0 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_QueueWorkItem @ 0x1C00190A0 (USBPORT_QueueWorkItem.c)
 *     USBPORT_SignalInterrupt @ 0x1C0041F04 (USBPORT_SignalInterrupt.c)
 */

void __fastcall USBPORT_InvalidateController(_QWORD *Object, int a2)
{
  ULONG_PTR v2; // rbx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  __int64 *Context; // rax
  __int64 *v9; // rsi
  __int64 v10; // rcx
  int v11; // eax
  __int64 *v12; // rdi
  struct _KDPC *v13; // rcx

  v2 = Object[8];
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  if ( !a2 )
  {
    USBPORT_AssertSig(v2, 1329874504, 0x4F444648u);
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
        Context = (__int64 *)USBPORT_Core_AllocIoRequest(Object, 0LL, 559052648LL);
        v9 = Context;
        if ( Context )
        {
          if ( !_InterlockedExchange((volatile __int32 *)(v2 + 5016), 1) )
          {
            USBPORT_QueueWorkItem(Object, *(PIO_WORKITEM *)(v2 + 5024), USBPORT_HcResetWI, DelayedWorkQueue, Context, 1);
            return;
          }
          USBPORT_Core_GetIoRequestFromObject(Context[2], (__int64)Context);
          v10 = (__int64)v9;
          goto LABEL_23;
        }
      }
      return;
    }
    v11 = *(_DWORD *)(v2 + 1328);
    if ( (v11 & 0x10) != 0 )
      return;
    *(_DWORD *)(v2 + 1328) = v11 | 0x10;
    v12 = (__int64 *)USBPORT_Core_AllocIoRequest(Object, 0LL, 1886549331LL);
    if ( !v12 )
      return;
    v13 = (struct _KDPC *)(v2 + 5032);
  }
  else
  {
    v12 = (__int64 *)USBPORT_Core_AllocIoRequest(Object, 0LL, 559052648LL);
    if ( !v12 )
      return;
    v13 = (struct _KDPC *)(v2 + 4952);
  }
  if ( !KeInsertQueueDpc(v13, v12, 0LL) )
  {
    USBPORT_Core_GetIoRequestFromObject(v12[2], (__int64)v12);
    v10 = (__int64)v12;
LABEL_23:
    USBPORT_Core_FreeIoRequest(v10);
  }
}
