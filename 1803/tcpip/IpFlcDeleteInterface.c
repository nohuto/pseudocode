/*
 * XREFs of IpFlcDeleteInterface @ 0x1C0146710
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppNotifyInterfaceChange @ 0x1C007F0A4 (IppNotifyInterfaceChange.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C0082848 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppFlushDropQueue @ 0x1C00920F4 (IppFlushDropQueue.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1C00FA74C (_TlgWrite.c)
 *     McTemplateK0qqqqq @ 0x1C01126E4 (McTemplateK0qqqqq.c)
 *     IppAddInterfaceStats @ 0x1C0147738 (IppAddInterfaceStats.c)
 *     IppSetOffloadEncapsulation @ 0x1C014ABEC (IppSetOffloadEncapsulation.c)
 *     IppDeleteSitePrefixes @ 0x1C014D5BC (IppDeleteSitePrefixes.c)
 *     IppGarbageCollectPaths @ 0x1C014E46C (IppGarbageCollectPaths.c)
 *     IppGarbageCollectRoutes @ 0x1C014E6A4 (IppGarbageCollectRoutes.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C015C8B0 (IppUnAddressInterfaceUnderLock.c)
 *     IppRemoveCompartment @ 0x1C01609B4 (IppRemoveCompartment.c)
 *     IppCleanupIpsServiceChain @ 0x1C0164B80 (IppCleanupIpsServiceChain.c)
 *     IppResetAllMulticastGroups @ 0x1C01674B4 (IppResetAllMulticastGroups.c)
 *     IppDeleteMfes @ 0x1C01681E8 (IppDeleteMfes.c)
 *     IppReassemblyInterfaceCleanup @ 0x1C016AC24 (IppReassemblyInterfaceCleanup.c)
 */

__int64 __fastcall IpFlcDeleteInterface(_QWORD *a1)
{
  char *v2; // rbx
  KSPIN_LOCK *v3; // rdi
  __int64 v4; // rsi
  char **v5; // rdx
  void **v6; // r8
  char **v7; // rdx
  void **v8; // rcx
  _QWORD *v10; // rdx
  const GUID *v11; // r8
  const GUID *v12; // r9
  int v13; // ecx
  int v15; // [rsp+48h] [rbp-C0h] BYREF
  int v16; // [rsp+4Ch] [rbp-BCh] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v18; // [rsp+68h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v19; // [rsp+80h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v20; // [rsp+98h] [rbp-70h] BYREF
  char pData[32]; // [rsp+B8h] [rbp-50h] BYREF
  char *v22; // [rsp+D8h] [rbp-30h]
  int v23; // [rsp+E0h] [rbp-28h]
  int v24; // [rsp+E4h] [rbp-24h]
  int *v25; // [rsp+E8h] [rbp-20h]
  int v26; // [rsp+F0h] [rbp-18h]
  int v27; // [rsp+F4h] [rbp-14h]
  int *v28; // [rsp+F8h] [rbp-10h]
  int v29; // [rsp+100h] [rbp-8h]
  int v30; // [rsp+104h] [rbp-4h]

  v2 = (char *)a1[1];
  v3 = *(KSPIN_LOCK **)v2;
  v4 = *(_QWORD *)(*((_QWORD *)v2 + 14) + 64LL);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
    McTemplateK0qqqqq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INTERFACE_DELETION,
      &MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)v2 + 2),
      *(_DWORD *)v3,
      *(_WORD *)(v4 + 28),
      0,
      0);
  *((_QWORD *)v2 + 16) = *a1;
  ExAcquireFastMutex((PFAST_MUTEX)(v4 + 20280));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 17760), &LockHandle);
  while ( *(_DWORD *)(v4 + 17768) )
    ;
  v5 = (char **)*((_QWORD *)v2 + 19);
  if ( v5[1] != v2 + 152 || (v6 = (void **)*((_QWORD *)v2 + 20), *v6 != v2 + 152) )
    __fastfail(3u);
  *v6 = v5;
  v5[1] = (char *)v6;
  --*(_DWORD *)(v4 + 17792);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppAddInterfaceStats(v2, v4 + 20336);
  ExReleaseFastMutex((PFAST_MUTEX)(v4 + 20280));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 17744), &v20);
  while ( *(_DWORD *)(v4 + 17752) )
    ;
  KeAcquireInStackQueuedSpinLock(v3 + 18, &LockHandle);
  while ( *((_DWORD *)v3 + 38) )
    ;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2 + 48, &v19);
  while ( *((_DWORD *)v2 + 98) )
    ;
  v2[400] |= 1u;
  IppResetAllMulticastGroups(v2);
  IppUnAddressInterfaceUnderLock(v2);
  IppCleanupIpsServiceChain(v2);
  KeReleaseInStackQueuedSpinLock(&v19);
  v7 = (char **)*((_QWORD *)v2 + 21);
  if ( v7[1] != v2 + 168 || (v8 = (void **)*((_QWORD *)v2 + 22), *v8 != v2 + 168) )
    __fastfail(3u);
  *v8 = v7;
  v7[1] = (char *)v8;
  if ( (*((_DWORD *)v3 + 44))-- == 1 )
    IppRemoveCompartment(v3);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v20);
  IppDeleteMfes(v3, v2, 0LL);
  v10 = (_QWORD *)*((_QWORD *)v2 + 40);
  *((_QWORD *)v2 + 40) = 0LL;
  if ( v10 )
    IppFlushDropQueue(*(int **)(*(_QWORD *)v2 + 40LL), v10, 0);
  IppGarbageCollectRoutes(v3);
  IppGarbageCollectPaths(v3);
  IppDeleteSitePrefixes(v3, v2, 2LL);
  IppReassemblyInterfaceCleanup(v2);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2 + 48, &v18);
  while ( *((_DWORD *)v2 + 98) )
    ;
  v2[402] |= 0x40u;
  if ( (v2[402] & 0x30) == 0x10 )
  {
    KeReleaseInStackQueuedSpinLock(&v18);
    IppSetOffloadEncapsulation(v2, 2LL);
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&v18);
  }
  IppNotifyInterfaceChangeToNlClients((__int64)v2, 2);
  IppNotifyInterfaceChange((__int64)v2, 0, 2, 0LL, 1);
  if ( hProvider > 5u
    && (qword_1C01E18A0 & 0x200000000000LL) != 0
    && (qword_1C01E18A8 & 0x200000000000LL) == qword_1C01E18A8 )
  {
    v15 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL);
    v13 = **((_DWORD **)v2 + 5);
    v24 = 0;
    v27 = 0;
    v30 = 0;
    v22 = v2 + 52;
    v25 = &v15;
    v16 = v13;
    v28 = &v16;
    v23 = 16;
    v26 = 4;
    v29 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01B6AB0, v11, v12, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  IppDereferenceInterface(v2);
  return 259LL;
}
