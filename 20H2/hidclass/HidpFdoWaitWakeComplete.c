/*
 * XREFs of HidpFdoWaitWakeComplete @ 0x1C001F0F0
 * Callers:
 *     HidpFdoSendWaitWakeIrp @ 0x1C001ECB0 (HidpFdoSendWaitWakeIrp.c)
 * Callees:
 *     CompleteAllCollectionWaitWakeIrps @ 0x1C0004C1C (CompleteAllCollectionWaitWakeIrps.c)
 *     HIDSM_AddEvent @ 0x1C000B520 (HIDSM_AddEvent.c)
 *     __security_check_cookie @ 0x1C0010090 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_ @ 0x1C0016880 (WPP_RECORDER_SF_.c)
 *     TraceLoggingWaitWakeCompletedInSuppressInput @ 0x1C001F9B4 (TraceLoggingWaitWakeCompletedInSuppressInput.c)
 */

void __fastcall HidpFdoWaitWakeComplete(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        __int64 Context,
        PIO_STATUS_BLOCK IoStatus)
{
  unsigned __int16 v6; // r9
  int v7; // r8d
  signed __int32 v8; // eax
  _WORD *v9; // r11
  int v10; // r8d
  unsigned int v11; // r10d
  __int64 v12; // rdx
  _WORD v13[16]; // [rsp+40h] [rbp-68h] BYREF
  _WORD v14[16]; // [rsp+60h] [rbp-48h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      64,
      (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids);
  if ( IoStatus )
  {
    if ( IoStatus->Status >= 0 )
    {
      if ( *(_DWORD *)(Context + 1764) )
      {
        v6 = 0;
        v7 = MEMORY[0xFFFFF78000000014];
        v8 = _InterlockedCompareExchange((volatile signed __int32 *)(Context + 1800), 0, 0);
        v9 = *(_WORD **)(Context + 152);
        v10 = v7 - v8;
        if ( v9 )
        {
          if ( v9 != MmBadPointer )
          {
            v11 = *(_DWORD *)(Context + 168);
            if ( v11 )
            {
              do
              {
                if ( v6 >= 0x10u )
                  break;
                v12 = v6++;
                v14[v12] = v9[200 * v12 + 5];
                v13[v12] = v9[200 * v12 + 4];
              }
              while ( v6 < v11 );
              if ( v6 )
                TraceLoggingWaitWakeCompletedInSuppressInput(
                  Context,
                  _InterlockedCompareExchange((volatile signed __int32 *)(Context + 1792), 0, 0),
                  v10,
                  (unsigned int)v14,
                  (__int64)v13,
                  v6,
                  v11,
                  *(_BYTE *)(Context + 1968));
            }
          }
        }
      }
    }
  }
  *(_QWORD *)(Context + 368) = MmBadPointer;
  *(_DWORD *)(Context + 376) = 1;
  HIDSM_AddEvent((char *)(Context + 704), 2031);
  CompleteAllCollectionWaitWakeIrps(Context, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        5,
        9,
        65,
        (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids);
  }
}
