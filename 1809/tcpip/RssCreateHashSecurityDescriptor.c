/*
 * XREFs of RssCreateHashSecurityDescriptor @ 0x1C025B7E0
 * Callers:
 *     RssStartHashModule @ 0x1C025B790 (RssStartHashModule.c)
 * Callees:
 *     RssDestroyHashSecurityDescriptor @ 0x1C0233F58 (RssDestroyHashSecurityDescriptor.c)
 */

__int64 RssCreateHashSecurityDescriptor()
{
  NTSTATUS SecurityDescriptor; // ebx
  PSID SeLocalServiceSid; // r15
  PSID Sid; // rsi
  PSID SeLocalSystemSid; // rbp
  PSID SeNetworkServiceSid; // r14
  PSID SeNullSid; // rdi
  ULONG v6; // ebx
  ULONG v7; // ebx
  ULONG v8; // ebx
  ULONG v9; // ebx
  ACL *PoolWithTagPriority; // rax

  SecurityDescriptor = RtlCreateSecurityDescriptor(&RssHashSecurityDescriptor, 1u);
  if ( SecurityDescriptor < 0 )
    goto LABEL_11;
  SeLocalServiceSid = SeExports->SeLocalServiceSid;
  Sid = SeExports->SeAliasAdminsSid;
  SeLocalSystemSid = SeExports->SeLocalSystemSid;
  SeNetworkServiceSid = SeExports->SeNetworkServiceSid;
  SeNullSid = SeExports->SeNullSid;
  v6 = RtlLengthSid(SeLocalServiceSid);
  v7 = RtlLengthSid(SeNetworkServiceSid) + v6;
  v8 = RtlLengthSid(SeLocalSystemSid) + v7;
  v9 = RtlLengthSid(Sid) + 40 + v8;
  PoolWithTagPriority = (ACL *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v9, 0x67737352u, LowPoolPriority);
  RssHashDacl = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return (unsigned int)-1073741670;
  SecurityDescriptor = RtlCreateAcl(PoolWithTagPriority, v9, 2u);
  if ( SecurityDescriptor < 0
    || (SecurityDescriptor = RtlAddAccessAllowedAceEx((PACL)RssHashDacl, 2u, 3u, 0xF003Fu, Sid), SecurityDescriptor < 0)
    || (SecurityDescriptor = RtlAddAccessAllowedAceEx((PACL)RssHashDacl, 2u, 3u, 0xF003Fu, SeLocalSystemSid),
        SecurityDescriptor < 0)
    || (SecurityDescriptor = RtlAddAccessAllowedAceEx((PACL)RssHashDacl, 2u, 3u, 0xF003Fu, SeNetworkServiceSid),
        SecurityDescriptor < 0)
    || (SecurityDescriptor = RtlAddAccessAllowedAceEx((PACL)RssHashDacl, 2u, 3u, 0xF003Fu, SeLocalServiceSid),
        SecurityDescriptor < 0)
    || (RtlSetDaclSecurityDescriptor(&RssHashSecurityDescriptor, 1u, (PACL)RssHashDacl, 0),
        RtlSetOwnerSecurityDescriptor(&RssHashSecurityDescriptor, SeNullSid, 0),
        SecurityDescriptor = RtlSetGroupSecurityDescriptor(&RssHashSecurityDescriptor, SeNullSid, 0),
        SecurityDescriptor < 0) )
  {
LABEL_11:
    if ( RssHashDacl )
      RssDestroyHashSecurityDescriptor();
  }
  return (unsigned int)SecurityDescriptor;
}
