/*
 * XREFs of GetSharedSecurityFromDescriptorUnsafe @ 0x1C00DD3E0
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00DD270 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C015A7C8 (NtfsSetFcbSecurityFromDescriptor.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     NtfsNormalizeSecurityDescriptor @ 0x1C0110184 (NtfsNormalizeSecurityDescriptor.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x1C011BFD0 (FindCachedSharedSecurityByHashUnsafe.c)
 *     NtfsSecurityDescriptorFlags @ 0x1C011C548 (NtfsSecurityDescriptorFlags.c)
 */

unsigned int *__fastcall GetSharedSecurityFromDescriptorUnsafe(__int64 a1, void *a2, ULONG a3, char a4)
{
  ULONG v5; // edi
  _DWORD *v6; // rbp
  ULONG v8; // eax
  unsigned int v9; // ebx
  _DWORD *i; // rcx
  unsigned int *v11; // rsi
  char *PoolWithTag; // rax
  char v13; // al
  PSECURITY_DESCRIPTOR v14; // rbp
  ULONG v15; // r14d
  ULONG v16; // eax
  _DWORD *j; // rcx
  __int64 CachedSharedSecurityByHashUnsafe; // rdi
  PSECURITY_DESCRIPTOR SecurityDescriptor[2]; // [rsp+30h] [rbp-38h] BYREF
  PSECURITY_DESCRIPTOR v21; // [rsp+78h] [rbp+10h] BYREF
  ULONG v22; // [rsp+80h] [rbp+18h] BYREF

  v21 = a2;
  v5 = a3;
  v6 = a2;
  if ( !a3 || !SeValidSecurityDescriptor(a3, a2) )
  {
    if ( a4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225593LL, 2035487LL);
      NtfsRaiseStatusInternal(a1, -1073741703, 0, 0, 2035487LL);
    }
    v6 = ::SecurityDescriptor;
    v5 = Length;
    v21 = ::SecurityDescriptor;
    if ( !SeValidSecurityDescriptor(Length, ::SecurityDescriptor) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2035497LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2035497LL);
    }
  }
  v8 = v5 >> 2;
  v9 = 0;
  for ( i = v6; v8; --v8 )
    v9 = *i++ + __ROL4__(v9, 3);
  v11 = *(unsigned int **)(*(_QWORD *)(a1 + 64) + 8LL * (v9 & 0x7F) + 3400);
  if ( v11 && v11[2] == v9 && v11[6] - 20LL == v5 && !memcmp(v11 + 7, v6, v5) )
    return v11;
  if ( v5 >= 0xFFFFFFE4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 2035525LL);
    ExRaiseStatus(-1073741437);
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v5 + 28, 0x5346744Eu);
  v22 = v5;
  v11 = (unsigned int *)PoolWithTag;
  SecurityDescriptor[0] = PoolWithTag + 28;
  v13 = NtfsNormalizeSecurityDescriptor(&v21, v5, SecurityDescriptor, &v22);
  v14 = SecurityDescriptor[0];
  v15 = v22;
  if ( !v13 )
    goto LABEL_17;
  v9 = 0;
  v16 = v22 >> 2;
  for ( j = SecurityDescriptor[0]; v16; --v16 )
    v9 = *j++ + __ROL4__(v9, 3);
  CachedSharedSecurityByHashUnsafe = FindCachedSharedSecurityByHashUnsafe(
                                       *(_QWORD *)(a1 + 64),
                                       SecurityDescriptor[0],
                                       v22,
                                       v9);
  if ( !CachedSharedSecurityByHashUnsafe )
  {
LABEL_17:
    *v11 = 0;
    v11[1] = NtfsSecurityDescriptorFlags(v14);
    v11[6] = v15 + 20;
    v11[3] = 0;
    v11[2] = v9;
    *((_QWORD *)v11 + 2) = -1LL;
    return v11;
  }
  ExFreePoolWithTag(v11, 0);
  return (unsigned int *)CachedSharedSecurityByHashUnsafe;
}
