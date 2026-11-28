/*
 * XREFs of GetSharedSecurityFromDescriptorUnsafe @ 0x1C00F9260
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00F90DC (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C017A0B0 (NtfsSetFcbSecurityFromDescriptor.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002FB70 (memcmp.c)
 *     NtfsNormalizeSecurityDescriptor @ 0x1C00FCFB8 (NtfsNormalizeSecurityDescriptor.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x1C0143400 (FindCachedSharedSecurityByHashUnsafe.c)
 *     NtfsSecurityDescriptorFlags @ 0x1C01456B4 (NtfsSecurityDescriptorFlags.c)
 */

volatile signed __int32 *__fastcall GetSharedSecurityFromDescriptorUnsafe(__int64 a1, void *a2, ULONG a3, char a4)
{
  ULONG v5; // edi
  _DWORD *v6; // rbp
  ULONG v8; // eax
  unsigned int v9; // ebx
  _DWORD *i; // rcx
  volatile signed __int32 *v11; // rsi
  char *PoolWithTag; // rax
  char v13; // al
  PSECURITY_DESCRIPTOR v14; // rbp
  ULONG v15; // r14d
  ULONG v16; // eax
  _DWORD *j; // rcx
  volatile signed __int32 *CachedSharedSecurityByHashUnsafe; // rdi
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
        NtfsStatusTraceAndDebugInternal(a1, 3221225593LL, 2035870LL);
      NtfsRaiseStatusInternal(a1, -1073741703, 0, 0, 2035870LL);
    }
    v6 = ::SecurityDescriptor;
    v5 = Length;
    v21 = ::SecurityDescriptor;
    if ( !SeValidSecurityDescriptor(Length, ::SecurityDescriptor) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2035880LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2035880LL);
    }
  }
  v8 = v5 >> 2;
  v9 = 0;
  for ( i = v6; v8; --v8 )
    v9 = *i++ + __ROL4__(v9, 3);
  v11 = *(volatile signed __int32 **)(*(_QWORD *)(a1 + 96) + 8LL * (v9 & 0x7F) + 3408);
  if ( v11
    && *((_DWORD *)v11 + 2) == v9
    && *((unsigned int *)v11 + 6) - 20LL == v5
    && !memcmp((const void *)(v11 + 7), v6, v5) )
  {
    if ( _InterlockedIncrement(v11) <= 1 )
      __fastfail(0xEu);
    return v11;
  }
  if ( v5 >= 0xFFFFFFE4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 2035908LL);
    ExRaiseStatus(-1073741437);
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v5 + 28, 0x5346744Eu);
  v22 = v5;
  v11 = (volatile signed __int32 *)PoolWithTag;
  SecurityDescriptor[0] = PoolWithTag + 28;
  v13 = NtfsNormalizeSecurityDescriptor(&v21, v5, SecurityDescriptor, &v22);
  v14 = SecurityDescriptor[0];
  v15 = v22;
  if ( !v13 )
    goto LABEL_19;
  v9 = 0;
  v16 = v22 >> 2;
  for ( j = SecurityDescriptor[0]; v16; --v16 )
    v9 = *j++ + __ROL4__(v9, 3);
  CachedSharedSecurityByHashUnsafe = (volatile signed __int32 *)FindCachedSharedSecurityByHashUnsafe(
                                                                  *(_QWORD *)(a1 + 96),
                                                                  SecurityDescriptor[0],
                                                                  v22,
                                                                  v9);
  if ( !CachedSharedSecurityByHashUnsafe )
  {
LABEL_19:
    *v11 = 1;
    *((_DWORD *)v11 + 1) = NtfsSecurityDescriptorFlags(v14);
    *((_DWORD *)v11 + 6) = v15 + 20;
    *((_DWORD *)v11 + 3) = 0;
    *((_DWORD *)v11 + 2) = v9;
    *((_QWORD *)v11 + 2) = -1LL;
    return v11;
  }
  ExFreePoolWithTag((PVOID)v11, 0);
  if ( _InterlockedIncrement(CachedSharedSecurityByHashUnsafe) <= 1 )
    __fastfail(0xEu);
  return CachedSharedSecurityByHashUnsafe;
}
