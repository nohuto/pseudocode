/*
 * XREFs of IpIpsProviderDetachFromInterface @ 0x1C018D1E0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C00904B0 (IppFindInterfaceByLuid.c)
 *     ConvertInterfaceIndexToLuid @ 0x1C009EC3C (ConvertInterfaceIndexToLuid.c)
 *     IppEnableIpsServiceChain @ 0x1C00AD294 (IppEnableIpsServiceChain.c)
 *     IppDisableIpsServiceChain @ 0x1C00AD2B8 (IppDisableIpsServiceChain.c)
 *     IppRemoveIpsClientFromServiceChain @ 0x1C0190034 (IppRemoveIpsClientFromServiceChain.c)
 *     WPP_SF_SDd @ 0x1C01905F8 (WPP_SF_SDd_ea_1C01905F8.c)
 *     WPP_SF_SDi @ 0x1C0190698 (WPP_SF_SDi.c)
 *     WPP_SF_SDid @ 0x1C0190738 (WPP_SF_SDid.c)
 */

__int64 __fastcall IpIpsProviderDetachFromInterface(__int64 a1, NET_LUID a2, NET_IFINDEX a3)
{
  __int64 v3; // rdi
  unsigned int v6; // esi
  NET_LUID v7; // rax
  NTSTATUS v8; // eax
  int v9; // r8d
  volatile signed __int32 *InterfaceByLuid; // rax
  volatile signed __int32 *v11; // rbx
  PDEVICE_OBJECT v12; // rcx
  int v13; // edx
  __int64 v14; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF
  NET_LUID InterfaceLuid; // [rsp+98h] [rbp+10h] BYREF

  InterfaceLuid.Value = a2.Value;
  v3 = *(_QWORD *)(a1 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0;
  v7.Value = a2.Value;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_SDi(*((_QWORD *)WPP_GLOBAL_Control + 3), 33, a3, a1 + 28, a3, a2.Value);
    v7.Value = InterfaceLuid.Value;
  }
  if ( !v7.Value )
  {
    v8 = ConvertInterfaceIndexToLuid(a3, &InterfaceLuid);
    v6 = v8;
    if ( v8 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 34, v9, a1 + 28, a3, v8);
      }
      return v6;
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 17528), &LockHandle);
  while ( *(_DWORD *)(v3 + 17536) )
    ;
  InterfaceByLuid = IppFindInterfaceByLuid(v3, &InterfaceLuid);
  v11 = InterfaceByLuid;
  if ( InterfaceByLuid )
  {
    v14 = *((_QWORD *)InterfaceByLuid + 11);
    if ( v14 )
    {
      IppDisableIpsServiceChain(*((_QWORD *)InterfaceByLuid + 11));
      IppRemoveIpsClientFromServiceChain(v11, v14, a1, 0LL);
      IppEnableIpsServiceChain(v14);
    }
    else
    {
      v6 = -1073741275;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        v13 = 36;
        goto LABEL_18;
      }
    }
  }
  else
  {
    v6 = -1073741275;
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      v13 = 35;
LABEL_18:
      WPP_SF_SDid(*((_QWORD *)v12 + 3), v13, -1073741275, a1 + 28, a3, InterfaceLuid.Value, 37);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v11 )
    IppDereferenceInterface((PVOID)v11);
  return v6;
}
