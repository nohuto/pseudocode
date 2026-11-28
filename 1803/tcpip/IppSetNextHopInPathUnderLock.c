/*
 * XREFs of IppSetNextHopInPathUnderLock @ 0x1C00787B0
 * Callers:
 *     IpNlpQueryPathInfomation @ 0x1C005B8C0 (IpNlpQueryPathInfomation.c)
 *     IppValidatePathUnderLock @ 0x1C008747C (IppValidatePathUnderLock.c)
 *     IppRedirectPath @ 0x1C0162C5C (IppRedirectPath.c)
 * Callees:
 *     IppDereferenceRoute @ 0x1C002F25C (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppCleanupNeighbor @ 0x1C0087404 (IppCleanupNeighbor.c)
 *     IppFreeRoute @ 0x1C014E418 (IppFreeRoute.c)
 *     IppDeferUpdatePathOffloadState @ 0x1C015F160 (IppDeferUpdatePathOffloadState.c)
 *     IppMarkPathDirty @ 0x1C015F600 (IppMarkPathDirty.c)
 */

char __fastcall IppSetNextHopInPathUnderLock(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _DWORD *v5; // rcx
  __int64 v7; // rbp
  int v9; // ecx
  unsigned int v11; // edx
  _DWORD *v12; // rax
  bool v13; // cl
  _DWORD *v14; // rcx
  __int64 v15; // rdx
  unsigned __int64 v16; // r14
  int v17; // ecx
  __int64 v18; // rax
  __int64 v19; // rax
  int v20; // [rsp+40h] [rbp+8h]
  __int64 v21; // [rsp+48h] [rbp+10h] BYREF

  v5 = *(_DWORD **)(a1 + 216);
  v7 = a3;
  if ( v5 == (_DWORD *)a3 )
  {
    if ( a3 )
    {
      v21 = a3;
      if ( !_InterlockedDecrement((volatile signed __int32 *)(a3 + 32)) )
        IppFreeRoute(&v21);
    }
  }
  else
  {
    if ( v5 )
    {
      v11 = *(_DWORD *)(a1 + 208);
      if ( v11 )
      {
        if ( !*(_BYTE *)(a1 + 128) )
        {
          v12 = v5;
          if ( !v5[29] && v11 > v5[30] )
          {
            --v5[33];
            ++*(_DWORD *)(*(_QWORD *)(a1 + 216) + 128LL);
            v12 = *(_DWORD **)(a1 + 216);
          }
          *(_BYTE *)(a1 + 128) = 1;
          v5 = v12;
        }
        *(_BYTE *)(a1 + 129) = 0;
        --v5[31];
        v5 = *(_DWORD **)(a1 + 216);
      }
      IppDereferenceRoute((__int64)v5);
    }
    *(_QWORD *)(a1 + 216) = v7;
    if ( !v7 )
      goto LABEL_28;
    if ( *(_DWORD *)(a1 + 208) )
    {
      ++*(_DWORD *)(v7 + 124);
      v7 = *(_QWORD *)(a1 + 216);
    }
    if ( v7 )
      v13 = *(_QWORD *)(v7 + 144) == 0LL;
    else
LABEL_28:
      v13 = 0;
    *(_BYTE *)(a1 + 41) = (4 * v13) | *(_BYTE *)(a1 + 41) & 0xFB;
  }
  if ( *(_QWORD *)(a1 + 224) == a2 )
  {
    if ( a2 )
    {
      if ( *(_DWORD *)a2 == 1634496585 )
      {
        IppDereferenceLocalAddress(a2);
      }
      else if ( *(_DWORD *)a2 == 1701736521 )
      {
        v9 = *(_DWORD *)(a2 + 4);
        if ( v9 == 2 )
        {
          v9 = 2;
          if ( (*(_BYTE *)(a2 + 69) & 9) == 8 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 8) + 308LL));
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 336LL) + 56LL));
            v9 = *(_DWORD *)(a2 + 4);
          }
        }
        if ( v9 <= 0 )
          KeBugCheck(0x1Cu);
        if ( !_InterlockedDecrement((volatile signed __int32 *)(a2 + 4)) )
          IppCleanupNeighbor(a2);
      }
    }
    *(_DWORD *)(a1 + 24) = a4;
    return 0;
  }
  else
  {
    v14 = *(_DWORD **)(a1 + 224);
    v15 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v16 = (v15 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v15) >> 1)) >> 8;
    *(_DWORD *)(a1 + 144) = v16 - 2;
    if ( v14 )
    {
      if ( *v14 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v14);
      }
      else if ( *v14 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v14);
      }
    }
    v20 = *(_DWORD *)(a1 + 40);
    LOBYTE(v20) = v20 & 0xE7;
    *(_DWORD *)(a1 + 40) = v20;
    *(_QWORD *)(a1 + 224) = a2;
    if ( a2 && *(_DWORD *)a2 == 1701736521 )
      v17 = *(_DWORD *)(*(_QWORD *)(a2 + 16) + 84LL);
    else
      v17 = 1500;
    *(_DWORD *)(a1 + 148) = v17;
    *(_DWORD *)(a1 + 152) = 0;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 160));
    *(_DWORD *)(a1 + 176) = 0;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 160));
    if ( *(_QWORD *)(a1 + 200) || *(_QWORD *)(a1 + 192) )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 184));
      v18 = *(_QWORD *)(a1 + 200);
      if ( v18 )
        *(_DWORD *)(v18 + 4) = 0;
      v19 = *(_QWORD *)(a1 + 192);
      if ( v19 )
        *(_DWORD *)(v19 + 4) = 0;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 184));
    }
    *(_DWORD *)(a1 + 24) = a4;
    *(_DWORD *)(a1 + 32) = v16 - 1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
    IppMarkPathDirty(a1);
    IppDeferUpdatePathOffloadState();
    return 1;
  }
}
