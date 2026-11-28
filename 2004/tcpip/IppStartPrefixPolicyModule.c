/*
 * XREFs of IppStartPrefixPolicyModule @ 0x1C017D210
 * Callers:
 *     <none>
 * Callees:
 *     IppResetPrefixPolicy @ 0x1C017CF90 (IppResetPrefixPolicy.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C017D028 (IppSetAllPrefixPolicyParametersHelper.c)
 */

__int64 __fastcall IppStartPrefixPolicyModule(__int64 a1)
{
  void *v1; // rax
  __int64 v3; // rbx
  int v4; // esi
  char v6; // [rsp+60h] [rbp-10h]
  unsigned int v7; // [rsp+90h] [rbp+20h] BYREF
  __int64 v8; // [rsp+98h] [rbp+28h] BYREF
  __int64 v9; // [rsp+A0h] [rbp+30h] BYREF

  DefaultPrefixPoliciesCount = 9;
  v7 = 0;
  v1 = &DefaultPrefixPoliciesPreferIpv4;
  v9 = 0LL;
  v8 = 0LL;
  if ( (byte_1C01F4004 & 0x20) == 0 )
    v1 = &DefaultPrefixPoliciesPreferIpv6;
  DefaultPrefixPolicies = v1;
  KeInitializeSpinLock(&PrefixPolicyTable);
  dword_1C0202EE8 = 0;
  v6 = 0;
  NsiAllocateAndGetTable(0LL, *(_QWORD *)(a1 + 32), 14LL, &v9, 20, &v8, 8, 0LL, 0, 0LL, 0, &v7, v6);
  if ( !v7 )
    goto LABEL_8;
  v3 = 0LL;
  do
  {
    v4 = IppSetAllPrefixPolicyParametersHelper(v9 + 20 * v3, v8 + 8 * v3, 2);
    if ( v4 < 0 )
      break;
    v3 = (unsigned int)(v3 + 1);
  }
  while ( (unsigned int)v3 < v7 );
  NsiFreeTable(v9, v8, 0LL, 0LL);
  if ( v4 < 0 )
LABEL_8:
    IppResetPrefixPolicy();
  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17716), 0x40u);
  return 0LL;
}
