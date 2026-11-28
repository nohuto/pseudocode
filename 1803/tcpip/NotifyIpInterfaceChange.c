/*
 * XREFs of NotifyIpInterfaceChange @ 0x1C01A017C
 * Callers:
 *     WfpRegisterIfAddrChangeCallbacks @ 0x1C0239ECC (WfpRegisterIfAddrChangeCallbacks.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     InternalRegisterChangeNotification @ 0x1C01A0A0C (InternalRegisterChangeNotification.c)
 */

NTSTATUS __stdcall NotifyIpInterfaceChange(
        ADDRESS_FAMILY Family,
        PIPINTERFACE_CHANGE_CALLBACK Callback,
        PVOID CallerContext,
        BOOLEAN InitialNotification,
        HANDLE *NotificationHandle)
{
  _DWORD *PoolWithTag; // rax
  _DWORD *v6; // rbx
  NTSTATUS result; // eax
  __int64 v8; // rax
  NTSTATUS v9; // edi

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x70uLL, 0x70614C4Eu);
  v6 = PoolWithTag;
  if ( !PoolWithTag )
    return -1073741801;
  memset(PoolWithTag, 0, 0x70uLL);
  v6[2] = 7;
  *((_QWORD *)v6 + 6) = v6 + 16;
  *((_QWORD *)v6 + 7) = v6 + 22;
  *((_QWORD *)v6 + 10) = 0LL;
  *((_QWORD *)v6 + 9) = WfpIpv4InterfaceChangeCallback;
  *((_WORD *)v6 + 32) = 2;
  v8 = *((_QWORD *)v6 + 7);
  *(_QWORD *)(v8 + 16) = 0LL;
  *(_WORD *)v8 = 23;
  *(_QWORD *)(v8 + 8) = WfpIpv4InterfaceChangeCallback;
  result = InternalRegisterChangeNotification(2LL, v6, NetioInterfaceChangeCallBack, 0LL);
  v9 = result;
  if ( result >= 0 )
  {
    gWfpIpv4InterfaceChangeNotification = v6;
  }
  else
  {
    ExFreePoolWithTag(v6, 0x70614C4Eu);
    gWfpIpv4InterfaceChangeNotification = 0LL;
    return v9;
  }
  return result;
}
