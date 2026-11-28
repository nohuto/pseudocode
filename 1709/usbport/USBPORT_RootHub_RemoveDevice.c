/*
 * XREFs of USBPORT_RootHub_RemoveDevice @ 0x1C0038320
 * Callers:
 *     USBPORT_PdoPnP @ 0x1C000B5A0 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x1C000C0A0 (USBPORT_FdoPnP.c)
 *     USBPORT_StopDevice @ 0x1C003125C (USBPORT_StopDevice.c)
 * Callees:
 *     USBPORT_DeleteDeviceHandle @ 0x1C0004CCC (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_ClosePipe @ 0x1C0004FE4 (USBPORT_ClosePipe.c)
 *     USBPORT_RemoveDeviceHandle @ 0x1C0005728 (USBPORT_RemoveDeviceHandle.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_Ev_Rh_IntrEp_Close @ 0x1C0037D34 (USBPORT_Ev_Rh_IntrEp_Close.c)
 *     USBPORT_RemoveTTs @ 0x1C003B340 (USBPORT_RemoveTTs.c)
 *     USBPORT_InternalCloseConfiguration @ 0x1C003F284 (USBPORT_InternalCloseConfiguration.c)
 */

void __fastcall USBPORT_RootHub_RemoveDevice(__int64 a1, __int64 a2)
{
  ULONG_PTR v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v4 = *(_QWORD *)(a2 + 64);
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F445052u);
  v5 = *(_QWORD *)(a1 + 64);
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
    USBPORT_Ev_Rh_IntrEp_Close(a1);
    USBPORT_InternalCloseConfiguration(*(_QWORD *)(v4 + 1024), a1);
    USBPORT_ClosePipe(*(_QWORD *)(v4 + 1024), a1, *(_QWORD *)(v4 + 1024) + 80LL);
    USBPORT_RemoveTTs(a1, *(_QWORD *)(v4 + 1024));
    USBPORT_RemoveDeviceHandle(a1, *(struct _KEVENT **)(v4 + 1024), 0xBu, 0);
    USBPORT_DeleteDeviceHandle(a1, *(_QWORD *)(v4 + 1024), 0xBu);
    *(_QWORD *)(v4 + 1024) = 0LL;
  }
}
