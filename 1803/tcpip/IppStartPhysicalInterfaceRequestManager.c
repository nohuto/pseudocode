/*
 * XREFs of IppStartPhysicalInterfaceRequestManager @ 0x1C016E5A0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall IppStartPhysicalInterfaceRequestManager(__int64 a1)
{
  PVOID PoolWithTagPriority; // rax
  NTSTATUS Acl; // ebx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rax
  ULONG v9; // eax
  char *PoolWithTag; // rax
  void *Sid; // rsi
  ULONG v12; // r15d
  ACL *v13; // rax
  ACL *v14; // r14
  _BYTE SecurityDescriptor[40]; // [rsp+30h] [rbp-29h] BYREF
  _QWORD v16[7]; // [rsp+58h] [rbp-1h] BYREF

  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  memset(v16, 0, 0x30uLL);
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0xF8uLL, 0x61545754u, NormalPoolPriority);
  *(_QWORD *)(a1 + 20672) = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 3221225626LL;
  Acl = NetioInitializeWorkQueue(a1 + 20728, IppPhysicalInterfaceRequestNotificationWorker, 0LL, IppDeviceObject);
  if ( Acl >= 0 )
  {
    RtlInitializeTimerWheel(*(_QWORD *)(a1 + 20672), 8LL, 1LL, 1LL, 0);
    RtlSuspendTimerWheel(*(_QWORD *)(a1 + 20672));
    v5 = 7LL;
    v6 = (_QWORD *)(a1 + 20552);
    v7 = 7LL;
    do
    {
      v6[1] = v6;
      *v6 = v6;
      v6 += 2;
      --v7;
    }
    while ( v7 );
    v8 = (_QWORD *)(a1 + 20776);
    do
    {
      v8[1] = v8;
      *v8 = v8;
      v8 += 2;
      --v5;
    }
    while ( v5 );
    KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 20888));
    KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 20664));
    KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 20680));
    *(_DWORD *)(a1 + 20692) = 0;
    *(_BYTE *)(a1 + 20696) = 0;
    *(_DWORD *)(a1 + 20688) = 1;
    Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
    if ( Acl >= 0 )
    {
      v9 = RtlLengthRequiredSid(1u);
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v9, 0x676E7049u);
      Sid = PoolWithTag;
      if ( PoolWithTag )
      {
        *(_WORD *)PoolWithTag = 257;
        *(_DWORD *)(PoolWithTag + 2) = 0;
        *((_WORD *)PoolWithTag + 3) = 256;
        *((_DWORD *)PoolWithTag + 2) = 0;
        v12 = RtlLengthSid(PoolWithTag) + 16;
        v13 = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)512, v12, 0x676E7049u);
        v14 = v13;
        if ( v13 )
        {
          Acl = RtlCreateAcl(v13, v12, 2u);
          if ( Acl >= 0 )
          {
            Acl = RtlAddAccessAllowedAceEx(v14, 2u, 3u, 0x2001Fu, Sid);
            if ( Acl >= 0 )
            {
              RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v14, 0);
              v16[1] = *(_QWORD *)(a1 + 32);
              v16[4] = SecurityDescriptor;
              LODWORD(v16[2]) = 26;
              LODWORD(v16[5]) = v12;
              Acl = NsiSetObjectSecurity(v16);
              if ( !Acl )
              {
                _InterlockedIncrement(&IpngpReferenceCount);
                _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17724), 0x80u);
              }
            }
          }
          ExFreePoolWithTag(v14, 0);
        }
        else
        {
          Acl = -1073741670;
        }
        ExFreePoolWithTag(Sid, 0);
        if ( Acl >= 0 )
          return (unsigned int)Acl;
      }
      else
      {
        Acl = -1073741670;
      }
    }
    RtlCleanupTimerWheel(*(_QWORD *)(a1 + 20672));
    NetioShutdownWorkQueue(a1 + 20728);
  }
  ExFreePoolWithTag(*(PVOID *)(a1 + 20672), 0);
  return (unsigned int)Acl;
}
