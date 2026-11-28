/*
 * XREFs of IppAllocatePathUnderLock @ 0x1C0074DCC
 * Callers:
 *     IppFindOrCreatePath @ 0x1C003CCC0 (IppFindOrCreatePath.c)
 * Callees:
 *     IppDereferenceRoute @ 0x1C002F25C (IppDereferenceRoute.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C007844C (IppTimerUpdateNextExpirationTick.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     IppPathRandomizeIdentifiers @ 0x1C0094CAC (IppPathRandomizeIdentifiers.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

char *__fastcall IppAllocatePathUnderLock(
        __int64 a1,
        int a2,
        const void *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  char *v11; // rax
  __int64 v12; // r8
  char *v13; // r14
  unsigned __int64 v14; // kr00_8
  __int64 v15; // rdx
  bool v16; // zf
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  _DWORD *v20; // rdi
  int v21; // eax
  int v22; // ecx
  __int64 v23; // rax
  _DWORD *v24; // rdi
  __int64 v25; // r10
  int v26; // r11d
  unsigned __int64 v27; // kr08_8
  __int64 v28; // rdx
  unsigned __int64 v29; // rdi
  int v30; // ecx
  int v31; // eax
  __int64 v32; // rbx
  _DWORD *v33; // rcx
  bool v34; // cl
  unsigned int v35; // eax
  int v36; // esi
  unsigned int v37; // ecx
  unsigned int v38; // edx
  int v39; // eax
  __int64 v40; // rdx
  unsigned int v42; // edi
  int v43; // esi
  int v44; // eax
  unsigned int v45; // edi
  int v46; // esi
  unsigned int v47; // edx
  _DWORD *v48; // rax
  int v49; // r8d
  __int16 v50[8]; // [rsp+30h] [rbp-38h] BYREF
  __int16 v51; // [rsp+70h] [rbp+8h] BYREF

  v11 = (char *)FsbAllocate(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 18104LL));
  v13 = v11;
  if ( v11 )
  {
    memset(v11, 0, 0x100uLL);
    *((_DWORD *)v13 + 34) = 1;
    _InterlockedAdd((volatile signed __int32 *)v13 + 34, 1u);
    v14 = MEMORY[0xFFFFF78000000008];
    *((_DWORD *)v13 + 33) = 1634758729;
    *(_QWORD *)v13 = a4;
    v15 = (v14 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v51 = 0;
    *((_QWORD *)v13 + 2) = v13 + 256;
    v50[0] = 0;
    v16 = IpRssUseLocalHashContext == 0;
    *((_DWORD *)v13 + 35) = (v15 + ((v14 / 0x2710 - v15) >> 1)) >> 8;
    v17 = **(_QWORD **)(a4 + 16);
    v18 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 28LL);
    if ( v16 )
    {
      v19 = (*(__int64 (__fastcall **)(__int64, __int64, const void *, _QWORD, _WORD))IpRssHash)(v18, v17, a3, 0LL, 0);
    }
    else
    {
      v42 = 4;
      if ( (_WORD)v18 != 2 )
        v42 = 16;
      v43 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, v17, v42, v42);
      v44 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, a3, v42, 0LL);
      v45 = 2 * v42;
      v46 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, &v51, 2LL, v45) ^ v44 ^ v43;
      v19 = v46 ^ RtlComputeToeplitzHash(&IpRssToeplitzHashContext, v50, 2LL, v45 + 2);
    }
    *((_DWORD *)v13 + 3) = v19;
    memmove(*((void **)v13 + 2), a3, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    v20 = *(_DWORD **)(a4 + 8);
    v21 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v20 + 40LL) + 168LL))(*((_QWORD *)v13 + 2));
    v22 = v21 << 28;
    v23 = v21 & 0xF;
    if ( (unsigned int)v23 <= 1 )
    {
      v24 = v20 + 2;
    }
    else if ( (unsigned int)v23 < 0xE )
    {
      v24 = &v20[v23 + 192];
    }
    else
    {
      v24 = *(_DWORD **)v20;
    }
    *((_DWORD *)v13 + 2) = v22 | *v24 & 0xFFFFFFF;
    InitializeSListHead((PSLIST_HEADER)v13 + 3);
    InitializeSListHead((PSLIST_HEADER)v13 + 4);
    v25 = a5;
    *((_DWORD *)v13 + 10) = a2;
    v26 = 1701736521;
    v27 = MEMORY[0xFFFFF78000000008];
    *((_QWORD *)v13 + 28) = v25;
    v28 = (v27 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v29 = (v28 + ((v27 / 0x2710 - v28) >> 1)) >> 8;
    *((_DWORD *)v13 + 36) = v29 - 2;
    if ( *(_DWORD *)v25 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v25 + 32), 1LL);
    }
    else if ( *(_DWORD *)v25 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v25 + 4), 1u);
    }
    if ( *(_DWORD *)v25 == v26 )
      v30 = *(_DWORD *)(*(_QWORD *)(v25 + 16) + 84LL);
    else
      v30 = 1500;
    v31 = a7;
    *((_DWORD *)v13 + 37) = v30;
    *((_DWORD *)v13 + 6) = v31;
    *((_DWORD *)v13 + 8) = v29 - 1;
    *((_DWORD *)v13 + 38) = 0;
    *((_DWORD *)v13 + 7) = 1;
    KeInitializeSpinLock((PKSPIN_LOCK)v13 + 23);
    KeInitializeSpinLock((PKSPIN_LOCK)v13 + 20);
    v13[128] = 1;
    IppPathRandomizeIdentifiers(v13, a1);
    v32 = a6;
    if ( a6 )
      _InterlockedAdd((volatile signed __int32 *)(a6 + 32), 1u);
    v33 = (_DWORD *)*((_QWORD *)v13 + 27);
    if ( v33 == (_DWORD *)v32 )
    {
      if ( v32 )
        IppDereferenceRoute(v32);
    }
    else
    {
      if ( v33 )
      {
        v47 = *((_DWORD *)v13 + 52);
        if ( v47 )
        {
          if ( !v13[128] )
          {
            v48 = (_DWORD *)*((_QWORD *)v13 + 27);
            if ( !v33[29] && v47 > v33[30] )
            {
              --v33[33];
              ++*(_DWORD *)(*((_QWORD *)v13 + 27) + 128LL);
              v48 = (_DWORD *)*((_QWORD *)v13 + 27);
            }
            v13[128] = 1;
            v33 = v48;
          }
          v13[129] = 0;
          --v33[31];
          v33 = (_DWORD *)*((_QWORD *)v13 + 27);
        }
        IppDereferenceRoute((__int64)v33);
      }
      *((_QWORD *)v13 + 27) = v32;
      if ( !v32 )
        goto LABEL_59;
      if ( *((_DWORD *)v13 + 52) )
      {
        ++*(_DWORD *)(v32 + 124);
        v32 = *((_QWORD *)v13 + 27);
      }
      if ( v32 )
        v34 = *(_QWORD *)(v32 + 144) == 0LL;
      else
LABEL_59:
        v34 = 0;
      v13[41] = (4 * v34) | v13[41] & 0xFB;
    }
    v35 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            *((_QWORD *)v13 + 2),
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    RtlInsertEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v13 + 104),
      v35 | 0x80000000LL,
      0LL);
    v36 = 8;
    if ( *(_DWORD *)(a1 + 1188) > (unsigned int)(4 * *(_DWORD *)(a1 + 1192)) )
    {
      do
      {
        if ( !RtlExpandHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168)) )
          break;
        --v36;
        if ( *(_DWORD *)(a1 + 1188) <= (unsigned int)(4 * *(_DWORD *)(a1 + 1192)) )
          break;
      }
      while ( v36 );
    }
    if ( *(_DWORD *)(a1 + 1104) == (_DWORD)v29 )
    {
      ++*(_DWORD *)(a1 + 1108);
    }
    else
    {
      *(_DWORD *)(a1 + 1108) = 1;
      *(_DWORD *)(a1 + 1104) = v29;
    }
    v37 = *(_DWORD *)(a1 + 1188);
    if ( *(_DWORD *)(a1 + 1108) >= 0x1388u )
      *(_DWORD *)(a1 + 1124) |= 1u;
    v38 = *(_DWORD *)(a1 + 1100);
    if ( v37 >= 2 * v38 || (*(_DWORD *)(a1 + 1124) & 1) != 0 )
      v39 = 2;
    else
      v39 = v37 >= v38;
    if ( *(_DWORD *)(a1 + 1196) || v39 == 2 )
    {
      v40 = (unsigned int)(v29 + 1);
      if ( (_DWORD)v29 == -1 )
        v40 = 1LL;
    }
    else if ( v39 == 1 )
    {
      v40 = (unsigned int)(v29 + 60);
      if ( (_DWORD)v29 != -60 )
        goto LABEL_69;
      v40 = 1LL;
    }
    else
    {
      v40 = 0LL;
    }
    if ( !(_DWORD)v40 )
      return v13;
LABEL_69:
    v49 = *(_DWORD *)(a1 + 1088);
    if ( !v49 || (int)v40 - v49 < 0 )
    {
      *(_DWORD *)(a1 + 1088) = v40;
      IppTimerUpdateNextExpirationTick((unsigned int)v29, v40);
    }
    return v13;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v12, L"path (IPNG)");
  return 0LL;
}
