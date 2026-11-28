/*
 * XREFs of USBPORT_Wait @ 0x1C001C7F0
 * Callers:
 *     USBPORT_SyncPowerAndChirpUsb2Ports @ 0x1C00029B8 (USBPORT_SyncPowerAndChirpUsb2Ports.c)
 *     USBPORT_AbortAllTransfers @ 0x1C0005894 (USBPORT_AbortAllTransfers.c)
 *     USBPORTSVC_Wait @ 0x1C00061A0 (USBPORTSVC_Wait.c)
 *     MPf_SuspendController @ 0x1C00064F4 (MPf_SuspendController.c)
 *     USBPORT_InitializeDevice @ 0x1C001EBB4 (USBPORT_InitializeDevice.c)
 *     USBPORT_UserRawResetPort @ 0x1C003E3D0 (USBPORT_UserRawResetPort.c)
 *     USBPORT_UserSendOnePacket @ 0x1C003E894 (USBPORT_UserSendOnePacket.c)
 * Callees:
 *     USBPORT_HighResWait @ 0x1C001C828 (USBPORT_HighResWait.c)
 */

void __fastcall USBPORT_Wait(LARGE_INTEGER a1, unsigned int a2)
{
  __int64 v2; // rbx
  LARGE_INTEGER v3; // rax
  __int64 v4; // r8
  LARGE_INTEGER v5; // rbx
  __int64 v6; // rax
  LARGE_INTEGER v7; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 )
  {
    PerformanceFrequency = a1;
    v2 = a2;
    if ( !(unsigned __int8)USBPORT_HighResWait(a2) )
    {
      v3 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v4 = v2;
      v5.QuadPart = v3.QuadPart + PerformanceFrequency.QuadPart * v2 / 1000;
      Interval.QuadPart = -10000 * v4;
      while ( 1 )
      {
        KeDelayExecutionThread(0, 0, &Interval);
        v7 = KeQueryPerformanceCounter(&PerformanceFrequency);
        if ( v7.QuadPart > v5.QuadPart )
          break;
        PerformanceFrequency.QuadPart /= 1000LL;
        v6 = (v5.QuadPart - v7.QuadPart) / PerformanceFrequency.QuadPart;
        if ( v6 )
          Interval.QuadPart = -10000 * v6;
        else
          Interval.QuadPart = -10000LL;
      }
    }
  }
}
