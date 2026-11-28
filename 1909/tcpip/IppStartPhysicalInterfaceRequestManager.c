/*
 * XREFs of IppStartPhysicalInterfaceRequestManager @ 0x1C00CE9E0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

__int64 __fastcall IppStartPhysicalInterfaceRequestManager(__int64 a1)
{
  char v2; // r13
  PVOID PoolWithTagPriority; // rax
  NTSTATUS Acl; // ebx
  __int64 v5; // rcx
  __int64 v6; // rdx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  ULONG v9; // eax
  char *PoolWithTag; // rax
  void *Sid; // rsi
  ULONG v12; // r15d
  ACL *v13; // rax
  ACL *v14; // r14
  _BYTE SecurityDescriptor[40]; // [rsp+38h] [rbp-29h] BYREF
  _QWORD v17[7]; // [rsp+60h] [rbp-1h] BYREF

  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  memset(v17, 0, 0x30uLL);
  v2 = 0;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0xF8uLL, 0x61545754u, NormalPoolPriority);
  *(_QWORD *)(a1 + 20560) = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    Acl = NetioInitializeWorkQueue(a1 + 20616, IppPhysicalInterfaceRequestNotificationWorker, 0LL, IppDeviceObject);
    if ( Acl < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    }
    else
    {
      v2 = 1;
      RtlInitializeTimerWheel(*(_QWORD *)(a1 + 20560), 8LL, 1LL, 1LL, 0);
      RtlSuspendTimerWheel(*(_QWORD *)(a1 + 20560));
      v5 = 7LL;
      v6 = 7LL;
      v7 = (_QWORD *)(a1 + 20440);
      do
      {
        v7[1] = v7;
        *v7 = v7;
        v7 += 2;
        --v6;
      }
      while ( v6 );
      v8 = (_QWORD *)(a1 + 20664);
      do
      {
        v8[1] = v8;
        *v8 = v8;
        v8 += 2;
        --v5;
      }
      while ( v5 );
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 20776));
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 20552));
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 20568));
      *(_BYTE *)(a1 + 20584) = 0;
      *(_QWORD *)(a1 + 20576) = 1LL;
      Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
      if ( Acl < 0 )
        goto LABEL_34;
      v9 = RtlLengthRequiredSid(1u);
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v9, 0x676E7049u);
      Sid = PoolWithTag;
      if ( !PoolWithTag )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
          McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
        Acl = -1073741670;
        goto LABEL_34;
      }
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
            v17[1] = *(_QWORD *)(a1 + 32);
            v17[4] = SecurityDescriptor;
            LODWORD(v17[2]) = 26;
            LODWORD(v17[5]) = v12;
            Acl = NsiSetObjectSecurity(v17);
            if ( !Acl )
            {
              _InterlockedIncrement(&IpngpReferenceCount);
              _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17716), 0x80u);
            }
          }
        }
        ExFreePoolWithTag(v14, 0);
      }
      else
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
          McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
        Acl = -1073741670;
      }
      ExFreePoolWithTag(Sid, 0);
    }
    if ( Acl >= 0 )
      return (unsigned int)Acl;
    if ( !v2 )
    {
LABEL_35:
      ExFreePoolWithTag(*(PVOID *)(a1 + 20560), 0);
      return (unsigned int)Acl;
    }
LABEL_34:
    RtlCleanupTimerWheel(*(_QWORD *)(a1 + 20560));
    NetioShutdownWorkQueue(a1 + 20616);
    goto LABEL_35;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  return 3221225626LL;
}
