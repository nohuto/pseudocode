/*
 * XREFs of HidpFdoPowerCompletion @ 0x1C00039D0
 * Callers:
 *     <none>
 * Callees:
 *     HidpStartAllPingPongs @ 0x1C0004080 (HidpStartAllPingPongs.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C00041B0 (WPP_RECORDER_SF_qqcd.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006D60 (WPP_RECORDER_SF_q.c)
 *     HIDSM_AddEvent @ 0x1C0007EF0 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall HidpFdoPowerCompletion(__int64 a1, _IRP *a2, __int64 a3)
{
  int Status; // esi
  _IRP *v5; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  unsigned __int8 MinorFunction; // al
  unsigned int Options; // ecx
  __int64 v9; // rax
  unsigned int LowPart; // ecx
  void *v12; // r14

  Status = a2->IoStatus.Status;
  v5 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      9,
      54,
      (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids);
  }
  if ( v5->PendingReturned )
    v5->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  if ( *(_BYTE *)(a3 + 24) )
    a3 = *(_QWORD *)(a3 + 96);
  CurrentStackLocation = v5->Tail.Overlay.CurrentStackLocation;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction )
  {
    if ( Status < 0 )
    {
      if ( MinorFunction == 2
        && CurrentStackLocation->Parameters.Create.Options == 1
        && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
      {
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 600), v5, 0x20u);
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(a2) = 5;
          WPP_RECORDER_SF_q(
            *(_QWORD *)(a3 + 632),
            (_DWORD)a2,
            9,
            56,
            (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids,
            *(_QWORD *)(a3 + 32));
        }
      }
      if ( Status != -1073741536 )
      {
        LOBYTE(a2) = 3;
        WPP_RECORDER_SF_qqcd(
          *(_QWORD *)(a3 + 632),
          (_DWORD)a2,
          9,
          57,
          (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids,
          *(_QWORD *)(a3 + 32),
          (char)v5,
          CurrentStackLocation->MinorFunction,
          v5->IoStatus.Status);
      }
    }
    else if ( MinorFunction == 2 )
    {
      Options = CurrentStackLocation->Parameters.Create.Options;
      if ( Options )
      {
        if ( Options == 1 && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
        {
          if ( *(_DWORD *)(a3 + 324) != 1 )
          {
            v9 = *(_QWORD *)(a3 + 40);
            *(_DWORD *)(a3 + 324) = 1;
            if ( !*(_BYTE *)(v9 + 296) && !*(_BYTE *)(a3 + 372) )
              HidpStartAllPingPongs(a3 + 32);
          }
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 600), v5, 0x20u);
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(a2) = 5;
            WPP_RECORDER_SF_q(
              *(_QWORD *)(a3 + 632),
              (_DWORD)a2,
              9,
              55,
              (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids,
              *(_QWORD *)(a3 + 32));
          }
        }
      }
      else
      {
        LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
        *(_DWORD *)(a3 + 320) = LowPart;
        if ( LowPart != 1 || *(_BYTE *)(*(_QWORD *)(a3 + 40) + 297LL) )
        {
          Status = -1073741802;
          v5->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          *(_QWORD *)(a3 + 464) = v5;
          v12 = (void *)(a3 + 664);
        }
        else
        {
          *(_QWORD *)(a3 + 464) = MmBadPointer;
          PoStartNextPowerIrp(v5);
          Status = 0;
          v12 = (void *)(a3 + 664);
        }
        HIDSM_AddEvent(v12);
      }
    }
  }
  else
  {
    if ( Status >= 0 && PoGetSystemWake(v5) )
      *(_BYTE *)(a3 + 340) = 1;
    Status = -1073741802;
    if ( _InterlockedExchange((volatile __int32 *)(a3 + 336), 7) == 4 )
      Status = 0;
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      9,
      58,
      (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids);
  }
  return (unsigned int)Status;
}
