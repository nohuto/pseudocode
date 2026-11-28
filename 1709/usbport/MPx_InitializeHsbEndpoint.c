/*
 * XREFs of MPx_InitializeHsbEndpoint @ 0x1C001B058
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x1C0019E90 (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_SetUSBDError @ 0x1C0010038 (USBPORT_SetUSBDError.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C001B418 (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     memset @ 0x1C0027A00 (memset.c)
 *     MPf_UsbxInitHsbEndpoint @ 0x1C002FA58 (MPf_UsbxInitHsbEndpoint.c)
 */

__int64 __fastcall MPx_InitializeHsbEndpoint(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  _QWORD *v4; // rdi
  int v6; // eax
  unsigned int v9; // ecx
  unsigned int v10; // r14d
  PVOID PoolWithTag; // rax
  PVOID v12; // rbp
  unsigned int inited; // eax
  int v15; // eax

  v3 = 0;
  v4 = (_QWORD *)(a2 + 496);
  *(_QWORD *)(a2 + 496) = 0LL;
  v6 = *(_DWORD *)(a1 + 1320);
  if ( (v6 & 0x10) == 0 )
    return 0LL;
  if ( (v6 & 0x400) != 0 )
    v9 = *(_DWORD *)(*(_QWORD *)(a1 + 1096) + 692LL);
  else
    v9 = USB2LIB_EndpointContextSize;
  if ( !v9 || a2 == -496 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v10 = v9;
    *v4 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v9, 0x70627375u);
    v12 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v10);
      *v4 = v12;
      if ( (*(_DWORD *)(a1 + 1320) & 0x400) != 0 )
      {
        inited = MPf_UsbxInitHsbEndpoint(a1, a2, a3);
        v15 = USBPORT_MiniportStatus_TO_USBDStatus(inited);
        return (unsigned int)USBPORT_SetUSBDError(0LL, v15);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v3;
}
