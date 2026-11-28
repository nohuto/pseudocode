/*
 * XREFs of IppHandleAddressLifetimeTimeout @ 0x1C0041914
 * Callers:
 *     Ipv6pUpdateLifetimeForAutoConfiguredAddress @ 0x1C00417EC (Ipv6pUpdateLifetimeForAutoConfiguredAddress.c)
 *     IppAddressSetTimeout @ 0x1C0057AF0 (IppAddressSetTimeout.c)
 *     IppDadComplete @ 0x1C0085BA4 (IppDadComplete.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C0086124 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C0090EF0 (IppCommitSetAllLocalAddressParameters.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C00303D4 (TtStartTimerEx.c)
 *     IppTraceAddressLifetimes @ 0x1C0041B70 (IppTraceAddressLifetimes.c)
 *     IppStartUnicastAddressTimer @ 0x1C0042DC4 (IppStartUnicastAddressTimer.c)
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C007DC2C (IppTimerUpdateNextExpirationTick.c)
 *     IppNotifyAddressChange @ 0x1C0085C48 (IppNotifyAddressChange.c)
 *     IppIsInterfaceAoacDormant @ 0x1C0152C94 (IppIsInterfaceAoacDormant.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0163F48 (IppCreateLocalTemporaryAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C01659F4 (IppRemoveLocalAddressUnderLock.c)
 *     IppTraceDadStateChangeEvent @ 0x1C01663E4 (IppTraceDadStateChangeEvent.c)
 */

__int64 __fastcall IppHandleAddressLifetimeTimeout(__int64 a1, unsigned int a2)
{
  __int64 *v2; // rsi
  __int64 result; // rax
  __int64 v6; // r14
  __int64 v7; // rdi
  __int64 v8; // rcx
  int v9; // r8d
  unsigned int v10; // edx
  unsigned int v11; // ecx
  unsigned int v12; // r9d
  int v13; // eax
  int v14; // eax
  char v15; // al
  int v16; // r9d
  unsigned int v17; // r9d
  __int64 v18; // rax
  _QWORD *v19; // rcx
  _QWORD *v20; // rcx
  __int64 v21; // r8
  int v22; // r9d
  char v23; // [rsp+70h] [rbp+8h] BYREF
  __int64 v24; // [rsp+80h] [rbp+18h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  result = *v2;
  v6 = *(_QWORD *)(*v2 + 40);
  v24 = 0LL;
  if ( *(_WORD *)(a1 + 136) )
    return result;
  v7 = a1 + 112;
  if ( *(_QWORD *)v7 != v7 )
  {
    v8 = v2[89];
    *(_DWORD *)(v7 + 20) = 0;
    v23 = 0;
    if ( *(_DWORD *)(v7 + 16) )
    {
      RtlCleanupTimerWheelEntry(v8, v7, &v23);
    }
    else
    {
      v18 = *(_QWORD *)v7;
      if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7 || (v19 = *(_QWORD **)(v7 + 8), *v19 != v7) )
        __fastfail(3u);
      *v19 = v18;
      *(_QWORD *)(v18 + 8) = v19;
    }
    *(_OWORD *)v7 = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v7, 0LL, 0LL);
  }
  v9 = *(_DWORD *)(a1 + 148);
  v10 = *(_DWORD *)(a1 + 144);
  v11 = a2 - v9;
  v12 = *(_DWORD *)(a1 + 140);
  if ( v10 == -1 )
  {
    v13 = -1;
  }
  else if ( v11 >= v10 )
  {
    v13 = 0;
  }
  else
  {
    v13 = v10 - v11;
  }
  *(_DWORD *)(a1 + 144) = v13;
  if ( v12 == -1 )
  {
    v14 = -1;
  }
  else if ( v11 >= v12 )
  {
    v14 = 0;
  }
  else
  {
    v14 = v12 - v11;
  }
  *(_DWORD *)(a1 + 140) = v14;
  *(_DWORD *)(a1 + 148) = a2;
  IppTraceAddressLifetimes(a2, a1, v9, v12, v10);
  v15 = *(_BYTE *)(a1 + 60);
  if ( (v15 == 68 && !*(_DWORD *)(a1 + 144) || v15 == 69 && *(_DWORD *)(a1 + 144) <= *(_DWORD *)(v6 + 17692))
    && (unsigned __int8)IppIsInterfaceAoacDormant(v2) )
  {
    *((_BYTE *)v2 + 412) |= 8u;
    *(_DWORD *)(a1 + 144) += 7200;
    *(_DWORD *)(a1 + 140) += 7200;
    return IppStartUnicastAddressTimer(v2, a1, a2);
  }
  if ( *(_BYTE *)(a1 + 60) != 69 )
    goto LABEL_16;
  result = *(unsigned __int16 *)(a1 + 56);
  if ( (result & 4) != 0 )
    goto LABEL_16;
  v17 = *(_DWORD *)(a1 + 144);
  if ( v17 <= *(_DWORD *)(v6 + 17692) )
  {
    v20 = *(_QWORD **)(a1 + 16);
    v21 = *(_QWORD *)(a1 + 160);
    *(_WORD *)(a1 + 56) = result | 4;
    if ( (int)IppCreateLocalTemporaryAddress(*v20, (_DWORD)v2, v21, v17, (__int64)&v24) >= 0 )
      IppDereferenceLocalAddress(v24);
LABEL_16:
    v16 = *(_DWORD *)(a1 + 144);
    result = *(unsigned int *)(a1 + 104);
    if ( v16 )
    {
      if ( (_DWORD)result == 3 )
      {
        *(_DWORD *)(a1 + 104) = 4;
        IppTraceDadStateChangeEvent(a1, 3LL, 4LL);
        IppNotifyAddressChange(a1, 0LL, 2LL);
        result = *v2;
        _InterlockedIncrement((volatile signed __int32 *)(*v2 + 20));
        v16 = *(_DWORD *)(a1 + 144);
      }
      if ( v16 != -1 )
      {
        result = TtStartTimerEx(v2[89], v7, a2, v16);
        if ( (_DWORD)result )
          return IppTimerUpdateNextExpirationTick(a2, (unsigned int)result);
      }
    }
    else
    {
      if ( (_DWORD)result == 4 )
      {
        *(_DWORD *)(a1 + 104) = 3;
        IppTraceDadStateChangeEvent(a1, 4LL, 3LL);
        IppNotifyAddressChange(a1, 0LL, 4LL);
        result = *v2;
        _InterlockedIncrement((volatile signed __int32 *)(*v2 + 20));
      }
      v22 = *(_DWORD *)(a1 + 140);
      if ( v22 )
      {
        if ( v22 != -1 )
          return IppStartUnicastAddressTimer(v2, a1, a2);
      }
      else
      {
        return IppRemoveLocalAddressUnderLock(a1, 0LL);
      }
    }
    return result;
  }
  if ( v17 != -1 )
    return IppStartUnicastAddressTimer(v2, a1, a2);
  return result;
}
