/*
 * XREFs of IppStartEchoRequestManager @ 0x1C00D0030
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

__int64 __fastcall IppStartEchoRequestManager(__int64 a1)
{
  PVOID PoolWithTagPriority; // rax
  NTSTATUS Acl; // ebx
  _QWORD *v4; // rax
  __int64 v5; // rcx
  ULONG v6; // eax
  char *PoolWithTag; // rax
  void *Sid; // rsi
  ULONG v9; // r15d
  ACL *v10; // rax
  ACL *v11; // r14
  _BYTE SecurityDescriptor[40]; // [rsp+38h] [rbp-29h] BYREF
  _QWORD v14[7]; // [rsp+60h] [rbp-1h] BYREF

  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  memset(v14, 0, 0x30uLL);
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0xF8uLL, 0x61545754u, NormalPoolPriority);
  *(_QWORD *)(a1 + 17912) = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    Acl = NetioInitializeWorkQueue(a1 + 17968, IppNotifyEchoRequestChangeWorker, 0LL, IppDeviceObject);
    if ( Acl >= 0 )
    {
      RtlInitializeTimerWheel(*(_QWORD *)(a1 + 17912), 8LL, 1LL, 1LL, 0);
      RtlSuspendTimerWheel(*(_QWORD *)(a1 + 17912));
      v4 = (_QWORD *)(a1 + 17792);
      v5 = 7LL;
      do
      {
        v4[1] = v4;
        *v4 = v4;
        v4 += 2;
        --v5;
      }
      while ( v5 );
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 17904));
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 17920));
      *(_QWORD *)(a1 + 17932) = 0x10000LL;
      *(_BYTE *)(a1 + 17940) = 0;
      *(_DWORD *)(a1 + 17928) = 1;
      Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
      if ( Acl >= 0 )
      {
        v6 = RtlLengthRequiredSid(1u);
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v6, 0x676E7049u);
        Sid = PoolWithTag;
        if ( PoolWithTag )
        {
          *(_WORD *)PoolWithTag = 257;
          *(_DWORD *)(PoolWithTag + 2) = 0;
          *((_WORD *)PoolWithTag + 3) = 256;
          *((_DWORD *)PoolWithTag + 2) = 0;
          v9 = RtlLengthSid(PoolWithTag) + 16;
          v10 = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)512, v9, 0x676E7049u);
          v11 = v10;
          if ( v10 )
          {
            Acl = RtlCreateAcl(v10, v9, 2u);
            if ( Acl >= 0 )
            {
              Acl = RtlAddAccessAllowedAceEx(v11, 2u, 3u, 0x2001Fu, Sid);
              if ( Acl >= 0 )
              {
                RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v11, 0);
                v14[1] = *(_QWORD *)(a1 + 32);
                v14[4] = SecurityDescriptor;
                LODWORD(v14[2]) = 4;
                LODWORD(v14[5]) = v9;
                Acl = NsiSetObjectSecurity(v14);
                if ( !Acl )
                {
                  _InterlockedAdd(&IpngpReferenceCount, 1u);
                  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17716), 0x20u);
                }
              }
            }
            ExFreePoolWithTag(v11, 0);
          }
          else
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
              McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
            Acl = -1073741670;
          }
          ExFreePoolWithTag(Sid, 0);
          if ( Acl >= 0 )
            return (unsigned int)Acl;
        }
        else
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
            McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
          Acl = -1073741670;
        }
      }
      RtlCleanupTimerWheel(*(_QWORD *)(a1 + 17912));
      NetioShutdownWorkQueue(a1 + 17968);
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 17912), 0);
    return (unsigned int)Acl;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  return 3221225626LL;
}
