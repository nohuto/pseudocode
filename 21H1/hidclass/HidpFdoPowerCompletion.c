/*
 * XREFs of HidpFdoPowerCompletion @ 0x1C0004F90
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qqcd @ 0x1C0009310 (WPP_RECORDER_SF_qqcd.c)
 *     HidpStartAllPingPongs @ 0x1C0009420 (HidpStartAllPingPongs.c)
 *     HIDSM_AddEvent @ 0x1C000B0D0 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_q @ 0x1C000C320 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C0014600 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall HidpFdoPowerCompletion(__int64 a1, _IRP *a2, __int64 a3)
{
  int Status; // edi
  _IRP *v5; // rbp
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  unsigned __int8 MinorFunction; // al
  unsigned int Options; // ecx
  __int64 v9; // rax
  unsigned int LowPart; // ecx

  Status = a2->IoStatus.Status;
  v5 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      9,
      54,
      (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids);
  }
  if ( v5->PendingReturned )
    v5->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  if ( *(_BYTE *)(a3 + 24) )
    a3 = *(_QWORD *)(a3 + 96);
  CurrentStackLocation = v5->Tail.Overlay.CurrentStackLocation;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( !MinorFunction )
  {
    if ( Status >= 0 && PoGetSystemWake(v5) )
      *(_BYTE *)(a3 + 412) = 1;
    Status = -1073741802;
    if ( _InterlockedExchange((volatile __int32 *)(a3 + 408), 7) == 4 )
      Status = 0;
    goto LABEL_40;
  }
  if ( Status < 0 )
  {
    if ( MinorFunction == 2
      && CurrentStackLocation->Parameters.Create.Options == 1
      && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
    {
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 672), v5, 0x20u);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(a2) = 5;
          WPP_RECORDER_SF_q(
            *(_QWORD *)(a3 + 704),
            (_DWORD)a2,
            9,
            56,
            (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids,
            *(_QWORD *)(a3 + 32));
        }
      }
    }
    if ( Status != -1073741536 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (unsigned int)Status;
      LOBYTE(a2) = 3;
      WPP_RECORDER_SF_qqcd(
        *(_QWORD *)(a3 + 704),
        (_DWORD)a2,
        9,
        57,
        (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids,
        *(_QWORD *)(a3 + 32),
        (char)v5,
        CurrentStackLocation->MinorFunction,
        v5->IoStatus.Status);
    }
    goto LABEL_40;
  }
  if ( MinorFunction != 2 )
    goto LABEL_40;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( !Options )
  {
    LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    *(_DWORD *)(a3 + 392) = LowPart;
    if ( LowPart != 1 || *(_BYTE *)(*(_QWORD *)(a3 + 40) + 297LL) )
    {
      Status = -1073741802;
      v5->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      *(_QWORD *)(a3 + 536) = v5;
      HIDSM_AddEvent((PVOID)(a3 + 736));
    }
    else
    {
      *(_QWORD *)(a3 + 536) = MmBadPointer;
      PoStartNextPowerIrp(v5);
      Status = 0;
      HIDSM_AddEvent((PVOID)(a3 + 736));
    }
    goto LABEL_40;
  }
  if ( Options != 1 || CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 1 )
  {
LABEL_40:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(a2) = 5;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)a2,
        9,
        58,
        (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids);
    }
    return (unsigned int)Status;
  }
  if ( *(_DWORD *)(a3 + 396) != 1 )
  {
    v9 = *(_QWORD *)(a3 + 40);
    *(_DWORD *)(a3 + 396) = 1;
    if ( !*(_BYTE *)(v9 + 296) && !*(_BYTE *)(a3 + 444) )
      HidpStartAllPingPongs(a3 + 32, 1LL);
  }
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 672), v5, 0x20u);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(a2) = 5;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a3 + 704),
        (_DWORD)a2,
        9,
        55,
        (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids,
        *(_QWORD *)(a3 + 32));
    }
    goto LABEL_40;
  }
  return (unsigned int)Status;
}
