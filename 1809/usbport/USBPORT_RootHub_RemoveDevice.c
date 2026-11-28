/*
 * XREFs of USBPORT_RootHub_RemoveDevice @ 0x1C003AE7C
 * Callers:
 *     USBPORT_FdoPnP @ 0x1C00145AC (USBPORT_FdoPnP.c)
 *     USBPORT_PdoPnP @ 0x1C0014C60 (USBPORT_PdoPnP.c)
 *     USBPORT_StopDevice @ 0x1C0034040 (USBPORT_StopDevice.c)
 * Callees:
 *     USBPORT_DeleteDeviceHandle @ 0x1C0005D7C (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_ClosePipe @ 0x1C000604C (USBPORT_ClosePipe.c)
 *     USBPORT_RemoveDeviceHandle @ 0x1C00064D0 (USBPORT_RemoveDeviceHandle.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_Ev_Rh_IntrEp_Close @ 0x1C003A84C (USBPORT_Ev_Rh_IntrEp_Close.c)
 *     USBPORT_RemoveTTs @ 0x1C003DEE8 (USBPORT_RemoveTTs.c)
 *     USBPORT_InternalCloseConfiguration @ 0x1C004214C (USBPORT_InternalCloseConfiguration.c)
 */

void __fastcall USBPORT_RootHub_RemoveDevice(_QWORD *a1, __int64 a2)
{
  ULONG_PTR v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax

  USBPORT_AssertSig(a1[8], *(_DWORD *)a1[8], 0x4F444648u);
  v4 = *(_QWORD *)(a2 + 64);
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F445052u);
  v5 = a1[8];
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 1836214386;
    v7 = *(_QWORD *)(v4 + 1024);
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_QWORD *)(v6 + 8) = v7;
  }
  if ( *(_QWORD *)(v4 + 1024) )
  {
    USBPORT_Ev_Rh_IntrEp_Close((__int64)a1);
    USBPORT_InternalCloseConfiguration(*(_QWORD *)(v4 + 1024), a1);
    USBPORT_ClosePipe(*(_QWORD *)(v4 + 1024), a1, *(_QWORD *)(v4 + 1024) + 80LL);
    USBPORT_RemoveTTs(a1, *(_QWORD *)(v4 + 1024));
    USBPORT_RemoveDeviceHandle((__int64)a1, *(struct _KEVENT **)(v4 + 1024), 0xBu, 0, 1);
    USBPORT_DeleteDeviceHandle((__int64)a1, *(_QWORD *)(v4 + 1024), 0xBu);
    *(_QWORD *)(v4 + 1024) = 0LL;
  }
}
