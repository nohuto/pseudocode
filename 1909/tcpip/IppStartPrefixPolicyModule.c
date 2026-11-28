/*
 * XREFs of IppStartPrefixPolicyModule @ 0x1C00D3E70
 * Callers:
 *     <none>
 * Callees:
 *     IppResetPrefixPolicy @ 0x1C00D3F5C (IppResetPrefixPolicy.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C0197F2C (IppSetAllPrefixPolicyParametersHelper.c)
 */

__int64 __fastcall IppStartPrefixPolicyModule(__int64 a1)
{
  void *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v8; // [rsp+98h] [rbp+10h] BYREF

  DefaultPrefixPoliciesCount = 9;
  v2 = &DefaultPrefixPoliciesPreferIpv4;
  if ( (byte_1C01F8004 & 0x20) == 0 )
    v2 = &DefaultPrefixPoliciesPreferIpv6;
  DefaultPrefixPolicies = v2;
  KeInitializeSpinLock(&PrefixPolicyTable);
  dword_1C0206DE8 = 0;
  NsiAllocateAndGetTable(0LL, *(_QWORD *)(a1 + 32), 14LL);
  IppResetPrefixPolicy(v4, v3, v5, v6, 20, &v8, 8, 0LL, 0);
  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17716), 0x40u);
  return 0LL;
}
