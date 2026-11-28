/*
 * XREFs of IppHandleAddressLifetimeTimeout @ 0x1C0041438
 * Callers:
 *     IppAddressSetTimeout @ 0x1C000E698 (IppAddressSetTimeout.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003F284 (Ipv6pHandleRouterAdvertisement.c)
 *     IppDadComplete @ 0x1C007D600 (IppDadComplete.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C007F184 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C008C9DC (IppCommitSetAllLocalAddressParameters.c)
 *     Ipv6pUpdateLifetimeForAutoConfiguredAddress @ 0x1C01857C8 (Ipv6pUpdateLifetimeForAutoConfiguredAddress.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C007844C (IppTimerUpdateNextExpirationTick.c)
 *     IppStartUnicastAddressTimer @ 0x1C007D5CC (IppStartUnicastAddressTimer.c)
 *     IppNotifyAddressChange @ 0x1C007D730 (IppNotifyAddressChange.c)
 *     IppIsInterfaceAoacDormant @ 0x1C0149FF0 (IppIsInterfaceAoacDormant.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C015A16C (IppCreateLocalTemporaryAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C015BB4C (IppRemoveLocalAddressUnderLock.c)
 *     IppTraceDadStateChangeEvent @ 0x1C015C4FC (IppTraceDadStateChangeEvent.c)
 *     McTemplateK0qsqqbqqqqqqqq @ 0x1C015CEB8 (McTemplateK0qsqqbqqqqqqqq.c)
 */

