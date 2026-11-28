/*
 * XREFs of IpIpsProviderDetachFromInterface @ 0x1C0163DC0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindInterfaceByLuid @ 0x1C002F878 (IppFindInterfaceByLuid.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppDisableIpsServiceChain @ 0x1C0164EA8 (IppDisableIpsServiceChain.c)
 *     IppEnableIpsServiceChain @ 0x1C0164ED4 (IppEnableIpsServiceChain.c)
 *     IppIpsNotifyNlClients @ 0x1C0165968 (IppIpsNotifyNlClients.c)
 *     IppRemoveIpsClientFromServiceChain @ 0x1C0166080 (IppRemoveIpsClientFromServiceChain.c)
 *     ConvertInterfaceIndexToLuid @ 0x1C01A0378 (ConvertInterfaceIndexToLuid.c)
 */

__int64 __fastcall IpIpsProviderDetachFromInterface(__int64 a1, NET_LUID a2, NET_IFINDEX a3)
{
  __int64 v3; // rsi
  NTSTATUS v4; // ebx
  volatile signed __int32 *InterfaceByLuid; // rax
  volatile signed __int32 *v7; // rdi
  __int64 v8; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  NET_LUID v11; // [rsp+58h] [rbp+10h] BYREF

  v11.Value = a2.Value;
  v3 = *(_QWORD *)(a1 + 16);
  v4 = 0;
  if ( a2.Value || (v4 = ConvertInterfaceIndexToLuid(a3, &v11), v4 >= 0) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 17544), &LockHandle);
    while ( *(_DWORD *)(v3 + 17552) )
      ;
    InterfaceByLuid = IppFindInterfaceByLuid(v3, &v11);
    v7 = InterfaceByLuid;
    if ( InterfaceByLuid && (v8 = *((_QWORD *)InterfaceByLuid + 11)) != 0 )
    {
      IppDisableIpsServiceChain(*((_QWORD *)InterfaceByLuid + 11));
      IppRemoveIpsClientFromServiceChain(v8, a1, 0LL);
      IppIpsNotifyNlClients(v7, 0LL);
      IppEnableIpsServiceChain(v8);
    }
    else
    {
      v4 = -1073741275;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v7 )
      IppDereferenceInterface((PVOID)v7);
  }
  return (unsigned int)v4;
}
