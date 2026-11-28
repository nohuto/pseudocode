/*
 * XREFs of DispatchPdoInternalDeviceControl @ 0x1C0001730
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 * Callees:
 *     DispatchPdoUrb @ 0x1C0001820 (DispatchPdoUrb.c)
 *     UsbcCompleteIrp @ 0x1C0003BA0 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_q @ 0x1C00051A0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00054E0 (WPP_RECORDER_SF_qd.c)
 *     UsbcForwardIrp @ 0x1C00055C0 (UsbcForwardIrp.c)
 *     DispatchPdoIdleNotificationRequest @ 0x1C0006820 (DispatchPdoIdleNotificationRequest.c)
 *     UsbcDbgBreak @ 0x1C0011610 (UsbcDbgBreak.c)
 */

__int64 __fastcall DispatchPdoInternalDeviceControl(char *PeekContext, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  int v3; // eax
  unsigned int v4; // edi
  __int64 v5; // r14
  _IRP *v6; // rsi
  unsigned int LowPart; // ebp
  int v9; // eax
  _NAMED_PIPE_CREATE_PARAMETERS *v10; // rax
  unsigned int v13; // ebp
  unsigned int v14; // ebp
  unsigned int v15; // ebp
  unsigned int v16; // ebp
  unsigned int v17; // eax
  _IO_SECURITY_CONTEXT *SecurityContext; // rax
  _DEVICE_OBJECT *v19; // rcx

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v3 = *((_DWORD *)PeekContext + 5);
  v4 = 0;
  v5 = *((_QWORD *)PeekContext + 29);
  v6 = Irp;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( v3 == 2 || v3 == 9 )
  {
    v9 = *((_DWORD *)PeekContext + 4);
    if ( v9 == 1 )
    {
      if ( *(_DWORD *)(v5 + 4) != 1 )
      {
        LOBYTE(Irp) = 2;
        WPP_RECORDER_SF_qd(
          *((_QWORD *)PeekContext + 49),
          (_DWORD)Irp,
          8,
          39,
          (__int64)&WPP_0b4bcd038c3e307675f32cbd8bbc66f1_Traceguids,
          *((_QWORD *)PeekContext + 28),
          *(_DWORD *)(v5 + 4));
      }
      goto LABEL_5;
    }
    LOBYTE(Irp) = 2;
    WPP_RECORDER_SF_qd(
      *((_QWORD *)PeekContext + 49),
      (_DWORD)Irp,
      8,
      38,
      (__int64)&WPP_0b4bcd038c3e307675f32cbd8bbc66f1_Traceguids,
      *((_QWORD *)PeekContext + 28),
      v9);
    v4 = -1073741101;
  }
  else
  {
    LOBYTE(Irp) = 2;
    WPP_RECORDER_SF_qd(
      *((_QWORD *)PeekContext + 49),
      (_DWORD)Irp,
      8,
      37,
      (__int64)&WPP_0b4bcd038c3e307675f32cbd8bbc66f1_Traceguids,
      *((_QWORD *)PeekContext + 28),
      v3);
    v4 = -1073741436;
  }
  v17 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( v17 != 2228227 )
  {
    if ( v17 == 4788299 )
      goto LABEL_5;
LABEL_23:
    UsbcCompleteIrp(v5, v4, v6);
    return v4;
  }
  SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( !SecurityContext || WORD1(SecurityContext->SecurityQos) != 54 )
    goto LABEL_23;
LABEL_5:
  v10 = (_NAMED_PIPE_CREATE_PARAMETERS *)*((_QWORD *)PeekContext + 47);
  if ( v10 && LowPart != 2228263 )
    CurrentStackLocation->Parameters.CreatePipe.Parameters = v10;
  if ( LowPart == 2228227 )
    return (unsigned int)DispatchPdoUrb(PeekContext, v6);
  v13 = LowPart - 2228231;
  if ( !v13 )
    goto LABEL_27;
  v14 = v13 - 12;
  if ( v14 )
  {
    v15 = v14 - 12;
    if ( !v15 )
    {
      if ( *(_BYTE *)(v5 + 1376) == 1 )
      {
        v19 = (_DEVICE_OBJECT *)*((_QWORD *)PeekContext + 28);
        PeekContext[407] = 1;
        IoInvalidateDeviceState(v19);
        UsbcDbgBreak(*(struct _DRIVER_OBJECT **)(v5 + 16));
        v4 = -1073741823;
        UsbcCompleteIrp(v5, 3221225473LL, v6);
        return v4;
      }
LABEL_38:
      LOBYTE(Irp) = 4;
      WPP_RECORDER_SF_q(
        *((_QWORD *)PeekContext + 49),
        (_DWORD)Irp,
        2,
        41,
        (__int64)&WPP_0b4bcd038c3e307675f32cbd8bbc66f1_Traceguids,
        *((_QWORD *)PeekContext + 28));
      return (unsigned int)UsbcForwardIrp(v5, *(_QWORD *)(v5 + 32), v6);
    }
    v16 = v15 - 8;
    if ( !v16 )
      return (unsigned int)DispatchPdoIdleNotificationRequest(PeekContext, v6);
    if ( v16 == 3980 )
    {
LABEL_27:
      if ( *(_BYTE *)(v5 + 1376) == 1 )
      {
        if ( !*(_BYTE *)(v5 + 604) && PeekContext[405] == 1 )
        {
          LOBYTE(Irp) = 4;
          WPP_RECORDER_SF_q(
            *((_QWORD *)PeekContext + 49),
            (_DWORD)Irp,
            2,
            40,
            (__int64)&WPP_0b4bcd038c3e307675f32cbd8bbc66f1_Traceguids,
            *((_QWORD *)PeekContext + 28));
          *(_WORD *)(PeekContext + 405) = 0;
          UsbcCompleteIrp(v5, v4, v6);
          return v4;
        }
        PeekContext[406] = 1;
      }
      goto LABEL_38;
    }
    return (unsigned int)UsbcForwardIrp(v5, *(_QWORD *)(v5 + 40), v6);
  }
  if ( PeekContext[404] != 1 || PeekContext[405] != 1 )
    return (unsigned int)UsbcForwardIrp(v5, *(_QWORD *)(v5 + 40), v6);
  LODWORD(CurrentStackLocation->Parameters.Create.SecurityContext->SecurityQos) = 3;
  UsbcCompleteIrp(v5, 0LL, v6);
  return 0LL;
}
