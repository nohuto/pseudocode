/*
 * XREFs of HidpFdoPowerCompletion @ 0x1C0012F90
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C00074D0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C0008E1C (WPP_RECORDER_SF_qqcd.c)
 *     HidpStartAllPingPongs @ 0x1C0009E24 (HidpStartAllPingPongs.c)
 *     HIDSM_AddEvent @ 0x1C0016C10 (HIDSM_AddEvent.c)
 */

__int64 __fastcall HidpFdoPowerCompletion(__int64 a1, _IRP *a2, __int64 a3, int a4)
{
  signed int Status; // ebp
  __int64 v5; // rbx
  _IRP *v6; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  unsigned __int8 MinorFunction; // al
  unsigned int Options; // ecx
  __int64 v10; // rax
  unsigned int LowPart; // edx
  void *v12; // rcx

  Status = a2->IoStatus.Status;
  v5 = a3;
  v6 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      9,
      54,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids);
  }
  if ( v6->PendingReturned )
    v6->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  if ( *(_BYTE *)(v5 + 24) )
    v5 = *(_QWORD *)(v5 + 96);
  CurrentStackLocation = v6->Tail.Overlay.CurrentStackLocation;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction )
  {
    if ( Status < 0 )
    {
      if ( MinorFunction == 2
        && CurrentStackLocation->Parameters.Create.Options == 1
        && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
      {
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 600), v6, 0x20u);
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(a2) = 5;
          WPP_RECORDER_SF_q(
            *(_QWORD *)(v5 + 632),
            (_DWORD)a2,
            9,
            56,
            (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
            *(_QWORD *)(v5 + 32));
        }
      }
      if ( Status != -1073741536 )
      {
        LOBYTE(a2) = 3;
        WPP_RECORDER_SF_qqcd(
          *(_QWORD *)(v5 + 632),
          (_DWORD)a2,
          9,
          57,
          (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
          *(_QWORD *)(v5 + 32),
          (char)v6,
          CurrentStackLocation->MinorFunction,
          v6->IoStatus.Status);
      }
    }
    else if ( MinorFunction == 2 )
    {
      Options = CurrentStackLocation->Parameters.Create.Options;
      if ( Options )
      {
        if ( Options == 1 && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
        {
          if ( *(_DWORD *)(v5 + 324) != 1 )
          {
            v10 = *(_QWORD *)(v5 + 40);
            *(_DWORD *)(v5 + 324) = 1;
            if ( !*(_BYTE *)(v10 + 296) && !*(_BYTE *)(v5 + 372) )
              HidpStartAllPingPongs(v5 + 32, (int)a2, a3, a4);
          }
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 600), v6, 0x20u);
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(a2) = 5;
            WPP_RECORDER_SF_q(
              *(_QWORD *)(v5 + 632),
              (_DWORD)a2,
              9,
              55,
              (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
              *(_QWORD *)(v5 + 32));
          }
        }
      }
      else
      {
        LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
        *(_DWORD *)(v5 + 320) = LowPart;
        if ( LowPart != 1 || *(_BYTE *)(*(_QWORD *)(v5 + 40) + 297LL) )
        {
          v12 = (void *)(v5 + 664);
          Status = -1073741802;
          v6->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          *(_QWORD *)(v5 + 464) = v6;
        }
        else
        {
          *(_QWORD *)(v5 + 464) = MmBadPointer;
          PoStartNextPowerIrp(v6);
          v12 = (void *)(v5 + 664);
          Status = 0;
        }
        HIDSM_AddEvent(v12);
      }
    }
  }
  else
  {
    if ( Status >= 0 && PoGetSystemWake(v6) )
      *(_BYTE *)(v5 + 340) = 1;
    Status = _InterlockedExchange((volatile __int32 *)(v5 + 336), 7) != 4 ? 0xC0000016 : 0;
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      9,
      58,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids);
  }
  return (unsigned int)Status;
}
