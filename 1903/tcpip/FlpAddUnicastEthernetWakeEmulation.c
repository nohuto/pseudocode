/*
 * XREFs of FlpAddUnicastEthernetWakeEmulation @ 0x1C00C87A0
 * Callers:
 *     FlpEnableWakeup @ 0x1C00C86E0 (FlpEnableWakeup.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C008ADF4 (FlpNdisRequest.c)
 *     FlpInitializeWolPattern @ 0x1C008BD78 (FlpInitializeWolPattern.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C00C8B40 (FlpAddEthernetHeaderPatternAndMask.c)
 *     RtlStringCbLengthW @ 0x1C00C92B0 (RtlStringCbLengthW.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     FlpIsUnicastEthernetWakeEmulationEnabled @ 0x1C01B09A4 (FlpIsUnicastEthernetWakeEmulationEnabled.c)
 */

__int64 __fastcall FlpAddUnicastEthernetWakeEmulation(__int64 a1)
{
  __int16 v2; // r14
  const wchar_t *v4; // rsi
  ULONG v5; // ebp
  SIZE_T v6; // r15
  ULONG *PoolWithTagPriority; // rax
  __int64 v8; // rdi
  size_t v9; // r8
  int v10; // r9d
  int v11; // r8d
  _RTL_BITMAP BitMapHeader; // [rsp+40h] [rbp-38h] BYREF
  size_t pcbLength; // [rsp+80h] [rbp+8h] BYREF
  __int64 v14; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  pcbLength = 0LL;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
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
  v4 = L"IPv4 UnicastEthernetWake";
  if ( v2 != 2 )
    v4 = L"IPv6 UnicastEthernetWake";
  if ( RtlStringCbLengthW(v4, 0x82uLL, &pcbLength) < 0 )
    return 3221225473LL;
  v5 = *(unsigned __int8 *)(a1 + 984);
  v6 = v5 + (((v5 + 31) >> 3) & 0x1FFFFFFC) + 196;
  PoolWithTagPriority = (ULONG *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v6, 0x676E6C46u, LowPoolPriority);
  v8 = (__int64)PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 3221225626LL;
  FlpInitializeWolPattern(PoolWithTagPriority, v5, &BitMapHeader, &v14);
  v9 = pcbLength;
  *(_WORD *)(v8 + 16) = pcbLength;
  memmove((void *)(v8 + 18), v4, v9);
  v11 = 2048;
  if ( v2 != 2 )
    LOWORD(v11) = -31011;
  FlpAddEthernetHeaderPatternAndMask(
    *(_DWORD *)(a1 + 216),
    *(unsigned __int8 *)(a1 + 984),
    v11,
    v10,
    a1 + 1300,
    &BitMapHeader,
    v14);
  *(_DWORD *)(v8 + 8) = 2;
  if ( (int)FlpNdisRequest(a1, 0, 1, -50265846, v8, v6, 0LL) >= 0 )
    *(_DWORD *)(a1 + 832) = *(_DWORD *)(v8 + 148);
  ExFreePoolWithTag((PVOID)v8, 0);
  return 0LL;
}
