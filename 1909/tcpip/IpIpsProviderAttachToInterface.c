/*
 * XREFs of IpIpsProviderAttachToInterface @ 0x1C018C4F0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C0091B80 (IppFindInterfaceByLuid.c)
 *     ConvertInterfaceIndexToLuid @ 0x1C00A030C (ConvertInterfaceIndexToLuid.c)
 *     IppEnableIpsServiceChain @ 0x1C00AE9B4 (IppEnableIpsServiceChain.c)
 *     IppDisableIpsServiceChain @ 0x1C00AE9D8 (IppDisableIpsServiceChain.c)
 *     IppInsertIpsClientToServiceChain @ 0x1C018ECA4 (IppInsertIpsClientToServiceChain.c)
 *     WPP_SF_SDd @ 0x1C018FFE8 (WPP_SF_SDd_ea_1C018FFE8.c)
 *     WPP_SF_SDi @ 0x1C0190088 (WPP_SF_SDi.c)
 *     WPP_SF_SDid @ 0x1C0190128 (WPP_SF_SDid.c)
 */

__int64 __fastcall IpIpsProviderAttachToInterface(__int64 a1, NET_LUID a2, NET_IFINDEX a3, int a4, __int64 a5)
{
  __int64 v5; // rdi
  int v6; // r14d
  NET_LUID v9; // rax
  NTSTATUS v10; // eax
  int v11; // r8d
  int inserted; // ebx
  volatile signed __int32 *InterfaceByLuid; // rax
  volatile signed __int32 *v14; // rdi
  PDEVICE_OBJECT v15; // rcx
  int v16; // edx
  __int64 v17; // rsi
  int v18; // r8d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF
  NET_LUID InterfaceLuid; // [rsp+98h] [rbp+38h] BYREF

  InterfaceLuid.Value = a2.Value;
  v5 = *(_QWORD *)(a1 + 16);
  v6 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9.Value = a2.Value;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_SDi(*((_QWORD *)WPP_GLOBAL_Control + 3), 28, a3, a1 + 28, a3, a2.Value);
    v9.Value = InterfaceLuid.Value;
  }
  if ( !v9.Value )
  {
    v10 = ConvertInterfaceIndexToLuid(a3, &InterfaceLuid);
    inserted = v10;
    if ( v10 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 29, v11, v6 + 28, a3, v10);
      }
      return (unsigned int)inserted;
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 17528), &LockHandle);
  while ( *(_DWORD *)(v5 + 17536) )
    ;
  InterfaceByLuid = IppFindInterfaceByLuid(v5, &InterfaceLuid);
  v14 = InterfaceByLuid;
  if ( InterfaceByLuid )
  {
    v17 = *((_QWORD *)InterfaceByLuid + 11);
    if ( v17 )
    {
      IppDisableIpsServiceChain(*((_QWORD *)InterfaceByLuid + 11));
      inserted = IppInsertIpsClientToServiceChain((_DWORD)v14, v17, v6, a4, a5);
      if ( inserted < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_SDid(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          32,
          v18,
          v6 + 28,
          *((_DWORD *)v14 + 2),
          InterfaceLuid.Value,
          inserted);
      }
      IppEnableIpsServiceChain(v17);
      goto LABEL_30;
    }
    inserted = -1073741275;
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      v16 = 31;
      goto LABEL_18;
    }
  }
  else
  {
    inserted = -1073741275;
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      v16 = 30;
LABEL_18:
      WPP_SF_SDid(*((_QWORD *)v15 + 3), v16, -1073741275, v6 + 28, a3, InterfaceLuid.Value, 37);
    }
  }
LABEL_30:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v14 )
    IppDereferenceInterface((PVOID)v14);
  return (unsigned int)inserted;
}