__int64 __fastcall IppHandleAddressLifetimeTimeout(__int64 a1, unsigned int a2)
{
  __int64 *v2; // rsi
  __int64 v3; // r13
  __int64 result; // rax
  __int64 v7; // r15
  __int64 *v8; // rbx
  __int64 v9; // rcx
  unsigned int v10; // r14d
  unsigned int v11; // eax
  unsigned int v12; // r9d
  int v13; // r8d
  int v14; // edx
  char v15; // al
  int v16; // ecx
  int v17; // edx
  unsigned int v18; // edi
  __int64 v19; // rsi
  int v20; // ecx
  __int16 v21; // cx
  unsigned int v22; // edx
  int v23; // edx
  int v24; // ecx
  __int64 *v25; // rax
  __int64 **v26; // rcx
  __int64 v27; // r10
  __int64 v28; // r11
  char v29; // r15
  int v30; // r12d
  int v31; // ecx
  __int64 v32; // r9
  __int64 v33; // r8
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
  if ( !*(_WORD *)(a1 + 136) )
  {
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
        v25 = (__int64 *)*v8;
        if ( *(__int64 **)(*v8 + 8) != v8 || (v26 = (__int64 **)v8[1], *v26 != v8) )
          __fastfail(3u);
        *v26 = v25;
        v25[1] = (__int64)v26;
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
    if ( (dword_1C01E9F14 & 2) != 0 )
    {
      v27 = *(_QWORD *)(a1 + 8);
      v28 = *(_QWORD *)(*(_QWORD *)v27 + 40LL);
      if ( (int *)v28 == &Ipv4Global )
      {
        v29 = 4;
        v30 = 0;
        v31 = ***(_DWORD ***)(a1 + 16);
      }
      else
      {
        LOBYTE(v31) = 0;
        v29 = 6;
        v30 = *(unsigned __int16 *)(*(_QWORD *)(v28 + 16) + 6LL);
        v3 = **(_QWORD **)(a1 + 16);
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_BYTE *)(v27 + 404) & 2) != 0) )
      {
        McTemplateK0qsqqbqqqqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v14,
          v13,
          *(_DWORD *)(v27 + 8),
          *(_QWORD *)(v28 + 8),
          v30,
          v31,
          v3,
          v29,
          a2,
          v37,
          v12,
          v10,
          a2,
          v14,
          v13);
      }
      v7 = v38;
    }
    v15 = *(_BYTE *)(a1 + 60);
    if ( (v15 == 68 && !*(_DWORD *)(a1 + 144) || v15 == 69 && *(_DWORD *)(a1 + 144) <= *(_DWORD *)(v7 + 17696))
      && (unsigned __int8)IppIsInterfaceAoacDormant(v2) )
    {
      *((_BYTE *)v2 + 404) |= 8u;
      v32 = 7200LL;
      *(_DWORD *)(a1 + 144) += 7200;
      *(_DWORD *)(a1 + 140) += 7200;
      return IppStartUnicastAddressTimer(v2, a1, a2, v32);
    }
    if ( *(_BYTE *)(a1 + 60) == 69 )
    {
      v21 = *(_WORD *)(a1 + 56);
      if ( (v21 & 4) == 0 )
      {
        result = *(unsigned int *)(a1 + 144);
        v22 = *(_DWORD *)(v7 + 17696);
        if ( (unsigned int)result > v22 )
        {
          if ( (_DWORD)result == -1 )
            return result;
          v19 = v2[88];
          result = (unsigned int)result - v22;
          v23 = *((_DWORD *)v8 + 4);
          v18 = result + a2;
          if ( !((_DWORD)result + a2) )
            v18 = 1;
          v24 = v18;
          if ( !v18 )
            v24 = 1;
          *((_DWORD *)v8 + 5) = v24;
          if ( !v23 || v24 - v23 < 0 )
          {
            if ( !(_DWORD)result )
            {
              *((_DWORD *)v8 + 4) = 0;
              result = v19
                     + 8
                     * ((unsigned __int16)(*(_WORD *)(v19 + 24) + 1)
                      + 2LL * (unsigned __int16)(*(_WORD *)(v19 + 24) + 1)
                      + 7);
              v34 = *(__int64 ***)(result + 8);
              if ( *v34 != (__int64 *)result )
                __fastfail(3u);
LABEL_80:
              *v8 = result;
              v8[1] = (__int64)v34;
              *v34 = v8;
              *(_QWORD *)(result + 8) = v8;
              return result;
            }
            goto LABEL_27;
          }
          goto LABEL_30;
        }
        v33 = *(_QWORD *)(a1 + 160);
        *(_WORD *)(a1 + 56) = v21 | 4;
        if ( (int)IppCreateLocalTemporaryAddress(**(_QWORD **)(a1 + 16), (_DWORD)v2, v33, v12, (__int64)v35) >= 0 )
          IppDereferenceLocalAddress(v35[0]);
      }
    }
    result = *(unsigned int *)(a1 + 144);
    v16 = *(_DWORD *)(a1 + 104);
    if ( (_DWORD)result )
    {
      if ( v16 == 3 )
      {
        *(_DWORD *)(a1 + 104) = 4;
        IppTraceDadStateChangeEvent(a1, 3LL, 4LL);
        IppNotifyAddressChange(a1, 0LL, 2LL);
        _InterlockedAdd((volatile signed __int32 *)(*v2 + 20), 1u);
        result = *(unsigned int *)(a1 + 144);
      }
      if ( (_DWORD)result != -1 )
      {
        v17 = *((_DWORD *)v8 + 4);
        v18 = result + a2;
        v19 = v2[88];
        if ( !((_DWORD)result + a2) )
          v18 = 1;
        v20 = v18;
        if ( !v18 )
          v20 = 1;
        *((_DWORD *)v8 + 5) = v20;
        if ( !v17 || v20 - v17 < 0 )
        {
          if ( !(_DWORD)result )
          {
            *((_DWORD *)v8 + 4) = 0;
            result = v19
                   + 8
                   * ((unsigned __int16)(*(_WORD *)(v19 + 24) + 1)
                    + 2LL * (unsigned __int16)(*(_WORD *)(v19 + 24) + 1)
                    + 7);
            v34 = *(__int64 ***)(result + 8);
            if ( *v34 != (__int64 *)result )
              __fastfail(3u);
            goto LABEL_80;
          }
LABEL_27:
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(v19) )
            RtlResumeTimerWheel(v19, a2);
          result = RtlIndicateTimerWheelEntryTimerStart(v19, v8);
          if ( (_BYTE)result )
            goto LABEL_31;
        }
LABEL_30:
        v18 = 0;
LABEL_31:
        if ( v18 )
          return IppTimerUpdateNextExpirationTick(a2, v18);
      }
    }
    else
    {
      if ( v16 == 4 )
      {
        *(_DWORD *)(a1 + 104) = 3;
        IppTraceDadStateChangeEvent(a1, 4LL, 3LL);
        IppNotifyAddressChange(a1, 0LL, 4LL);
        result = *v2;
        _InterlockedAdd((volatile signed __int32 *)(*v2 + 20), 1u);
      }
      v32 = *(unsigned int *)(a1 + 140);
      if ( !(_DWORD)v32 )
        return IppRemoveLocalAddressUnderLock(a1, 0LL);
      if ( (_DWORD)v32 != -1 )
        return IppStartUnicastAddressTimer(v2, a1, a2, v32);
    }
  }
  return result;
}
