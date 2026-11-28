/*
 * XREFs of IppSetNextHopInPathUnderLock @ 0x1C0063480
 * Callers:
 *     IpNlpQueryPathInformation @ 0x1C00764D0 (IpNlpQueryPathInformation.c)
 *     IppValidatePathUnderLock @ 0x1C0092D18 (IppValidatePathUnderLock.c)
 *     IppRedirectPath @ 0x1C018B530 (IppRedirectPath.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C007DACC (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceRoute @ 0x1C0093100 (IppDereferenceRoute.c)
 *     IppCleanupNeighbor @ 0x1C00943B4 (IppCleanupNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C009DC00 (IppCleanupLocalAddress.c)
 *     IppFreeRoute @ 0x1C00D4A64 (IppFreeRoute.c)
 */

char __fastcall IppSetNextHopInPathUnderLock(__int64 *a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rax
  _DWORD *v6; // rcx
  __int64 v8; // rbp
  __int64 v10; // r13
  int v11; // ecx
  __int64 v13; // r8
  unsigned int v14; // edx
  _DWORD *v15; // rax
  bool v16; // cl
  _DWORD *v17; // rcx
  __int64 v18; // rdx
  unsigned __int64 v19; // r14
  int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // [rsp+50h] [rbp+8h]
  __int64 v24; // [rsp+58h] [rbp+10h] BYREF

  v4 = *a1;
  v6 = (_DWORD *)a1[20];
  v8 = a3;
  v10 = **(_QWORD **)(v4 + 8);
  if ( v6 == (_DWORD *)a3 )
  {
    if ( a3 )
    {
      v24 = a3;
      if ( !_InterlockedDecrement((volatile signed __int32 *)(a3 + 32)) )
        IppFreeRoute(&v24);
    }
  }
  else
  {
    if ( v6 )
    {
      v14 = *((_DWORD *)a1 + 38);
      if ( v14 )
      {
        if ( !*((_BYTE *)a1 + 72) )
        {
          v15 = v6;
          if ( !v6[29] && v14 > v6[30] )
          {
            --v6[33];
            ++*(_DWORD *)(a1[20] + 128);
            v15 = (_DWORD *)a1[20];
          }
          *((_BYTE *)a1 + 72) = 1;
          v6 = v15;
        }
        *((_BYTE *)a1 + 73) = 0;
        --v6[31];
        v6 = (_DWORD *)a1[20];
      }
      IppDereferenceRoute(v6);
    }
    a1[20] = v8;
    if ( !v8 )
      goto LABEL_31;
    if ( *((_DWORD *)a1 + 38) )
    {
      ++*(_DWORD *)(v8 + 124);
      v8 = a1[20];
    }
    if ( v8 )
      v16 = *(_QWORD *)(v8 + 144) == 0LL;
    else
LABEL_31:
      v16 = 0;
    *((_BYTE *)a1 + 41) = (4 * v16) | *((_BYTE *)a1 + 41) & 0xFB;
  }
  if ( a1[21] == a2 )
  {
    if ( a2 )
    {
      if ( *(_DWORD *)a2 == 1634496585 )
      {
        if ( *(_DWORD *)(a2 + 24) == 3 )
        {
          IppDereferenceLocalMulticastAddress(a2);
        }
        else
        {
          v13 = *(_QWORD *)(a2 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v13
                                            + (unsigned int)(*(_DWORD *)(v13 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v13 + 20)))),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
          {
            IppCleanupLocalAddress(a2);
          }
        }
      }
      else if ( *(_DWORD *)a2 == 1701736521 )
      {
        v11 = *(_DWORD *)(a2 + 4);
        if ( v11 == 2 )
        {
          v11 = 2;
          if ( (*(_BYTE *)(a2 + 69) & 9) == 8 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 8) + 308LL));
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 336LL) + 56LL));
            v11 = *(_DWORD *)(a2 + 4);
          }
        }
        if ( v11 <= 0 )
          KeBugCheck(0x1Cu);
        if ( !_InterlockedDecrement((volatile signed __int32 *)(a2 + 4)) )
          IppCleanupNeighbor(a2);
      }
    }
    *((_DWORD *)a1 + 6) = a4;
    return 0;
  }
  else
  {
    v17 = (_DWORD *)a1[21];
    v18 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v19 = (v18 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v18) >> 1)) >> 8;
    *((_DWORD *)a1 + 22) = v19 - 2;
    if ( v17 )
    {
      if ( *v17 == 1634496585 )
      {
        IppDereferenceLocalAddress(v17);
      }
      else if ( *v17 == 1701736521 )
      {
        IppDereferenceNeighbor(v17);
      }
    }
    v23 = *((_DWORD *)a1 + 10);
    LOBYTE(v23) = v23 & 0xE7;
    a1[21] = a2;
    *((_DWORD *)a1 + 10) = v23;
    if ( a2 && *(_DWORD *)a2 == 1701736521 )
    {
      v20 = *(_DWORD *)(*(_QWORD *)(a2 + 16) + 84LL);
    }
    else if ( !*(_BYTE *)(*(_QWORD *)(v10 + 40) + 17622LL) || (v20 = 0xFFFF, !a2) )
    {
      v20 = 1500;
    }
    *((_DWORD *)a1 + 23) = v20;
    *((_DWORD *)a1 + 24) = 0;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a1 + 13);
    *((_DWORD *)a1 + 30) = 0;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1 + 13);
    if ( a1[18] || a1[17] )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a1 + 16);
      v21 = a1[18];
      if ( v21 )
        *(_DWORD *)(v21 + 4) = 0;
      v22 = a1[17];
      if ( v22 )
        *(_DWORD *)(v22 + 4) = 0;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1 + 16);
    }
    *((_DWORD *)a1 + 6) = a4;
    *((_DWORD *)a1 + 8) = v19 - 1;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 7);
    return 1;
  }
}
