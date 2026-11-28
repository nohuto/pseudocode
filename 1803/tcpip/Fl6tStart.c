/*
 * XREFs of Fl6tStart @ 0x1C0197EC0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     FlpDereferenceDriver @ 0x1C018CBD4 (FlpDereferenceDriver.c)
 *     FlpInitializeProviderState @ 0x1C018CC94 (FlpInitializeProviderState.c)
 *     FlEtInitializeCallouts @ 0x1C0198860 (FlEtInitializeCallouts.c)
 *     FlEtUninitializeCallouts @ 0x1C0198978 (FlEtUninitializeCallouts.c)
 */

__int64 Fl6tStart()
{
  __int64 result; // rax
  NTSTATUS v1; // ebx
  PSID Sid; // rbp
  SIZE_T v3; // rsi
  ACL *PoolWithTag; // rax
  ACL *v5; // rbx
  NTSTATUS Acl; // edi
  ACL *v7; // rcx
  NTSTATUS v8; // eax
  _BYTE SecurityDescriptor[40]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v10[7]; // [rsp+58h] [rbp-40h] BYREF

  memset(v10, 0, 0x30uLL);
  FlTeredoInterface = 0LL;
  result = FlpInitializeProviderState((__int64)&Fl6tpProviderState);
  if ( (int)result >= 0 )
  {
    Fl6tpDlAddressBlockPool = FsbCreatePool(64LL, 0LL, 1144417350LL, 0LL);
    if ( !Fl6tpDlAddressBlockPool )
      return 3221225626LL;
    _InterlockedExchange(&Fl6tIpIdentifier, 0);
    result = FlEtInitializeCallouts();
    if ( (int)result >= 0 )
    {
      v1 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
      if ( v1 < 0 )
      {
LABEL_17:
        FlEtUninitializeCallouts();
        return (unsigned int)v1;
      }
      Sid = SeExports->SeWorldSid;
      v3 = RtlLengthSid(Sid) + 16;
      PoolWithTag = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)512, v3, 0x676E6C46u);
      v5 = PoolWithTag;
      if ( !PoolWithTag )
      {
        v1 = -1073741670;
        goto LABEL_17;
      }
      Acl = RtlCreateAcl(PoolWithTag, v3, 2u);
      v7 = v5;
      if ( Acl < 0 )
        goto LABEL_9;
      Acl = RtlAddAccessAllowedAceEx(v5, 2u, 3u, 0x2001Fu, Sid);
      if ( Acl < 0 || (Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v5, 0), Acl < 0) )
      {
        v7 = v5;
LABEL_9:
        ExFreePoolWithTag(v7, 0x676E6C46u);
LABEL_10:
        v1 = Acl;
        goto LABEL_17;
      }
      LODWORD(v10[2]) = 0;
      v10[1] = &NPI_MS_FL6T_MODULEID;
      LODWORD(v10[5]) = v3;
      v10[4] = SecurityDescriptor;
      Acl = NsiSetObjectSecurity(v10);
      ExFreePoolWithTag(v5, 0x676E6C46u);
      if ( Acl )
        goto LABEL_10;
      v8 = NmrRegisterProvider(&stru_1C01E1800, &stru_1C01E1800, &qword_1C01E1848);
      if ( v8 < 0 )
      {
        v1 = v8;
        goto LABEL_17;
      }
      _InterlockedIncrement(&FlpReferenceCount);
      v1 = NmrRegisterProvider(&stru_1C01E1598, &stru_1C01E1598, &qword_1C01E15E0);
      if ( v1 < 0 )
      {
        FlEtUninitializeCallouts();
        NmrDeregisterProvider(qword_1C01E1848);
        NmrWaitForProviderDeregisterComplete(qword_1C01E1848);
        FlpDereferenceDriver();
        qword_1C01E1848 = 0LL;
        return (unsigned int)v1;
      }
      _InterlockedIncrement(&FlpReferenceCount);
      FlStartedModules |= 4uLL;
      return 0LL;
    }
  }
  return result;
}
