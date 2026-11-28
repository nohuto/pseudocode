/*
 * XREFs of IppHandleAddressLifetimeTimeout @ 0x1C002143C
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0021050 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppAddressSetTimeout @ 0x1C0056C90 (IppAddressSetTimeout.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C009594C (IppCommitSetAllLocalAddressParameters.c)
 *     IppDadComplete @ 0x1C0096F28 (IppDadComplete.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C0097228 (Ipv6pResetAutoConfiguredAddresses.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C00653B0 (IppTimerUpdateNextExpirationTick.c)
 *     TtStartTimerEx @ 0x1C006B7AC (TtStartTimerEx.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppNotifyAddressChange @ 0x1C009707C (IppNotifyAddressChange.c)
 *     IppStartUnicastAddressTimer @ 0x1C009A450 (IppStartUnicastAddressTimer.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00BA560 (IppRemoveLocalAddressUnderLock.c)
 *     IppTraceDadStateChangeEvent @ 0x1C00C77F8 (IppTraceDadStateChangeEvent.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C00D5628 (IppCreateLocalTemporaryAddress.c)
 *     IppIsInterfaceAoacDormant @ 0x1C0179308 (IppIsInterfaceAoacDormant.c)
 *     McTemplateK0qsqqbr2qqqqqqqq @ 0x1C0187AB4 (McTemplateK0qsqqbr2qqqqqqqq.c)
 */

