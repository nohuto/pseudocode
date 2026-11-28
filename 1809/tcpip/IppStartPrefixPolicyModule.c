/*
 * XREFs of IppStartPrefixPolicyModule @ 0x1C00E0280
 * Callers:
 *     <none>
 * Callees:
 *     IppResetPrefixPolicy @ 0x1C00E036C (IppResetPrefixPolicy.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C0196DAC (IppSetAllPrefixPolicyParametersHelper.c)
 */

__int64 __fastcall IppStartPrefixPolicyModule(__int64 a1)
{
  void *v2; // rax
  __int64 v4; // rbx
  int v5; // esi
  int v6; // [rsp+20h] [rbp-68h]
  __int64 v7; // [rsp+28h] [rbp-60h]
  int v8; // [rsp+30h] [rbp-58h]
  __int64 v9; // [rsp+38h] [rbp-50h]
  int v10; // [rsp+40h] [rbp-48h]
  __int64 v11; // [rsp+48h] [rbp-40h]
  int v12; // [rsp+50h] [rbp-38h]
  unsigned int v13; // [rsp+90h] [rbp+8h] BYREF
  __int64 v14; // [rsp+98h] [rbp+10h] BYREF
  __int64 v15; // [rsp+A0h] [rbp+18h] BYREF

  DefaultPrefixPoliciesCount = 9;
  v13 = 0;
  v2 = &DefaultPrefixPoliciesPreferIpv4;
  if ( (byte_1C01F3004 & 0x20) == 0 )
    v2 = &DefaultPrefixPoliciesPreferIpv6;
  DefaultPrefixPolicies = v2;
  KeInitializeSpinLock(&PrefixPolicyTable);
  dword_1C0202EE8 = 0;
  NsiAllocateAndGetTable(0LL, *(_QWORD *)(a1 + 32), 14LL, &v15, 20, &v14, 8, 0LL, 0, 0LL, 0, &v13, 0);
  if ( !v13 )
    goto LABEL_4;
  v4 = 0LL;
  do
  {
    v5 = IppSetAllPrefixPolicyParametersHelper(v15 + 20 * v4, v14 + 8 * v4, 2LL);
    if ( v5 < 0 )
      break;
    v4 = (unsigned int)(v4 + 1);
  }
  while ( (unsigned int)v4 < v13 );
  NsiFreeTable(v15, v14, 0LL, 0LL, v6, v7, v8, v9, v10, v11, v12);
  if ( v5 < 0 )
LABEL_4:
    IppResetPrefixPolicy();
  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19820), 0x40u);
  return 0LL;
}
