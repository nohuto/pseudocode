/*
 * XREFs of TcpQueryGlobalObjectSecurity @ 0x1C00F968C
 * Callers:
 *     TcpStartConfigModule @ 0x1C00FA010 (TcpStartConfigModule.c)
 * Callees:
 *     TcpQueryBinaryValueKey @ 0x1C00F9524 (TcpQueryBinaryValueKey.c)
 */

__int64 TcpQueryGlobalObjectSecurity()
{
  __int64 v0; // rdx
  int v1; // edi
  __int64 v2; // r8
  __int64 v3; // r9
  int v4; // eax
  PSECURITY_DESCRIPTOR v5; // rbx
  HANDLE KeyHandle; // [rsp+40h] [rbp+8h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+48h] [rbp+10h] BYREF

  KeyHandle = 0LL;
  SecurityDescriptor = 0LL;
  v1 = NetioOpenKey(
         L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters\\NsiObjectSecurity",
         0x80000000LL,
         &KeyHandle);
  if ( v1 >= 0 )
  {
    v4 = TcpQueryBinaryValueKey(KeyHandle, v0, v2, v3, &SecurityDescriptor);
    v5 = SecurityDescriptor;
    v1 = v4;
    if ( v4 >= 0 )
    {
      if ( SecurityDescriptor && RtlValidSecurityDescriptor(SecurityDescriptor) )
      {
        qword_1C0209C50 = (__int64)v5;
        goto LABEL_9;
      }
      v1 = -1073741703;
    }
    if ( v5 )
      ExFreePoolWithTag(v5, 0x4E706354u);
  }
LABEL_9:
  NetioCloseKey(&KeyHandle);
  return (unsigned int)v1;
}
