/*
 * XREFs of Controller_StopIdleSynchronous @ 0x1C0014090
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_StopIdleSynchronous(__int64 a1, _BYTE *a2)
{
  __int64 v3; // rax
  __int64 v4; // r8
  __int64 v5; // rsi
  int v6; // ebx

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C00240C0);
  LOBYTE(v4) = 1;
  v5 = *(_QWORD *)(v3 + 24);
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, _QWORD, int, const char *))(WdfFunctions_01015
                                                                                                  + 3504))(
         WdfDriverGlobals,
         *(_QWORD *)(v5 + 16),
         v4,
         0LL,
         3529,
         "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\controller.c");
  if ( v6 >= 0 )
  {
    *a2 = 1;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      0x60u,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
      v5);
  }
  return (unsigned int)v6;
}
