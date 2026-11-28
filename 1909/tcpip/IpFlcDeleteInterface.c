/*
 * XREFs of IpFlcDeleteInterface @ 0x1C0177330
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x1C00023A8 (_TlgKeywordOn.c)
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppFlushDropQueue @ 0x1C008EF50 (IppFlushDropQueue.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C008F320 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppNotifyInterfaceChange @ 0x1C009A0B0 (IppNotifyInterfaceChange.c)
 *     _TlgWrite @ 0x1C00AEDCC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qqqqq @ 0x1C014E344 (McTemplateK0qqqqq.c)
 *     IppDeleteOffloadEncapsulation @ 0x1C0178838 (IppDeleteOffloadEncapsulation.c)
 *     IppDeleteSitePrefixes @ 0x1C017B778 (IppDeleteSitePrefixes.c)
 *     IppGarbageCollectPaths @ 0x1C017C318 (IppGarbageCollectPaths.c)
 *     IppGarbageCollectRoutes @ 0x1C017C5B4 (IppGarbageCollectRoutes.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C01874CC (IppUnAddressInterfaceUnderLock.c)
 *     IppRemoveCompartment @ 0x1C0188DCC (IppRemoveCompartment.c)
 *     IppCleanupIpsServiceChain @ 0x1C018E1AC (IppCleanupIpsServiceChain.c)
 *     IppResetAllMulticastGroups @ 0x1C0191988 (IppResetAllMulticastGroups.c)
 *     IppDeleteMfes @ 0x1C0192594 (IppDeleteMfes.c)
 *     IppReassemblyInterfaceCleanup @ 0x1C0194A90 (IppReassemblyInterfaceCleanup.c)
 */

__int64 __fastcall IpFlcDeleteInterface(_QWORD *a1)
{
  char *v1; // rbx
  KSPIN_LOCK *v3; // rdi
  __int64 v4; // rsi
  char **v5; // rcx
  void **v6; // rdx
  char **v7; // rdx
  void **v8; // rcx
  _QWORD *v10; // rdx
  const GUID *v11; // r8
  const GUID *v12; // r9
  int v13; // ecx
  int v15; // [rsp+40h] [rbp-69h] BYREF
  int v16; // [rsp+44h] [rbp-65h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE v18; // [rsp+60h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v19; // [rsp+78h] [rbp-31h] BYREF
  char pData[32]; // [rsp+90h] [rbp-19h] BYREF
  char *v21; // [rsp+B0h] [rbp+7h]
  int v22; // [rsp+B8h] [rbp+Fh]
  int v23; // [rsp+BCh] [rbp+13h]
  int *v24; // [rsp+C0h] [rbp+17h]
  int v25; // [rsp+C8h] [rbp+1Fh]
  int v26; // [rsp+CCh] [rbp+23h]
  int *v27; // [rsp+D0h] [rbp+27h]
  int v28; // [rsp+D8h] [rbp+2Fh]
  int v29; // [rsp+DCh] [rbp+33h]

  v1 = (char *)a1[1];
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v19, 0, sizeof(v19));
  v3 = *(KSPIN_LOCK **)v1;
  v4 = *(_QWORD *)(*((_QWORD *)v1 + 14) + 64LL);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB1 & 0x40) != 0 )
    McTemplateK0qqqqq(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INTERFACE_DELETION,
      &MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)v1 + 2),
      *(_DWORD *)v3,
      *(_WORD *)(v4 + 28),
      0,
      0);
  *((_QWORD *)v1 + 16) = *a1;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 17752), &LockHandle);
  while ( *(_DWORD *)(v4 + 17760) )
    ;
  v5 = (char **)*((_QWORD *)v1 + 19);
  if ( v5[1] != v1 + 152 )
    goto LABEL_24;
  v6 = (void **)*((_QWORD *)v1 + 20);
  if ( *v6 != v1 + 152 )
    goto LABEL_24;
  *v6 = v5;
  v5[1] = (char *)v6;
  --*(_DWORD *)(v4 + 17784);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 17736), &v19);
  while ( *(_DWORD *)(v4 + 17744) )
    ;
  KeAcquireInStackQueuedSpinLock(v3 + 18, &LockHandle);
  while ( *((_DWORD *)v3 + 38) )
    ;
  memset(&v18, 0, sizeof(v18));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v1 + 48, &v18);
  while ( *((_DWORD *)v1 + 98) )
    ;
  v1[400] |= 1u;
  IppResetAllMulticastGroups(v1);
  IppUnAddressInterfaceUnderLock(v1);
  IppCleanupIpsServiceChain(v1);
  KeReleaseInStackQueuedSpinLock(&v18);
  v7 = (char **)*((_QWORD *)v1 + 21);
  if ( v7[1] != v1 + 168 || (v8 = (void **)*((_QWORD *)v1 + 22), *v8 != v1 + 168) )
LABEL_24:
    __fastfail(3u);
  *v8 = v7;
  v7[1] = (char *)v8;
  if ( (*((_DWORD *)v3 + 44))-- == 1 )
    IppRemoveCompartment(v3);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v19);
  IppDeleteMfes(v3, v1, 0LL);
  v10 = (_QWORD *)*((_QWORD *)v1 + 40);
  *((_QWORD *)v1 + 40) = 0LL;
  if ( v10 )
    IppFlushDropQueue(*(char **)(*(_QWORD *)v1 + 40LL), v10, 0);
  IppGarbageCollectRoutes(v3);
  IppGarbageCollectPaths(v3);
  IppDeleteSitePrefixes(v3, v1, 2LL);
  IppReassemblyInterfaceCleanup(v1);
  IppDeleteOffloadEncapsulation(v1);
  IppNotifyInterfaceChangeToNlClients((__int64)v1, 2);
  IppNotifyInterfaceChange((__int64)v1, 0, 2, 0LL, 1);
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
  {
    v15 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v1 + 40LL) + 28LL);
    v13 = **((_DWORD **)v1 + 5);
    v23 = 0;
    v26 = 0;
    v29 = 0;
    v21 = v1 + 52;
    v24 = &v15;
    v27 = &v16;
    v16 = v13;
    v22 = 16;
    v25 = 4;
    v28 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D2AAB, v11, v12, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  IppDereferenceInterface(v1);
  return 259LL;
}
