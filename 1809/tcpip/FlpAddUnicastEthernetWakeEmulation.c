/*
 * XREFs of FlpAddUnicastEthernetWakeEmulation @ 0x1C00D62B8
 * Callers:
 *     FlpEnableWakeup @ 0x1C00D6200 (FlpEnableWakeup.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C00AADE8 (FlpNdisRequest.c)
 *     FlpInitializeWolPattern @ 0x1C00ABCB0 (FlpInitializeWolPattern.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C00D6630 (FlpAddEthernetHeaderPatternAndMask.c)
 *     RtlStringCbLengthW @ 0x1C00D6D60 (RtlStringCbLengthW.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     FlpIsUnicastEthernetWakeEmulationEnabled @ 0x1C01AEE30 (FlpIsUnicastEthernetWakeEmulationEnabled.c)
 */

__int64 __fastcall FlpAddUnicastEthernetWakeEmulation(__int64 a1)
{
  __int64 v1; // rax
  __int16 v3; // r14
  const wchar_t *v5; // rsi
  ULONG v6; // ebp
  SIZE_T v7; // r15
  ULONG *PoolWithTagPriority; // rax
  __int64 v9; // rdi
  size_t v10; // r8
  int v11; // r9d
  int v12; // r8d
  _RTL_BITMAP BitMapHeader; // [rsp+40h] [rbp-38h] BYREF
  size_t pcbLength; // [rsp+80h] [rbp+8h] BYREF
  __int64 v15; // [rsp+88h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  pcbLength = 0LL;
  v3 = *(_WORD *)(v1 + 92);
  if ( !(unsigned __int8)NetioNcmFastCheckIsMobileCore() )
    return 3221225659LL;
  if ( *(_DWORD *)(a1 + 1004) != 9 )
    return 3221225473LL;
  if ( (*(_DWORD *)(a1 + 712) & 1) == 0
    || (*(_DWORD *)(a1 + 1012) & 0x1000) == 0
    || !(unsigned __int8)NetioNcmFastCheckAreAoAcPatternsSupported() )
  {
    return 3221225659LL;
  }
  if ( !(unsigned __int8)FlpIsUnicastEthernetWakeEmulationEnabled() )
    return 3221225473LL;
  v5 = L"IPv4 UnicastEthernetWake";
  if ( v3 != 2 )
    v5 = L"IPv6 UnicastEthernetWake";
  if ( RtlStringCbLengthW(v5, 0x82uLL, &pcbLength) < 0 )
    return 3221225473LL;
  v6 = *(unsigned __int8 *)(a1 + 984);
  v7 = v6 + (((v6 + 31) >> 3) & 0x1FFFFFFC) + 196;
  PoolWithTagPriority = (ULONG *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v7, 0x676E6C46u, LowPoolPriority);
  v9 = (__int64)PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 3221225626LL;
  FlpInitializeWolPattern(PoolWithTagPriority, v6, &BitMapHeader, &v15);
  v10 = pcbLength;
  *(_WORD *)(v9 + 16) = pcbLength;
  memmove((void *)(v9 + 18), v5, v10);
  v12 = 2048;
  if ( v3 != 2 )
    LOWORD(v12) = -31011;
  FlpAddEthernetHeaderPatternAndMask(
    *(_DWORD *)(a1 + 216),
    *(unsigned __int8 *)(a1 + 984),
    v12,
    v11,
    a1 + 1272,
    &BitMapHeader,
    v15);
  *(_DWORD *)(v9 + 8) = 2;
  if ( (int)FlpNdisRequest(a1, 0, 1, -50265846, v9, v7, 0LL) >= 0 )
    *(_DWORD *)(a1 + 832) = *(_DWORD *)(v9 + 148);
  ExFreePoolWithTag((PVOID)v9, 0);
  return 0LL;
}
