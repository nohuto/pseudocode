/*
 * XREFs of EQoSCreateSecurityDescriptor @ 0x1C022C904
 * Callers:
 *     EQoSDaclDeviceObject @ 0x1C022CC10 (EQoSDaclDeviceObject.c)
 * Callees:
 *     WPP_SF_d @ 0x1C00F02D8 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C00F1850 (WPP_SF_Dd.c)
 */

__int64 __fastcall EQoSCreateSecurityDescriptor(PSECURITY_DESCRIPTOR SecurityDescriptor, __int64 a2, ACCESS_MASK a3)
{
  NTSTATUS v5; // eax
  NTSTATUS Acl; // ebx
  ULONG v7; // ebx
  PSID *v8; // rdi
  __int64 v9; // rbp
  ULONG v10; // eax
  ACL *PoolWithTagPriority; // rax
  ACL *v12; // rbp
  __int64 v14; // rcx
  unsigned __int16 v15; // dx
  int v16; // r9d
  GENERIC_MAPPING *FileObjectGenericMapping; // r15
  unsigned int i; // edi
  NTSTATUS v19; // eax
  NTSTATUS v20; // eax
  PDEVICE_OBJECT v21; // r10
  ACCESS_MASK AccessMask; // [rsp+60h] [rbp+18h] BYREF

  AccessMask = a3;
  v5 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  Acl = v5;
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x11u,
        (__int64)&WPP_6aaab0aca0c53a2e97b335ae3accf477_Traceguids,
        v5);
    }
    return (unsigned int)Acl;
  }
  v7 = 8;
  v8 = (PSID *)(a2 + 8);
  v9 = 5LL;
  do
  {
    v10 = RtlLengthSid(*v8);
    v8 += 2;
    v7 += v10 + 8;
    --v9;
  }
  while ( v9 );
  PoolWithTagPriority = (ACL *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v7, 0x78535145u, LowPoolPriority);
  v12 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    Acl = RtlCreateAcl(PoolWithTagPriority, v7, 2u);
    if ( Acl >= 0 )
    {
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      for ( i = 0; i < 5; ++i )
      {
        AccessMask = *(_DWORD *)a2;
        RtlMapGenericMask(&AccessMask, FileObjectGenericMapping);
        v19 = RtlAddAccessAllowedAce(v12, 2u, AccessMask, *(PSID *)(a2 + 8));
        Acl = v19;
        if ( v19 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x14u,
              (__int64)&WPP_6aaab0aca0c53a2e97b335ae3accf477_Traceguids,
              i,
              v19);
          }
          goto LABEL_39;
        }
        a2 += 16LL;
      }
      v20 = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v12, 0);
      Acl = v20;
      if ( v20 >= 0 )
      {
        v20 = RtlSetOwnerSecurityDescriptor(SecurityDescriptor, SeExports->SeLocalSystemSid, 0);
        Acl = v20;
        if ( v20 >= 0 )
          return 0LL;
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          v15 = 22;
          goto LABEL_28;
        }
      }
      else
      {
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          v15 = 21;
LABEL_28:
          v14 = *((_QWORD *)v21 + 3);
          v16 = v20;
          goto LABEL_19;
        }
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      v14 = *((_QWORD *)WPP_GLOBAL_Control + 3);
      v15 = 19;
      v16 = Acl;
LABEL_19:
      WPP_SF_d(v14, v15, (__int64)&WPP_6aaab0aca0c53a2e97b335ae3accf477_Traceguids, v16);
    }
LABEL_39:
    ExFreePoolWithTag(v12, 0x78535145u);
    return (unsigned int)Acl;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, (__int64)&WPP_6aaab0aca0c53a2e97b335ae3accf477_Traceguids, v7);
  }
  return 3221225626LL;
}
