/*
 * XREFs of IppHandleAddressLifetimeTimeout @ 0x1C006E6D0
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006B83C (Ipv6pHandleRouterAdvertisement.c)
 *     IppAddressSetTimeout @ 0x1C008B048 (IppAddressSetTimeout.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00A256C (IppCommitSetAllLocalAddressParameters.c)
 *     IppDadComplete @ 0x1C00A58E0 (IppDadComplete.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C00A5B88 (Ipv6pResetAutoConfiguredAddresses.c)
 *     Ipv6pUpdateLifetimeForAutoConfiguredAddress @ 0x1C01A790C (Ipv6pUpdateLifetimeForAutoConfiguredAddress.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppStartUnicastAddressTimer @ 0x1C008BED4 (IppStartUnicastAddressTimer.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0099F38 (IppTimerUpdateNextExpirationTick.c)
 *     IppNotifyAddressChange @ 0x1C00A5A24 (IppNotifyAddressChange.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B2DC4 (IppRemoveLocalAddressUnderLock.c)
 *     IppTraceDadStateChangeEvent @ 0x1C00E18A0 (IppTraceDadStateChangeEvent.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C00E1CD8 (IppCreateLocalTemporaryAddress.c)
 *     IppIsInterfaceAoacDormant @ 0x1C0177D44 (IppIsInterfaceAoacDormant.c)
 *     McTemplateK0qsqqbr2qqqqqqqq @ 0x1C0186268 (McTemplateK0qsqqbr2qqqqqqqq.c)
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
  __int64 *v22; // rax
  __int64 **v23; // rcx
  _BYTE *v24; // r10
  __int64 v25; // r11
  char v26; // r15
  int v27; // r12d
  int v28; // ecx
  _QWORD *v29; // rcx
  __int64 v30; // r8
  int v31; // r9d
  __int64 **v32; // rcx
  __int64 v33[9]; // [rsp+80h] [rbp-48h] BYREF
  __int64 v34; // [rsp+D0h] [rbp+8h] BYREF
  int v35; // [rsp+E0h] [rbp+18h]
  __int64 v36; // [rsp+E8h] [rbp+20h]

  v2 = *(__int64 **)(a1 + 8);
  v3 = 0LL;
  result = *v2;
  v7 = *(_QWORD *)(*v2 + 40);
  v36 = v7;
  if ( *(_WORD *)(a1 + 136) )
    return result;
  v8 = (__int64 *)(a1 + 112);
  if ( (__int64 *)*v8 != v8 )
  {
    v9 = v2[88];
    *((_DWORD *)v8 + 5) = 0;
    if ( *((_DWORD *)v8 + 4) )
    {
      RtlCleanupTimerWheelEntry(v9, v8, &v34);
    }
    else
    {
      v22 = (__int64 *)*v8;
      if ( *(__int64 **)(*v8 + 8) != v8 )
        goto LABEL_68;
      v23 = (__int64 **)v8[1];
      if ( *v23 != v8 )
        goto LABEL_68;
      *v23 = v22;
      v22[1] = (__int64)v23;
    }
    *v8 = 0LL;
    v8[1] = 0LL;
    v8[2] = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v8, 0LL, 0LL);
  }
  v10 = *(_DWORD *)(a1 + 148);
  v11 = a2 - *(_DWORD *)(a1 + 152);
  v12 = *(_DWORD *)(a1 + 144);
  v35 = *(_DWORD *)(a1 + 152);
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
  *(_DWORD *)(a1 + 148) = v13;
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
  *(_DWORD *)(a1 + 144) = v14;
  *(_DWORD *)(a1 + 152) = a2;
  if ( (byte_1C0206F34 & 2) != 0 )
  {
    v24 = *(_BYTE **)(a1 + 8);
    v25 = *(_QWORD *)(*(_QWORD *)v24 + 40LL);
    if ( (char *)v25 == &Ipv4Global )
    {
      v26 = 4;
      v27 = 0;
      v28 = ***(_DWORD ***)(a1 + 16);
    }
    else
    {
      LOBYTE(v28) = 0;
      v26 = 6;
      v27 = *(unsigned __int16 *)(*(_QWORD *)(v25 + 16) + 6LL);
      v3 = **(_QWORD **)(a1 + 16);
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (!TcpipTraceFiltersExist || (v24[404] & 2) != 0) )
      McTemplateK0qsqqbr2qqqqqqqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        *(_QWORD *)(v25 + 8),
        v27,
        v28,
        v3,
        v26,
        a2,
        v35,
        v12,
        v10,
        a2,
        v14,
        v13);
    v7 = v36;
  }
  v15 = *(_BYTE *)(a1 + 60);
  if ( (v15 == 68 && !*(_DWORD *)(a1 + 148) || v15 == 69 && *(_DWORD *)(a1 + 148) <= *(_DWORD *)(v7 + 19792))
    && (unsigned __int8)IppIsInterfaceAoacDormant(v2) )
  {
    *((_BYTE *)v2 + 404) |= 8u;
    *(_DWORD *)(a1 + 148) += 7200;
    *(_DWORD *)(a1 + 144) += 7200;
    return IppStartUnicastAddressTimer(v2, a1, a2);
  }
  if ( *(_BYTE *)(a1 + 60) != 69 || (result = *(unsigned __int16 *)(a1 + 56), (result & 4) != 0) )
  {
LABEL_17:
    result = *(unsigned int *)(a1 + 148);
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
      v31 = *(_DWORD *)(a1 + 144);
      if ( !v31 )
        return IppRemoveLocalAddressUnderLock(a1, 0LL);
      if ( v31 != -1 )
        return IppStartUnicastAddressTimer(v2, a1, a2);
      return result;
    }
    if ( v16 == 3 )
    {
      *(_DWORD *)(a1 + 104) = 4;
      IppTraceDadStateChangeEvent(a1, 3LL, 4LL);
      IppNotifyAddressChange(a1, 0LL, 2LL);
      _InterlockedAdd((volatile signed __int32 *)(*v2 + 20), 1u);
      result = *(unsigned int *)(a1 + 148);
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
    {
LABEL_30:
      v18 = 0;
LABEL_31:
      if ( v18 )
        return IppTimerUpdateNextExpirationTick(a2, v18);
      return result;
    }
    if ( (_DWORD)result )
    {
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(v19) )
        RtlResumeTimerWheel(v19, a2);
      result = RtlIndicateTimerWheelEntryTimerStart(v19, v8);
      if ( (_BYTE)result )
        goto LABEL_31;
      goto LABEL_30;
    }
    *((_DWORD *)v8 + 4) = 0;
    result = v19
           + 8 * ((unsigned __int16)(*(_WORD *)(v19 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(v19 + 24) + 1) + 7);
    v32 = *(__int64 ***)(result + 8);
    if ( *v32 == (__int64 *)result )
    {
      *v8 = result;
      v8[1] = (__int64)v32;
      *v32 = v8;
      *(_QWORD *)(result + 8) = v8;
      return result;
    }
LABEL_68:
    __fastfail(3u);
  }
  v21 = *(_DWORD *)(a1 + 148);
  if ( v21 <= *(_DWORD *)(v7 + 19792) )
  {
    v29 = *(_QWORD **)(a1 + 16);
    v30 = *(_QWORD *)(a1 + 168);
    *(_WORD *)(a1 + 56) = result | 4;
    if ( (int)IppCreateLocalTemporaryAddress(*v29, (_DWORD)v2, v30, v21, (__int64)v33) >= 0 )
      IppDereferenceLocalAddress(v33[0]);
    goto LABEL_17;
  }
  if ( v21 != -1 )
    return IppStartUnicastAddressTimer(v2, a1, a2);
  return result;
}
