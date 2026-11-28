/*
 * XREFs of HidpFdoWaitWakeComplete @ 0x1C0013D60
 * Callers:
 *     HidpFdoSendWaitWakeIrp @ 0x1C00136E4 (HidpFdoSendWaitWakeIrp.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0002F30 (__security_check_cookie.c)
 *     TraceLoggingWaitWakeCompletedInSuppressInput @ 0x1C0003364 (TraceLoggingWaitWakeCompletedInSuppressInput.c)
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     CompleteAllCollectionWaitWakeIrps @ 0x1C00123E8 (CompleteAllCollectionWaitWakeIrps.c)
 *     HIDSM_AddEvent @ 0x1C0016C10 (HIDSM_AddEvent.c)
 */

void __fastcall HidpFdoWaitWakeComplete(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        char *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  unsigned __int16 v6; // r9
  __int64 v7; // r8
  signed __int32 v8; // eax
  _WORD *v9; // r11
  __int64 v10; // r8
  unsigned int v11; // r10d
  __int64 v12; // rdx
  _WORD v13[16]; // [rsp+40h] [rbp-58h] BYREF
  _WORD v14[16]; // [rsp+60h] [rbp-38h] BYREF

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      64,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids);
  if ( IoStatus->Status >= 0 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)Context + 421, 0, 0) )
    {
      v6 = 0;
      v7 = MEMORY[0xFFFFF78000000014];
      v8 = _InterlockedCompareExchange((volatile signed __int32 *)Context + 430, 0, 0);
      v9 = (_WORD *)*((_QWORD *)Context + 10);
      v10 = v7 - v8;
      if ( v9 )
      {
        if ( v9 != MmBadPointer )
        {
          v11 = *((_DWORD *)Context + 24);
          if ( v11 )
          {
            do
            {
              if ( v6 >= 0x10u )
                break;
              v12 = v6++;
              v14[v12] = v9[168 * v12 + 5];
              v13[v12] = v9[168 * v12 + 4];
            }
            while ( v6 < v11 );
            if ( v6 )
              TraceLoggingWaitWakeCompletedInSuppressInput(
                (const struct _TlgProvider_t *)Context,
                (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)Context + 428, 0, 0),
                v10,
                (__int64)v14,
                (__int64)v13,
                v6,
                v11,
                Context[1848]);
          }
        }
      }
    }
  }
  *((_QWORD *)Context + 37) = MmBadPointer;
  *((_DWORD *)Context + 76) = 1;
  HIDSM_AddEvent(Context + 632);
  CompleteAllCollectionWaitWakeIrps((__int64)Context, 0);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      65,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids);
}
