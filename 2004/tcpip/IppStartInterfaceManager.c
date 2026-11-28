/*
 * XREFs of IppStartInterfaceManager @ 0x1C0154080
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInitializeLockedList @ 0x1C014D4A4 (IppInitializeLockedList.c)
 */

__int64 __fastcall IppStartInterfaceManager(__int64 a1)
{
  void *Sid; // rdi
  ACL *v2; // r14
  bool v4; // zf
  NTSTATUS Acl; // ebx
  ULONG v6; // eax
  _DWORD *PoolWithTag; // rax
  __int64 v8; // r8
  SIZE_T v9; // r15
  ACL *v10; // rax
  __int64 v11; // r8
  _OWORD SecurityDescriptor[2]; // [rsp+38h] [rbp-19h] BYREF
  __int64 v14; // [rsp+58h] [rbp+7h]
  __int128 v15; // [rsp+60h] [rbp+Fh] BYREF
  __int128 v16; // [rsp+70h] [rbp+1Fh]
  __int128 v17; // [rsp+80h] [rbp+2Fh]

  Sid = 0LL;
  v14 = 0LL;
  v2 = 0LL;
  v4 = *(_DWORD *)(a1 + 24) == 41;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( !v4 )
    goto LABEL_16;
  NsiResetPersistentSetting(*(_QWORD *)(a1 + 32), 25LL, 0LL, 0LL);
  Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  if ( Acl < 0 )
    return (unsigned int)Acl;
  v6 = RtlLengthRequiredSid(1u);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v6, 0x676E7049u);
  Sid = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v8,
        L"interface manager SID (IPNG)");
    return (unsigned int)-1073741670;
  }
  *PoolWithTag = 257;
  PoolWithTag[1] = 0x1000000;
  PoolWithTag[2] = 0;
  v9 = RtlLengthSid(PoolWithTag) + 16;
  v10 = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)512, v9, 0x676E7049u);
  v2 = v10;
  if ( v10 )
  {
    Acl = RtlCreateAcl(v10, v9, 2u);
    if ( Acl < 0
      || (Acl = RtlAddAccessAllowedAceEx(v2, 2u, 3u, 0x2001Fu, Sid), Acl < 0)
      || (RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v2, 0),
          *((_QWORD *)&v15 + 1) = *(_QWORD *)(a1 + 32),
          *(_QWORD *)&v17 = SecurityDescriptor,
          LODWORD(v16) = 25,
          DWORD2(v17) = v9,
          (Acl = NsiSetObjectSecurity(&v15)) != 0) )
    {
LABEL_17:
      if ( v2 )
        ExFreePoolWithTag(v2, 0);
      goto LABEL_19;
    }
LABEL_16:
    KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 18128));
    *(_DWORD *)(a1 + 18136) = 0;
    IppInitializeLockedList(a1 + 17752);
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17716), 0x2000u);
    Acl = 0;
    goto LABEL_17;
  }
  if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v11,
      L"interface manager ACL (IPNG)");
  Acl = -1073741670;
LABEL_19:
  if ( Sid )
    ExFreePoolWithTag(Sid, 0);
  return (unsigned int)Acl;
}
