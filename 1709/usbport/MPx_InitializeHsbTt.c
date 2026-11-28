/*
 * XREFs of MPx_InitializeHsbTt @ 0x1C0022634
 * Callers:
 *     USBPORT_InitializeTT @ 0x1C002247C (USBPORT_InitializeTT.c)
 * Callees:
 *     USBPORT_SetUSBDError @ 0x1C0010038 (USBPORT_SetUSBDError.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C001B418 (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     init_tt @ 0x1C0022720 (init_tt.c)
 *     memset @ 0x1C0027A00 (memset.c)
 *     MPf_UsbxInitHsbTransactionTranslator @ 0x1C002FAC0 (MPf_UsbxInitHsbTransactionTranslator.c)
 */

__int64 __fastcall MPx_InitializeHsbTt(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  _QWORD *v3; // rsi
  int v5; // eax
  unsigned int v7; // ecx
  unsigned int v8; // r15d
  _DWORD *PoolWithTag; // rax
  _DWORD *v10; // rbp
  __int64 v11; // rcx
  int inited; // eax
  int v14; // eax

  v2 = 0;
  v3 = (_QWORD *)(a2 + 88);
  *(_QWORD *)(a2 + 88) = 0LL;
  v5 = *(_DWORD *)(a1 + 1320);
  if ( (v5 & 0x10) == 0 )
    return 0LL;
  if ( (v5 & 0x400) != 0 )
    v7 = *(_DWORD *)(*(_QWORD *)(a1 + 1096) + 688LL);
  else
    v7 = USB2LIB_TtContextSize;
  if ( !v7 || a2 == -88 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v8 = v7;
    *v3 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v7, 0x70627375u);
    v10 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v8);
      *v3 = v10;
      if ( (*(_DWORD *)(a1 + 1320) & 0x400) != 0 )
      {
        inited = MPf_UsbxInitHsbTransactionTranslator(a1, a2);
        v14 = USBPORT_MiniportStatus_TO_USBDStatus(inited);
        return (unsigned int)USBPORT_SetUSBDError(0LL, v14);
      }
      else
      {
        v11 = *(_QWORD *)(a1 + 5264) + 8LL;
        *v10 = 1953784428;
        init_tt(v11, v10 + 2);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v2;
}
