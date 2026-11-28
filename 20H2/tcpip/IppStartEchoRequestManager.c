/*
 * XREFs of IppStartEchoRequestManager @ 0x1C017CD20
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppStartEchoRequestManager(__int64 a1)
{
  PVOID PoolWithTagPriority; // rax
  __int64 v3; // r8
  NTSTATUS Acl; // ebx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  ULONG v8; // eax
  char *PoolWithTag; // rax
  __int64 v10; // r8
  void *Sid; // rsi
  ULONG v12; // r15d
  ACL *v13; // rax
  __int64 v14; // r8
  ACL *v15; // r14
  _OWORD SecurityDescriptor[2]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v17; // [rsp+50h] [rbp-9h]
  __int128 v18; // [rsp+58h] [rbp-1h] BYREF
  __int128 v19; // [rsp+68h] [rbp+Fh]
  __int128 v20; // [rsp+78h] [rbp+1Fh]

  v17 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0xF8uLL, 0x61545754u, NormalPoolPriority);
  *(_QWORD *)(a1 + 20016) = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    Acl = NetioInitializeWorkQueue(a1 + 20072, IppNotifyEchoRequestChangeWorker, 0LL, IppDeviceObject);
    if ( Acl >= 0 )
    {
      RtlInitializeTimerWheel(*(_QWORD *)(a1 + 20016), 8LL, 1LL, 1LL, 0);
      RtlSuspendTimerWheel(*(_QWORD *)(a1 + 20016));
      v6 = (_QWORD *)(a1 + 19896);
      v7 = 7LL;
      do
      {
        v6[1] = v6;
        *v6 = v6;
        v6 += 2;
        --v7;
      }
      while ( v7 );
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 20008));
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 20024));
      *(_DWORD *)(a1 + 20040) = 0;
      *(_DWORD *)(a1 + 20036) = 0x10000;
      *(_BYTE *)(a1 + 20044) = 0;
      *(_DWORD *)(a1 + 20032) = 1;
      Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
      if ( Acl >= 0 )
      {
        v8 = RtlLengthRequiredSid(1u);
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x676E7049u);
        Sid = PoolWithTag;
        if ( PoolWithTag )
        {
          *(_WORD *)PoolWithTag = 257;
          *(_DWORD *)(PoolWithTag + 2) = 0;
          *((_WORD *)PoolWithTag + 3) = 256;
          *((_DWORD *)PoolWithTag + 2) = 0;
          v12 = RtlLengthSid(PoolWithTag) + 16;
          v13 = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)512, v12, 0x676E7049u);
          v15 = v13;
          if ( v13 )
          {
            Acl = RtlCreateAcl(v13, v12, 2u);
            if ( Acl >= 0 )
            {
              Acl = RtlAddAccessAllowedAceEx(v15, 2u, 3u, 0x2001Fu, Sid);
              if ( Acl >= 0 )
              {
                RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v15, 0);
                *((_QWORD *)&v18 + 1) = *(_QWORD *)(a1 + 32);
                *(_QWORD *)&v20 = SecurityDescriptor;
                LODWORD(v19) = 4;
                DWORD2(v20) = v12;
                Acl = NsiSetObjectSecurity(&v18);
                if ( !Acl )
                {
                  _InterlockedIncrement(&IpngpReferenceCount);
                  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19820), 0x20u);
                }
              }
            }
            ExFreePoolWithTag(v15, 0);
          }
          else
          {
            if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v14,
                L"echo request ACL (IPNG)");
            Acl = -1073741670;
          }
          ExFreePoolWithTag(Sid, 0);
          if ( Acl >= 0 )
            return (unsigned int)Acl;
        }
        else
        {
          if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v10,
              L"echo request SID (IPNG)");
          Acl = -1073741670;
        }
      }
      RtlCleanupTimerWheel(*(_QWORD *)(a1 + 20016));
      NetioShutdownWorkQueue(a1 + 20072);
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 20016), 0);
    return (unsigned int)Acl;
  }
  if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v3,
      L"echo request timer table (IPNG)");
  return 3221225626LL;
}
