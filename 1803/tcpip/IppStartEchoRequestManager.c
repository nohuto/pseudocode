/*
 * XREFs of IppStartEchoRequestManager @ 0x1C016EB80
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall IppStartEchoRequestManager(__int64 a1)
{
  PVOID PoolWithTagPriority; // rax
  NTSTATUS Acl; // ebx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  ULONG v7; // eax
  char *PoolWithTag; // rax
  void *Sid; // rsi
  ULONG v10; // r15d
  ACL *v11; // rax
  ACL *v12; // r14
  _BYTE SecurityDescriptor[40]; // [rsp+30h] [rbp-29h] BYREF
  _QWORD v14[7]; // [rsp+58h] [rbp-1h] BYREF

  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  memset(v14, 0, 0x30uLL);
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0xF8uLL, 0x61545754u, NormalPoolPriority);
  *(_QWORD *)(a1 + 17920) = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 3221225626LL;
  Acl = NetioInitializeWorkQueue(a1 + 17976, IppNotifyEchoRequestChangeWorker, 0LL, IppDeviceObject);
  if ( Acl >= 0 )
  {
    RtlInitializeTimerWheel(*(_QWORD *)(a1 + 17920), 8LL, 1LL, 1LL, 0);
    RtlSuspendTimerWheel(*(_QWORD *)(a1 + 17920));
    v5 = (_QWORD *)(a1 + 17800);
    v6 = 7LL;
    do
    {
      v5[1] = v5;
      *v5 = v5;
      v5 += 2;
      --v6;
    }
    while ( v6 );
    KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 17912));
    KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 17928));
    *(_DWORD *)(a1 + 17944) = 0;
    *(_DWORD *)(a1 + 17940) = 0x10000;
    *(_BYTE *)(a1 + 17948) = 0;
    *(_DWORD *)(a1 + 17936) = 1;
    Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
    if ( Acl >= 0 )
    {
      v7 = RtlLengthRequiredSid(1u);
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x676E7049u);
      Sid = PoolWithTag;
      if ( PoolWithTag )
      {
        *(_WORD *)PoolWithTag = 257;
        *(_DWORD *)(PoolWithTag + 2) = 0;
        *((_WORD *)PoolWithTag + 3) = 256;
        *((_DWORD *)PoolWithTag + 2) = 0;
        v10 = RtlLengthSid(PoolWithTag) + 16;
        v11 = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)512, v10, 0x676E7049u);
        v12 = v11;
        if ( v11 )
        {
          Acl = RtlCreateAcl(v11, v10, 2u);
          if ( Acl >= 0 )
          {
            Acl = RtlAddAccessAllowedAceEx(v12, 2u, 3u, 0x2001Fu, Sid);
            if ( Acl >= 0 )
            {
              RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v12, 0);
              v14[1] = *(_QWORD *)(a1 + 32);
              v14[4] = SecurityDescriptor;
              LODWORD(v14[2]) = 4;
              LODWORD(v14[5]) = v10;
              Acl = NsiSetObjectSecurity(v14);
              if ( !Acl )
              {
                _InterlockedIncrement(&IpngpReferenceCount);
                _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17724), 0x20u);
              }
            }
          }
          ExFreePoolWithTag(v12, 0);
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
    RtlCleanupTimerWheel(*(_QWORD *)(a1 + 17920));
    NetioShutdownWorkQueue(a1 + 17976);
  }
  ExFreePoolWithTag(*(PVOID *)(a1 + 17920), 0);
  return (unsigned int)Acl;
}
