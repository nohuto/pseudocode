/*
 * XREFs of TcpQueryGlobalObjectSecurity @ 0x1C00DCB78
 * Callers:
 *     TcpStartConfigModule @ 0x1C00DC9A0 (TcpStartConfigModule.c)
 * Callees:
 *     TcpQueryBinaryValueKey @ 0x1C00DCC04 (TcpQueryBinaryValueKey.c)
 */

__int64 TcpQueryGlobalObjectSecurity()
{
  int v0; // edi
  int BinaryValueKey; // eax
  PSECURITY_DESCRIPTOR v2; // rbx
  HANDLE KeyHandle; // [rsp+40h] [rbp+8h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+48h] [rbp+10h] BYREF

  KeyHandle = 0LL;
  SecurityDescriptor = 0LL;
  v0 = NetioOpenKey(
         L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters\\NsiObjectSecurity",
         0x80000000LL,
         &KeyHandle);
  if ( v0 >= 0 )
  {
    BinaryValueKey = TcpQueryBinaryValueKey(KeyHandle, (__int64)&SecurityDescriptor);
    v2 = SecurityDescriptor;
    v0 = BinaryValueKey;
    if ( BinaryValueKey >= 0 )
    {
      if ( SecurityDescriptor && RtlValidSecurityDescriptor(SecurityDescriptor) )
      {
        qword_1C0208158 = (__int64)v2;
        goto LABEL_5;
      }
      v0 = -1073741703;
    }
    if ( v2 )
      ExFreePoolWithTag(v2, 0x4E706354u);
  }
LABEL_5:
  NetioCloseKey(&KeyHandle);
  return (unsigned int)v0;
}