__int64 __fastcall IppHandleAddressLifetimeTimeout(__int64 a1, unsigned int a2)
{
  __int64 *v2; // rsi
  __int64 v3; // r13
  __int64 result; // rax
  __int64 v7; // r15
  __int64 *v8; // rdi
  __int64 v9; // rcx
  unsigned int v10; // r14d
  unsigned int v11; // eax
  unsigned int v12; // r9d
  int v13; // r8d
  int v14; // edx
  char v15; // al
  int v16; // ecx
  int v17; // edx
  unsigned int v18; // ebx
  __int64 v19; // rsi
  int v20; // ecx
  unsigned int v21; // r9d
  unsigned int v22; // ecx
  __int64 v23; // rdx
  __int64 *v24; // rax
  __int64 **v25; // rcx
  _BYTE *v26; // r10
  __int64 v27; // r11
  char v28; // r15
  int v29; // r12d
  int v30; // ecx
  _QWORD *v31; // rcx
  __int64 v32; // r8
  int v33; // r9d
  __int64 **v34; // rcx
  __int64 v35[9]; // [rsp+80h] [rbp-48h] BYREF
  __int64 v36; // [rsp+D0h] [rbp+8h] BYREF
  int v37; // [rsp+E0h] [rbp+18h]
  __int64 v38; // [rsp+E8h] [rbp+20h]

  v2 = *(__int64 **)(a1 + 8);
  v3 = 0LL;
  result = *v2;
  v7 = *(_QWORD *)(*v2 + 40);
  v38 = v7;
  if ( *(_WORD *)(a1 + 136) )
    return result;
  v8 = (__int64 *)(a1 + 112);
  if ( (__int64 *)*v8 != v8 )
  {
    v9 = v2[88];
    *((_DWORD *)v8 + 5) = 0;
    if ( *((_DWORD *)v8 + 4) )
    {
      RtlCleanupTimerWheelEntry(v9, v8, &v36);
    }
    else
    {
      v24 = (__int64 *)*v8;
      if ( *(__int64 **)(*v8 + 8) != v8 )
        goto LABEL_71;
      v25 = (__int64 **)v8[1];
      if ( *v25 != v8 )
        goto LABEL_71;
      *v25 = v24;
      v24[1] = (__int64)v25;
    }
    *v8 = 0LL;
    v8[1] = 0LL;
    v8[2] = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v8, 0LL, 0LL);
  }
  v10 = *(_DWORD *)(a1 + 144);
  v11 = a2 - *(_DWORD *)(a1 + 148);
  v12 = *(_DWORD *)(a1 + 140);
  v37 = *(_DWORD *)(a1 + 148);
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
  if ( (byte_1C020ACB4 & 2) != 0 )
  {
    v26 = *(_BYTE **)(a1 + 8);
    v27 = *(_QWORD *)(*(_QWORD *)v26 + 40LL);
    if ( (char *)v27 == &Ipv4Global )
    {
      v28 = 4;
      v29 = 0;
      v30 = ***(_DWORD ***)(a1 + 16);
    }
    else
    {
      LOBYTE(v30) = 0;
      v28 = 6;
      v29 = *(unsigned __int16 *)(*(_QWORD *)(v27 + 16) + 6LL);
      v3 = **(_QWORD **)(a1 + 16);
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (!TcpipTraceFiltersExist || (v26[404] & 2) != 0) )
      McTemplateK0qsqqbr2qqqqqqqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        *(_QWORD *)(v27 + 8),
        v29,
        v30,
        v3,
        v28,
        a2,
        v37,
        v12,
        v10,
        a2,
        v14,
        v13);
    v7 = v38;
  }
  v15 = *(_BYTE *)(a1 + 60);
  if ( (v15 == 68 && !*(_DWORD *)(a1 + 144) || v15 == 69 && *(_DWORD *)(a1 + 144) <= *(_DWORD *)(v7 + 17692))
    && (unsigned __int8)IppIsInterfaceAoacDormant(v2) )
  {
    *((_BYTE *)v2 + 404) |= 8u;
    *(_DWORD *)(a1 + 144) += 7200;
    *(_DWORD *)(a1 + 140) += 7200;
    return IppStartUnicastAddressTimer(v2, a1, a2);
  }
  if ( *(_BYTE *)(a1 + 60) == 69 )
  {
    result = *(unsigned __int16 *)(a1 + 56);
    if ( (result & 4) == 0 )
    {
      v21 = *(_DWORD *)(a1 + 144);
      v22 = *(_DWORD *)(v7 + 17692);
      if ( v21 > v22 )
      {
        if ( v21 != -1 )
        {
          result = TtStartTimerEx(v2[88], v8, a2, v21 - v22);
          if ( (_DWORD)result )
          {
            v23 = (unsigned int)result;
            return IppTimerUpdateNextExpirationTick(a2, v23);
          }
        }
        return result;
      }
      v31 = *(_QWORD **)(a1 + 16);
      v32 = *(_QWORD *)(a1 + 160);
      *(_WORD *)(a1 + 56) = result | 4;
      if ( (int)IppCreateLocalTemporaryAddress(*v31, (_DWORD)v2, v32, v21, (__int64)v35) >= 0 )
        IppDereferenceLocalAddress(v35[0]);
    }
  }
  result = *(unsigned int *)(a1 + 144);
  v16 = *(_DWORD *)(a1 + 104);
  if ( !(_DWORD)result )
  {
    if ( v16 == 4 )
    {
      *(_DWORD *)(a1 + 104) = 3;
      IppTraceDadStateChangeEvent(a1, 4LL, 3LL);
      IppNotifyAddressChange(a1, 0LL, 4LL);
      result = *v2;
      _InterlockedIncrement((volatile signed __int32 *)(*v2 + 20));
    }
    v33 = *(_DWORD *)(a1 + 140);
    if ( !v33 )
      return IppRemoveLocalAddressUnderLock(a1, 0LL);
    if ( v33 != -1 )
      return IppStartUnicastAddressTimer(v2, a1, a2);
    return result;
  }
  if ( v16 == 3 )
  {
    *(_DWORD *)(a1 + 104) = 4;
    IppTraceDadStateChangeEvent(a1, 3LL, 4LL);
    IppNotifyAddressChange(a1, 0LL, 2LL);
    _InterlockedAdd((volatile signed __int32 *)(*v2 + 20), 1u);
    result = *(unsigned int *)(a1 + 144);
  }
  if ( (_DWORD)result == -1 )
    return result;
  v17 = *((_DWORD *)v8 + 4);
  v18 = result + a2;
  v19 = v2[88];
  if ( !((_DWORD)result + a2) )
    v18 = 1;
  v20 = v18;
  if ( !v18 )
    v20 = 1;
  *((_DWORD *)v8 + 5) = v20;
  if ( v17 && v20 - v17 >= 0 )
    goto LABEL_30;
  if ( !(_DWORD)result )
  {
    *((_DWORD *)v8 + 4) = 0;
    result = v19
           + 8 * ((unsigned __int16)(*(_WORD *)(v19 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(v19 + 24) + 1) + 7);
    v34 = *(__int64 ***)(result + 8);
    if ( *v34 == (__int64 *)result )
    {
      *v8 = result;
      v8[1] = (__int64)v34;
      *v34 = v8;
      *(_QWORD *)(result + 8) = v8;
      return result;
    }
LABEL_71:
    __fastfail(3u);
  }
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v19) )
    RtlResumeTimerWheel(v19, a2);
  result = RtlIndicateTimerWheelEntryTimerStart(v19, v8);
  if ( !(_BYTE)result )
LABEL_30:
    v18 = 0;
  if ( v18 )
  {
    v23 = v18;
    return IppTimerUpdateNextExpirationTick(a2, v23);
  }
  return result;
}
