/*
 * XREFs of sub_14002AC20 @ 0x14002AC20
 * Callers:
 *     sub_14002AB88 @ 0x14002AB88 (sub_14002AB88.c)
 *     sub_14002ABD0 @ 0x14002ABD0 (sub_14002ABD0.c)
 * Callees:
 *     sub_14002AD78 @ 0x14002AD78 (sub_14002AD78.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_1400648A8 @ 0x1400648A8 (sub_1400648A8.c)
 *     sub_14007AA50 @ 0x14007AA50 (sub_14007AA50.c)
 */

// Hidden C++ exception states: #wind=3
bool sub_14002AC20()
{
  NTSTATUS v0; // eax
  __int64 v1; // r8
  NTSTATUS v2; // eax
  __int64 v3; // r8
  bool v4; // bl
  int IsDeviceJoined; // eax
  PVOID PolicyHandle; // [rsp+28h] [rbp-19h] BYREF
  int v8; // [rsp+30h] [rbp-11h] BYREF
  PVOID Buffer; // [rsp+38h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-1h] BYREF
  __int64 v11; // [rsp+70h] [rbp+2Fh]
  int v12; // [rsp+78h] [rbp+37h] BYREF
  __int64 v13; // [rsp+7Ch] [rbp+3Bh]
  void *retaddr; // [rsp+A0h] [rbp+5Fh]

  v11 = -2LL;
  v8 = 0;
  v13 = 0x100000002LL;
  v12 = 12;
  memset(&ObjectAttributes, 0, 40);
  ObjectAttributes.SecurityQualityOfService = &v12;
  PolicyHandle = 0LL;
  v0 = LsaOpenPolicy(0LL, &ObjectAttributes, 1u, &PolicyHandle);
  if ( v0 < 0 )
  {
    sub_14007AA50(retaddr, 56LL, v1, (unsigned int)v0);
    sub_14002AD78(&PolicyHandle);
  }
  else
  {
    Buffer = 0LL;
    v2 = LsaQueryInformationPolicy(PolicyHandle, PolicyDnsDomainInformation, &Buffer);
    if ( v2 < 0 )
    {
      sub_14007AA50(retaddr, 64LL, v3, (unsigned int)v2);
      if ( Buffer )
        LsaFreeMemory(Buffer);
      sub_14002AD78(&PolicyHandle);
    }
    else
    {
      v4 = *((_WORD *)Buffer + 8) || *((_WORD *)Buffer + 16) || *((_QWORD *)Buffer + 8);
      if ( Buffer )
        LsaFreeMemory(Buffer);
      if ( PolicyHandle )
        LsaClose(PolicyHandle);
      if ( v4 )
        return 0;
    }
  }
  IsDeviceJoined = DsrIsDeviceJoined(&v8, 0LL);
  if ( IsDeviceJoined < 0 )
  {
    sub_1400648A8(
      retaddr,
      78LL,
      "onecore\\ds\\security\\umstartup\\candidateaccountmanagerpolicy\\candidateaccountmanagerpolicy.cpp",
      (unsigned int)IsDeviceJoined);
    return 0;
  }
  return v8 != 0;
}
