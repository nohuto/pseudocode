/*
 * XREFs of IpIpsProviderAttachToInterface @ 0x1C018B2D0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindInterfaceByLuid @ 0x1C00603C8 (IppFindInterfaceByLuid.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppEnableIpsServiceChain @ 0x1C00BDF20 (IppEnableIpsServiceChain.c)
 *     IppDisableIpsServiceChain @ 0x1C00BDF44 (IppDisableIpsServiceChain.c)
 *     ConvertInterfaceIndexToLuid @ 0x1C00C5B04 (ConvertInterfaceIndexToLuid.c)
 *     IppInsertIpsClientToServiceChain @ 0x1C018DA78 (IppInsertIpsClientToServiceChain.c)
 *     WPP_SF_SDd @ 0x1C018EDC8 (WPP_SF_SDd_ea_1C018EDC8.c)
 *     WPP_SF_SDi @ 0x1C018EE68 (WPP_SF_SDi.c)
 *     WPP_SF_SDid @ 0x1C018EF08 (WPP_SF_SDid.c)
 */

__int64 __fastcall IpIpsProviderAttachToInterface(__int64 a1, NET_LUID a2, NET_IFINDEX a3, int a4, __int64 a5)
{
  __int64 v5; // rdi
  NET_LUID v8; // rax
  int v9; // ebp
  NTSTATUS v10; // eax
  int v11; // r8d
  unsigned int v12; // ebx
  volatile signed __int32 *InterfaceByLuid; // rax
  volatile signed __int32 *v14; // rdi
  PDEVICE_OBJECT v15; // rcx
  int v16; // edx
  __int64 v17; // rsi
  int inserted; // eax
  int v19; // r8d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF
  NET_LUID InterfaceLuid; // [rsp+98h] [rbp+10h] BYREF

  InterfaceLuid.Value = a2.Value;
  v5 = *(_QWORD *)(a1 + 16);
  v8.Value = a2.Value;
  v9 = a1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_SDi(*((_QWORD *)WPP_GLOBAL_Control + 3), 28, a3, a1 + 28, a3, a2.Value);
    v8.Value = InterfaceLuid.Value;
  }
  if ( !v8.Value )
  {
    v10 = ConvertInterfaceIndexToLuid(a3, &InterfaceLuid);
    v12 = v10;
    if ( v10 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 29, v11, v9 + 28, a3, v10);
      }
      return v12;
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 19624), &LockHandle);
  while ( *(_DWORD *)(v5 + 19632) )
    ;
  InterfaceByLuid = IppFindInterfaceByLuid(v5, &InterfaceLuid);
  v14 = InterfaceByLuid;
  if ( InterfaceByLuid )
  {
    v17 = *((_QWORD *)InterfaceByLuid + 11);
    if ( v17 )
    {
      IppDisableIpsServiceChain(*((_QWORD *)InterfaceByLuid + 11));
      inserted = IppInsertIpsClientToServiceChain((_DWORD)v14, v17, v9, a4, a5);
      v12 = inserted;
      if ( inserted < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_SDid(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          32,
          v19,
          v9 + 28,
          *((_DWORD *)v14 + 2),
          InterfaceLuid.Value,
          inserted);
      }
      IppEnableIpsServiceChain(v17);
      goto LABEL_30;
    }
    v12 = -1073741275;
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
    v12 = -1073741275;
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      v16 = 30;
LABEL_18:
      WPP_SF_SDid(*((_QWORD *)v15 + 3), v16, -1073741275, v9 + 28, a3, InterfaceLuid.Value, 37);
    }
  }
LABEL_30:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v14 )
    IppDereferenceInterface((PVOID)v14);
  return v12;
}
