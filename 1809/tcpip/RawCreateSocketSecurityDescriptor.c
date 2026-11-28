/*
 * XREFs of RawCreateSocketSecurityDescriptor @ 0x1C00DE808
 * Callers:
 *     RawStartEndpointModule @ 0x1C00DE760 (RawStartEndpointModule.c)
 * Callees:
 *     <none>
 */

__int64 RawCreateSocketSecurityDescriptor()
{
  NTSTATUS SecurityDescriptor; // ebx
  PSID SeLocalServiceSid; // r14
  PSID Sid; // rdi
  PSID SeLocalSystemSid; // rsi
  PSID SeNetworkServiceSid; // rbp
  ULONG v5; // ebx
  ULONG v6; // ebx
  ULONG v7; // ebx
  ULONG v8; // ebx
  ACL *PoolWithTagPriority; // rax

  RawSocketDacl = 0LL;
  SecurityDescriptor = RtlCreateSecurityDescriptor(&RawSocketSecurityDescriptor, 1u);
  if ( SecurityDescriptor < 0 )
    goto LABEL_11;
  SeLocalServiceSid = SeExports->SeLocalServiceSid;
  Sid = SeExports->SeAliasAdminsSid;
  SeLocalSystemSid = SeExports->SeLocalSystemSid;
  SeNetworkServiceSid = SeExports->SeNetworkServiceSid;
  v5 = RtlLengthSid(SeLocalServiceSid);
  v6 = RtlLengthSid(SeNetworkServiceSid) + v5;
  v7 = RtlLengthSid(SeLocalSystemSid) + v6;
  v8 = RtlLengthSid(Sid) + 40 + v7;
  PoolWithTagPriority = (ACL *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v8, 0x41446152u, LowPoolPriority);
  RawSocketDacl = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return (unsigned int)-1073741670;
  SecurityDescriptor = RtlCreateAcl(PoolWithTagPriority, v8, 2u);
  if ( SecurityDescriptor < 0
    || (SecurityDescriptor = RtlAddAccessAllowedAceEx(RawSocketDacl, 2u, 3u, 0xF003Fu, Sid), SecurityDescriptor < 0)
    || (SecurityDescriptor = RtlAddAccessAllowedAceEx(RawSocketDacl, 2u, 3u, 0xF003Fu, SeLocalSystemSid),
        SecurityDescriptor < 0)
    || (SecurityDescriptor = RtlAddAccessAllowedAceEx(RawSocketDacl, 2u, 3u, 0xF003Fu, SeNetworkServiceSid),
        SecurityDescriptor < 0)
    || (SecurityDescriptor = RtlAddAccessAllowedAceEx(RawSocketDacl, 2u, 3u, 0xF003Fu, SeLocalServiceSid),
        SecurityDescriptor < 0)
    || (SecurityDescriptor = RtlSetDaclSecurityDescriptor(&RawSocketSecurityDescriptor, 1u, RawSocketDacl, 0),
        SecurityDescriptor < 0) )
  {
LABEL_11:
    if ( RawSocketDacl )
      ExFreePoolWithTag(RawSocketDacl, 0);
  }
  return (unsigned int)SecurityDescriptor;
}
