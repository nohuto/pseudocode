/*
 * XREFs of IppSetNextHopInPathUnderLock @ 0x1C0066A24
 * Callers:
 *     IppValidatePathUnderLock @ 0x1C0041EA8 (IppValidatePathUnderLock.c)
 *     IpNlpQueryPathInfomation @ 0x1C0063140 (IpNlpQueryPathInfomation.c)
 *     IppRedirectPath @ 0x1C018A2B0 (IppRedirectPath.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00B2174 (IppCleanupNeighbor.c)
 *     IppDereferenceRoute @ 0x1C00B27AC (IppDereferenceRoute.c)
 *     IppFreeRoute @ 0x1C00B27DC (IppFreeRoute.c)
 */

char __fastcall IppSetNextHopInPathUnderLock(__int64 *a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rax
  _DWORD *v6; // rcx
  __int64 v8; // rbp
  __int64 v10; // r13
  int v11; // ecx
  __int64 v13; // rdx
  _DWORD *v14; // rax
  bool v15; // cl
  _DWORD *v16; // rcx
  __int64 v17; // rdx
  unsigned __int64 v18; // r14
  int v19; // ecx
  __int64 v20; // rax
  __int64 v21; // rdx
  int v22; // [rsp+50h] [rbp+8h]
  __int64 v23; // [rsp+58h] [rbp+10h] BYREF

  v4 = *a1;
  v6 = (_DWORD *)a1[20];
  v8 = a3;
  v10 = **(_QWORD **)(v4 + 8);
  if ( v6 == (_DWORD *)a3 )
  {
    if ( a3 )
    {
      v23 = a3;
      if ( !_InterlockedDecrement((volatile signed __int32 *)(a3 + 32)) )
        IppFreeRoute(&v23);
    }
  }
  else
  {
    if ( v6 )
    {
      v13 = *((unsigned int *)a1 + 38);
      if ( (_DWORD)v13 )
      {
        if ( !*((_BYTE *)a1 + 72) )
        {
          v14 = v6;
          if ( !v6[29] && (unsigned int)v13 > v6[30] )
          {
            --v6[33];
            ++*(_DWORD *)(a1[20] + 128);
            v14 = (_DWORD *)a1[20];
          }
          *((_BYTE *)a1 + 72) = 1;
          v6 = v14;
        }
        *((_BYTE *)a1 + 73) = 0;
        --v6[31];
        v6 = (_DWORD *)a1[20];
      }
      IppDereferenceRoute(v6, v13);
    }
    a1[20] = v8;
    if ( !v8 )
      goto LABEL_29;
    if ( *((_DWORD *)a1 + 38) )
    {
      ++*(_DWORD *)(v8 + 124);
      v8 = a1[20];
    }
    if ( v8 )
      v15 = *(_QWORD *)(v8 + 144) == 0LL;
    else
LABEL_29:
      v15 = 0;
    *((_BYTE *)a1 + 41) = (4 * v15) | *((_BYTE *)a1 + 41) & 0xFB;
  }
  if ( a1[21] == a2 )
  {
    if ( a2 )
    {
      if ( *(_DWORD *)a2 == 1634496585 )
      {
        IppDereferenceLocalAddress(a2);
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
    v16 = (_DWORD *)a1[21];
    v17 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v18 = (v17 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v17) >> 1)) >> 8;
    *((_DWORD *)a1 + 22) = v18 - 2;
    if ( v16 )
    {
      if ( *v16 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v16);
      }
      else if ( *v16 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v16);
      }
    }
    v22 = *((_DWORD *)a1 + 10);
    LOBYTE(v22) = v22 & 0xE7;
    *((_DWORD *)a1 + 10) = v22;
    a1[21] = a2;
    if ( a2 && *(_DWORD *)a2 == 1701736521 )
    {
      v19 = *(_DWORD *)(*(_QWORD *)(a2 + 16) + 84LL);
    }
    else if ( !*(_BYTE *)(*(_QWORD *)(v10 + 40) + 19719LL) || (v19 = 0xFFFF, !a2) )
    {
      v19 = 1500;
    }
    *((_DWORD *)a1 + 23) = v19;
    *((_DWORD *)a1 + 24) = 0;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a1 + 13);
    *((_DWORD *)a1 + 30) = 0;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1 + 13);
    if ( a1[18] || a1[17] )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a1 + 16);
      v20 = a1[18];
      if ( v20 )
        *(_DWORD *)(v20 + 4) = 0;
      v21 = a1[17];
      if ( v21 )
        *(_DWORD *)(v21 + 4) = 0;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1 + 16);
    }
    *((_DWORD *)a1 + 6) = a4;
    *((_DWORD *)a1 + 8) = v18 - 1;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 7);
    return 1;
  }
}
