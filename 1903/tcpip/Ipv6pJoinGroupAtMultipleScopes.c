/*
 * XREFs of Ipv6pJoinGroupAtMultipleScopes @ 0x1C00B8978
 * Callers:
 *     Ipv6pAddressInterface @ 0x1C00B8B00 (Ipv6pAddressInterface.c)
 * Callees:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C009AB78 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1C01AB7F8 (Ipv6pLeaveGroupAtMultipleScopes.c)
 */

__int64 __fastcall Ipv6pJoinGroupAtMultipleScopes(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // ebx
  __int64 v4; // rdx
  int v5; // edi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF
  int v9[4]; // [rsp+40h] [rbp-28h] BYREF

  v1 = a1 + 384;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *(IN6_ADDR *)v9 = in6addr_allnodesonlink;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(v1 + 8) )
    ;
  v3 = 1;
  while ( 1 )
  {
    BYTE1(v9[0]) = v3 | BYTE1(v9[0]) & 0xF0;
    v5 = IppFindOrCreateLocalMulticastAddressUnderLock((int)v9, a1, 0LL, &v8);
    if ( v5 < 0 )
      break;
    if ( ++v3 > 2 )
      goto LABEL_6;
  }
  if ( v3 > 1 )
    Ipv6pLeaveGroupAtMultipleScopes(a1, v4, (unsigned int)(v3 - 1));
LABEL_6:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)v5;
}
