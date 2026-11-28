/*
 * XREFs of IpFlcDeleteInterface @ 0x1C0175EC0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppNotifyInterfaceChange @ 0x1C00A57F4 (IppNotifyInterfaceChange.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C00BCFB8 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppSetOffloadEncapsulation @ 0x1C00BD0F0 (IppSetOffloadEncapsulation.c)
 *     _TlgWrite @ 0x1C00BE320 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00BE3C4 (_TlgKeywordOn.c)
 *     IppFlushDropQueue @ 0x1C00CCBE4 (IppFlushDropQueue.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qqqqq @ 0x1C014B958 (McTemplateK0qqqqq.c)
 *     IppDeleteSitePrefixes @ 0x1C017A29C (IppDeleteSitePrefixes.c)
 *     IppGarbageCollectPaths @ 0x1C017AB60 (IppGarbageCollectPaths.c)
 *     IppGarbageCollectRoutes @ 0x1C017ADE0 (IppGarbageCollectRoutes.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C0185DEC (IppUnAddressInterfaceUnderLock.c)
 *     IppRemoveCompartment @ 0x1C0187C5C (IppRemoveCompartment.c)
 *     IppCleanupIpsServiceChain @ 0x1C018CFFC (IppCleanupIpsServiceChain.c)
 *     IppResetAllMulticastGroups @ 0x1C0190824 (IppResetAllMulticastGroups.c)
 *     IppDeleteMfes @ 0x1C01915AC (IppDeleteMfes.c)
 *     IppReassemblyInterfaceCleanup @ 0x1C0193980 (IppReassemblyInterfaceCleanup.c)
 */

__int64 __fastcall IpFlcDeleteInterface(_QWORD *a1)
{
  char *v2; // rbx
  KSPIN_LOCK *v3; // rdi
  __int64 v4; // rsi
  char **v5; // rcx
  void **v6; // rdx
  char **v7; // rdx
  void **v8; // rax
  _QWORD *v10; // rdx
  const GUID *v11; // r8
  const GUID *v12; // r9
  int v13; // ecx
  int v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+44h] [rbp-BCh] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v18; // [rsp+60h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v19; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v20; // [rsp+90h] [rbp-70h] BYREF
  char pData[32]; // [rsp+B0h] [rbp-50h] BYREF
  char *v22; // [rsp+D0h] [rbp-30h]
  int v23; // [rsp+D8h] [rbp-28h]
  int v24; // [rsp+DCh] [rbp-24h]
  int *v25; // [rsp+E0h] [rbp-20h]
  int v26; // [rsp+E8h] [rbp-18h]
  int v27; // [rsp+ECh] [rbp-14h]
  int *v28; // [rsp+F0h] [rbp-10h]
  int v29; // [rsp+F8h] [rbp-8h]
  int v30; // [rsp+FCh] [rbp-4h]

  v2 = (char *)a1[1];
  v3 = *(KSPIN_LOCK **)v2;
  v4 = *(_QWORD *)(*((_QWORD *)v2 + 14) + 64LL);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F31 & 0x40) != 0 )
    McTemplateK0qqqqq(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INTERFACE_DELETION,
      &MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)v2 + 2),
      *(_DWORD *)v3,
      *(_WORD *)(v4 + 28),
      0,
      0);
  *((_QWORD *)v2 + 16) = *a1;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 19856), &LockHandle);
  while ( *(_DWORD *)(v4 + 19864) )
    ;
  v5 = (char **)*((_QWORD *)v2 + 19);
  if ( v5[1] != v2 + 152 )
    goto LABEL_29;
  v6 = (void **)*((_QWORD *)v2 + 20);
  if ( *v6 != v2 + 152 )
    goto LABEL_29;
  *v6 = v5;
  v5[1] = (char *)v6;
  --*(_DWORD *)(v4 + 19888);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 19840), &v20);
  while ( *(_DWORD *)(v4 + 19848) )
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
LABEL_29:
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
    IppFlushDropQueue(*(char **)(*(_QWORD *)v2 + 40LL), v10, 0);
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
    IppSetOffloadEncapsulation((__int64)v2, 2);
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&v18);
  }
  IppNotifyInterfaceChangeToNlClients((__int64)v2, 2);
  IppNotifyInterfaceChange((__int64)v2, 0, 2, 0LL, 1);
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
  {
    v15 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL);
    v13 = **((_DWORD **)v2 + 5);
    v24 = 0;
    v27 = 0;
    v30 = 0;
    v22 = v2 + 52;
    v25 = &v15;
    v28 = &v16;
    v16 = v13;
    v23 = 16;
    v26 = 4;
    v29 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D04D3, v11, v12, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  IppDereferenceInterface(v2);
  return 259LL;
}
