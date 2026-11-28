/*
 * XREFs of MPx_InitializeHsbController @ 0x1C001DCC8
 * Callers:
 *     USBPORT_PnPAddDevice @ 0x1C001A3D0 (USBPORT_PnPAddDevice.c)
 * Callees:
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C0009C3C (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     USBPORT_SetUSBDError @ 0x1C000C4B0 (USBPORT_SetUSBDError.c)
 *     USB2LIB_InitController @ 0x1C001DDA4 (USB2LIB_InitController.c)
 *     memset @ 0x1C0022DC0 (memset.c)
 *     MPf_UsbxInitHsbController @ 0x1C0032710 (MPf_UsbxInitHsbController.c)
 */

__int64 __fastcall MPx_InitializeHsbController(__int64 a1)
{
  int v1; // eax
  _QWORD *v2; // r14
  unsigned int v3; // ebx
  __int64 v5; // rcx
  int v6; // esi
  unsigned int v7; // eax
  unsigned int v8; // r15d
  PVOID PoolWithTag; // rax
  PVOID v10; // rbp
  int inited; // eax
  int v13; // eax

  v1 = *(_DWORD *)(a1 + 1320);
  v2 = (_QWORD *)(a1 + 5264);
  v3 = 0;
  *(_QWORD *)(a1 + 5264) = 0LL;
  if ( (v1 & 0x10) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 1096);
    v6 = *(_DWORD *)(v5 + 60) & 0x410;
    if ( (v1 & 0x400) != 0 )
      v7 = *(_DWORD *)(v5 + 684);
    else
      v7 = USB2LIB_HcContextSize;
    if ( v7 && v2 )
    {
      *v2 = 0LL;
      v8 = v7;
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v7, 0x70627375u);
      v10 = PoolWithTag;
      if ( !PoolWithTag )
        return (unsigned int)-1073741670;
      memset(PoolWithTag, 0, v8);
      *v2 = v10;
      if ( v6 == 16 )
      {
        USB2LIB_InitController(v10);
        return v3;
      }
      if ( v6 == 1040 )
      {
        inited = MPf_UsbxInitHsbController(a1);
        v13 = USBPORT_MiniportStatus_TO_USBDStatus(inited);
        return (unsigned int)USBPORT_SetUSBDError(0LL, v13);
      }
    }
    return (unsigned int)-1073741811;
  }
  return 0LL;
}
