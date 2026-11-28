/*
 * XREFs of IpIpsProviderDetachFromInterface @ 0x1C016E200
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C0091620 (IppFindInterfaceByLuid.c)
 *     IppDisableIpsServiceChain @ 0x1C016FEF0 (IppDisableIpsServiceChain.c)
 *     IppEnableIpsServiceChain @ 0x1C016FF20 (IppEnableIpsServiceChain.c)
 *     IppRemoveIpsClientFromServiceChain @ 0x1C01720D8 (IppRemoveIpsClientFromServiceChain.c)
 *     WPP_SF_SDd @ 0x1C01726F0 (WPP_SF_SDd_ea_1C01726F0.c)
 *     WPP_SF_SDi @ 0x1C0172790 (WPP_SF_SDi.c)
 *     WPP_SF_SDid @ 0x1C0172834 (WPP_SF_SDid.c)
 *     ConvertInterfaceIndexToLuid @ 0x1C01AEA3C (ConvertInterfaceIndexToLuid.c)
 */

__int64 __fastcall IpIpsProviderDetachFromInterface(__int64 a1, NET_LUID a2, NET_IFINDEX a3)
{
  __int64 v3; // rsi
  unsigned int v5; // edi
  NET_LUID v7; // rax
  NTSTATUS v8; // eax
  int v9; // r8d
  volatile signed __int32 *InterfaceByLuid; // rax
  volatile signed __int32 *v11; // rbx
  PDEVICE_OBJECT v12; // rcx
  int v13; // edx
  __int64 v14; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF
  NET_LUID InterfaceLuid; // [rsp+98h] [rbp+10h] BYREF

  InterfaceLuid.Value = a2.Value;
  v3 = *(_QWORD *)(a1 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 0;
  v7.Value = a2.Value;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_SDi(*((_QWORD *)WPP_GLOBAL_Control + 3), 36, a3, a1 + 28, a3, a2.Value);
    v7.Value = InterfaceLuid.Value;
  }
  if ( !v7.Value )
  {
    v8 = ConvertInterfaceIndexToLuid(a3, &InterfaceLuid);
    v5 = v8;
    if ( v8 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 37, v9, a1 + 28, a3, v8);
      }
      return v5;
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 17528), &LockHandle);
  while ( *(_DWORD *)(v3 + 17536) )
    ;
  InterfaceByLuid = IppFindInterfaceByLuid(v3, &InterfaceLuid);
  v11 = InterfaceByLuid;
  if ( InterfaceByLuid )
  {
    v14 = *((_QWORD *)InterfaceByLuid + 12);
    if ( v14 )
    {
      IppDisableIpsServiceChain(*((_QWORD *)InterfaceByLuid + 12));
      IppRemoveIpsClientFromServiceChain(v11, v14, a1, 0LL);
      IppEnableIpsServiceChain(v14);
    }
    else
    {
      v5 = -1073741275;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        v13 = 39;
        goto LABEL_18;
      }
    }
  }
  else
  {
    v5 = -1073741275;
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      v13 = 38;
LABEL_18:
      WPP_SF_SDid(*((_QWORD *)v12 + 3), v13, -1073741275, a1 + 28, a3, InterfaceLuid.Value, 37);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v11 )
    IppDereferenceInterface((PVOID)v11);
  return v5;
}
