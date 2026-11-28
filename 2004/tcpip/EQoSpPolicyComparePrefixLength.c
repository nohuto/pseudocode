/*
 * XREFs of EQoSpPolicyComparePrefixLength @ 0x1C0144E84
 * Callers:
 *     EQoSCompareNetPolicyPriority @ 0x1C014226C (EQoSCompareNetPolicyPriority.c)
 * Callees:
 *     EQoSPrefixLengthFromAddrInfo @ 0x1C01436D8 (EQoSPrefixLengthFromAddrInfo.c)
 */

__int64 __fastcall EQoSpPolicyComparePrefixLength(__int64 a1)
{
  __int64 v1; // r10
  unsigned int v2; // eax
  __int64 v3; // r11
  unsigned int v4; // r9d
  bool v5; // cf
  bool v6; // cc
  __int64 v7; // r10
  unsigned int v8; // eax
  unsigned int v9; // r9d

  EQoSPrefixLengthFromAddrInfo(a1 + 68);
  v2 = EQoSPrefixLengthFromAddrInfo(v1 + 68);
  v5 = v4 < v2;
  v6 = v4 <= v2;
  if ( v4 == v2 )
  {
    EQoSPrefixLengthFromAddrInfo(v3 + 96);
    v8 = EQoSPrefixLengthFromAddrInfo(v7 + 96);
    v5 = v9 < v8;
    v6 = v9 <= v8;
  }
  if ( v6 )
    return (unsigned int)v5 + 1;
  else
    return 0LL;
}
