/*
 * XREFs of IppAllocatePathUnderLock @ 0x1C006B8AC
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0070720 (IppFindOrCreatePath.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0040080 (IppTimerUpdateNextExpirationTick.c)
 *     IppGetScopeId @ 0x1C0040164 (IppGetScopeId.c)
 *     IppSetRouteInPath @ 0x1C0040A88 (IppSetRouteInPath.c)
 *     IpRssComputeToeplitzHash @ 0x1C00413DC (IpRssComputeToeplitzHash.c)
 *     IppRestructureHashTableUnderLock @ 0x1C00414B8 (IppRestructureHashTableUnderLock.c)
 *     RtlUpdateNextExpirationTick @ 0x1C006DC7C (RtlUpdateNextExpirationTick.c)
 *     IppPathRandomizeIdentifiers @ 0x1C00D41E4 (IppPathRandomizeIdentifiers.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 __fastcall IppAllocatePathUnderLock(
        __int64 a1,
        __int64 a2,
        const void *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  int v10; // ebx
  void *v11; // rax
  __int64 v12; // r14
  unsigned __int64 v13; // kr00_8
  __int64 v14; // rdx
  int ScopeId; // eax
  __int64 v16; // r10
  int v17; // r11d
  unsigned __int64 v18; // kr08_8
  __int64 v19; // rdx
  unsigned __int64 v20; // rbp
  int v21; // ecx
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // edx

  v10 = a2;
  v11 = (void *)FsbAllocate(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 18096LL), a2);
  v12 = (__int64)v11;
  if ( v11 )
  {
    memset(v11, 0, 0xC0uLL);
    *(_DWORD *)(v12 + 80) = 1;
    _InterlockedAdd((volatile signed __int32 *)(v12 + 80), 1u);
    v13 = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)(v12 + 76) = 1634758729;
    *(_QWORD *)v12 = a4;
    v14 = (v13 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *(_QWORD *)(v12 + 16) = v12 + 192;
    *(_DWORD *)(v12 + 84) = (v14 + ((v13 / 0x2710 - v14) >> 1)) >> 8;
    *(_DWORD *)(v12 + 12) = IpRssComputeToeplitzHash(
                              *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 28LL),
                              **(_QWORD **)(a4 + 16),
                              (__int64)a3);
    memmove(*(void **)(v12 + 16), a3, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    ScopeId = IppGetScopeId(*(_DWORD **)(a4 + 8), *(_QWORD *)(v12 + 16));
    v16 = a5;
    *(_DWORD *)(v12 + 8) = ScopeId;
    v17 = 1701736521;
    *(_DWORD *)(v12 + 40) = v10;
    v18 = MEMORY[0xFFFFF78000000008];
    *(_QWORD *)(v12 + 168) = a5;
    v19 = (v18 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v20 = (v19 + ((v18 / 0x2710 - v19) >> 1)) >> 8;
    *(_DWORD *)(v12 + 88) = v20 - 2;
    if ( *(_DWORD *)a5 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a5 + 32), 1);
    }
    else if ( *(_DWORD *)a5 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a5 + 4), 1u);
    }
    if ( *(_DWORD *)v16 == v17 )
      v21 = *(_DWORD *)(*(_QWORD *)(v16 + 16) + 84LL);
    else
      v21 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 17622LL) != 0 ? 0xFFFF : 1500;
    *(_DWORD *)(v12 + 92) = v21;
    *(_DWORD *)(v12 + 96) = 0;
    *(_DWORD *)(v12 + 24) = a7;
    *(_DWORD *)(v12 + 32) = v20 - 1;
    *(_DWORD *)(v12 + 28) = 1;
    KeInitializeSpinLock((PKSPIN_LOCK)(v12 + 128));
    KeInitializeSpinLock((PKSPIN_LOCK)(v12 + 104));
    *(_BYTE *)(v12 + 72) = 1;
    IppPathRandomizeIdentifiers(v12, a1);
    if ( a6 )
      _InterlockedAdd((volatile signed __int32 *)(a6 + 32), 1u);
    IppSetRouteInPath(v12, (_DWORD *)a6);
    v22 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            *(_QWORD *)(v12 + 16),
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    RtlInsertEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v12 + 48),
      v22 | 0x80000000LL,
      0LL);
    IppRestructureHashTableUnderLock((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168));
    if ( *(_DWORD *)(a1 + 1104) == (_DWORD)v20 )
    {
      v23 = ++*(_DWORD *)(a1 + 1108);
    }
    else
    {
      *(_DWORD *)(a1 + 1108) = 1;
      v23 = 1;
      *(_DWORD *)(a1 + 1104) = v20;
    }
    if ( v23 >= 0x1388 )
      *(_DWORD *)(a1 + 1124) |= 1u;
    if ( (unsigned __int8)RtlUpdateNextExpirationTick(a1 + 1088) )
      IppTimerUpdateNextExpirationTick(v20, v24);
    return v12;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 0LL;
  }
}
