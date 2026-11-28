/*
 * XREFs of USBPORT_RegisterUSBPortDriver @ 0x1C0021FE0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_WmiDriverEntry @ 0x1C002227C (USBPORT_WmiDriverEntry.c)
 *     memmove @ 0x1C0022B40 (memmove.c)
 *     memset @ 0x1C0022E80 (memset.c)
 */

__int64 __fastcall USBPORT_RegisterUSBPortDriver(_QWORD *a1, unsigned int a2, _QWORD *a3, __int64 a4)
{
  char *PoolWithTag; // rax
  char *v9; // rdi
  size_t v10; // r8
  __int64 v11; // rcx
  int v12; // ebx

  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x430uLL, 0x70627375u);
  v9 = PoolWithTag;
  if ( !PoolWithTag )
    return (unsigned int)-1073741670;
  memset(PoolWithTag, 0, 0x430uLL);
  _InterlockedExchange(&WppInitialized, 1);
  a1[36] = USBPORT_Dispatch;
  a1[29] = USBPORT_Dispatch;
  a1[37] = USBPORT_Dispatch;
  a1[28] = USBPORT_Dispatch;
  a1[16] = USBPORT_Dispatch;
  a1[14] = USBPORT_Dispatch;
  a1[41] = USBPORT_DispatchPnP;
  *(_QWORD *)(a1[6] + 8LL) = USBPORT_PnPAddDevice;
  *((_QWORD *)v9 + 3) = a1[13];
  a1[13] = USBPORT_Unload;
  *(_QWORD *)v9 = a1;
  *((_DWORD *)v9 + 8) = a2;
  if ( a2 < 0x64 )
  {
    v12 = -1073741823;
LABEL_11:
    ExFreePoolWithTag(v9, 0x70627375u);
    return (unsigned int)v12;
  }
  a3[52] = guard_check_icall_nop;
  a3[53] = guard_check_icall_nop;
  a3[54] = &USBPORTSVC_AssertFailure;
  v10 = (-(__int64)(a2 < 0xC8) & 0xFFFFFFFFFFFFFFE0uLL) + 592;
  a3[55] = USBPORTSVC_GetMiniportRegistryKeyValue;
  a3[56] = USBPORTSVC_InvalidateRootHub;
  a3[57] = USBPORTSVC_InvalidateEndpoint;
  a3[58] = USBPORTSVC_CompleteTransfer;
  a3[59] = USBPORTSVC_CompleteIsoTransfer;
  a3[60] = USBPORTSVC_LogEntry;
  a3[61] = USBPORTSVC_MapHwPhysicalToVirtual;
  a3[62] = USBPORTSVC_RequestAsyncCallback;
  a3[63] = USBPORTSVC_ReadWriteConfigSpace;
  a3[64] = USBPORTSVC_Wait;
  a3[65] = USBPORTSVC_InvalidateController;
  a3[66] = USBPORTSVC_BugCheck;
  a3[67] = &USBPORTSVC_NotifyDoubleBuffer;
  if ( a2 >= 0x12C )
  {
    v10 = 872LL;
    a3[97] = USBPORTSVC_RequestAsyncCallbackEx;
    a3[98] = &USBPORTSVC_CancelAsyncCallback;
  }
  if ( a2 >= 0x136 )
  {
    v10 = 1016LL;
    a3[110] = USBPORTSVC_Rh_Complete;
    a3[112] = USBPORTSVC_EtwWrite;
    a3[119] = USBPORTSVC_IsInterruptPerTdEnabled;
    a3[120] = USBPORTSVC_IgnoreResumeSignaling;
  }
  memmove(v9 + 56, a3, v10);
  v12 = USBPORT_WmiDriverEntry(v11, a4, v9);
  if ( v12 < 0 )
    goto LABEL_11;
  ExInterlockedInsertTailList(&USBPORT_MiniportDriverList, (PLIST_ENTRY)(v9 + 8), &USBPORT_GlobalsSpinLock);
  return (unsigned int)v12;
}
