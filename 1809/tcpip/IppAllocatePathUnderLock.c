/*
 * XREFs of IppAllocatePathUnderLock @ 0x1C0098718
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0078030 (IppFindOrCreatePath.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0099F38 (IppTimerUpdateNextExpirationTick.c)
 *     IppDereferenceRoute @ 0x1C00B27AC (IppDereferenceRoute.c)
 *     IppPathRandomizeIdentifiers @ 0x1C00E45EC (IppPathRandomizeIdentifiers.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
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
  char *v12; // r14
  unsigned __int64 v13; // kr00_8
  __int64 v14; // rdx
  bool v15; // zf
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  _DWORD *v19; // rdi
  int v20; // eax
  int v21; // ecx
  __int64 v22; // rax
  _DWORD *v23; // rdi
  int v24; // r11d
  __int64 v25; // r10
  int v26; // eax
  unsigned __int64 v27; // kr08_8
  __int64 v28; // rdx
  unsigned __int64 v29; // rdi
  int v30; // ecx
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rbx
  _DWORD *v34; // rcx
  bool v35; // cl
  unsigned int v36; // eax
  int v37; // ebx
  unsigned int v38; // eax
  unsigned int v39; // ecx
  unsigned int v40; // edx
  int v41; // eax
  __int64 v42; // rdx
  unsigned int v44; // edi
  int v45; // esi
  int v46; // eax
  unsigned int v47; // edi
  int v48; // esi
  __int64 v49; // rdx
  _DWORD *v50; // rax
  int v51; // r8d
  __int16 v52[8]; // [rsp+30h] [rbp-38h] BYREF
  __int16 v53; // [rsp+70h] [rbp+8h] BYREF

  v11 = (char *)FsbAllocate(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 20200LL));
  v12 = v11;
  if ( v11 )
  {
    memset(v11, 0, 0xC0uLL);
    *((_DWORD *)v12 + 20) = 1;
    _InterlockedAdd((volatile signed __int32 *)v12 + 20, 1u);
    v13 = MEMORY[0xFFFFF78000000008];
    *((_DWORD *)v12 + 19) = 1634758729;
    *(_QWORD *)v12 = a4;
    v14 = (v13 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v53 = 0;
    *((_QWORD *)v12 + 2) = v12 + 192;
    v52[0] = 0;
    v15 = IpRssUseLocalHashContext == 0;
    *((_DWORD *)v12 + 21) = (v14 + ((v13 / 0x2710 - v14) >> 1)) >> 8;
    v16 = **(_QWORD **)(a4 + 16);
    v17 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 28LL);
    if ( v15 )
    {
      v18 = (*(__int64 (__fastcall **)(__int64, __int64, const void *, _QWORD, _WORD))IpRssHash)(v17, v16, a3, 0LL, 0);
    }
    else
    {
      v44 = 4;
      if ( (_WORD)v17 != 2 )
        v44 = 16;
      v45 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, v16, v44, v44);
      v46 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, a3, v44, 0LL);
      v47 = 2 * v44;
      v48 = RtlComputeToeplitzHash(&IpRssToeplitzHashContext, &v53, 2LL, v47) ^ v46 ^ v45;
      v18 = v48 ^ RtlComputeToeplitzHash(&IpRssToeplitzHashContext, v52, 2LL, v47 + 2);
    }
    *((_DWORD *)v12 + 3) = v18;
    memmove(*((void **)v12 + 2), a3, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    v19 = *(_DWORD **)(a4 + 8);
    v20 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v19 + 40LL) + 160LL))(*((_QWORD *)v12 + 2));
    v21 = v20 << 28;
    v22 = v20 & 0xF;
    if ( (unsigned int)v22 <= 1 )
    {
      v23 = v19 + 2;
    }
    else if ( (unsigned int)v22 < 0xE )
    {
      v23 = &v19[v22 + 192];
    }
    else
    {
      v23 = *(_DWORD **)v19;
    }
    v24 = 1701736521;
    v25 = a5;
    v26 = v21 | *v23 & 0xFFFFFFF;
    *((_DWORD *)v12 + 10) = a2;
    *((_DWORD *)v12 + 2) = v26;
    v27 = MEMORY[0xFFFFF78000000008];
    *((_QWORD *)v12 + 21) = v25;
    v28 = (v27 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v29 = (v28 + ((v27 / 0x2710 - v28) >> 1)) >> 8;
    *((_DWORD *)v12 + 22) = v29 - 2;
    if ( *(_DWORD *)v25 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v25 + 32), 1LL);
    }
    else if ( *(_DWORD *)v25 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v25 + 4), 1u);
    }
    if ( *(_DWORD *)v25 == v24 )
      v30 = *(_DWORD *)(*(_QWORD *)(v25 + 16) + 84LL);
    else
      v30 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 19719LL) != 0 ? 0xFFFF : 1500;
    v31 = a7;
    *((_DWORD *)v12 + 23) = v30;
    *((_DWORD *)v12 + 6) = v31;
    *((_DWORD *)v12 + 8) = v29 - 1;
    *((_DWORD *)v12 + 24) = 0;
    *((_DWORD *)v12 + 7) = 1;
    KeInitializeSpinLock((PKSPIN_LOCK)v12 + 16);
    KeInitializeSpinLock((PKSPIN_LOCK)v12 + 13);
    v12[72] = 1;
    IppPathRandomizeIdentifiers(v12, a1);
    v33 = a6;
    if ( a6 )
      _InterlockedAdd((volatile signed __int32 *)(a6 + 32), 1u);
    v34 = (_DWORD *)*((_QWORD *)v12 + 20);
    if ( v34 == (_DWORD *)v33 )
    {
      if ( v33 )
        IppDereferenceRoute(v33, v32);
    }
    else
    {
      if ( v34 )
      {
        v49 = *((unsigned int *)v12 + 38);
        if ( (_DWORD)v49 )
        {
          if ( !v12[72] )
          {
            v50 = (_DWORD *)*((_QWORD *)v12 + 20);
            if ( !v34[29] && (unsigned int)v49 > v34[30] )
            {
              --v34[33];
              ++*(_DWORD *)(*((_QWORD *)v12 + 20) + 128LL);
              v50 = (_DWORD *)*((_QWORD *)v12 + 20);
            }
            v12[72] = 1;
            v34 = v50;
          }
          v12[73] = 0;
          --v34[31];
          v34 = (_DWORD *)*((_QWORD *)v12 + 20);
        }
        IppDereferenceRoute(v34, v49);
      }
      *((_QWORD *)v12 + 20) = v33;
      if ( !v33 )
        goto LABEL_62;
      if ( *((_DWORD *)v12 + 38) )
      {
        ++*(_DWORD *)(v33 + 124);
        v33 = *((_QWORD *)v12 + 20);
      }
      if ( v33 )
        v35 = *(_QWORD *)(v33 + 144) == 0LL;
      else
LABEL_62:
        v35 = 0;
      v12[41] = v12[41] & 0xFB | (4 * v35);
    }
    v36 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            *((_QWORD *)v12 + 2),
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    RtlInsertEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v12 + 2,
      v36 | 0x80000000LL,
      0LL);
    v37 = 8;
    if ( *(_DWORD *)(a1 + 1188) > (unsigned int)(4 * *(_DWORD *)(a1 + 1192)) )
    {
      do
      {
        if ( !RtlExpandHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168)) )
          break;
        --v37;
        if ( *(_DWORD *)(a1 + 1188) <= (unsigned int)(4 * *(_DWORD *)(a1 + 1192)) )
          break;
      }
      while ( v37 );
    }
    if ( *(_DWORD *)(a1 + 1104) == (_DWORD)v29 )
    {
      v38 = ++*(_DWORD *)(a1 + 1108);
    }
    else
    {
      *(_DWORD *)(a1 + 1108) = 1;
      v38 = 1;
      *(_DWORD *)(a1 + 1104) = v29;
    }
    v39 = *(_DWORD *)(a1 + 1188);
    if ( v38 >= 0x1388 )
      *(_DWORD *)(a1 + 1124) |= 1u;
    v40 = *(_DWORD *)(a1 + 1100);
    if ( v39 >= 2 * v40 || (*(_DWORD *)(a1 + 1124) & 1) != 0 )
      v41 = 2;
    else
      v41 = v39 >= v40;
    if ( *(_DWORD *)(a1 + 1196) || v41 == 2 )
    {
      v42 = (unsigned int)(v29 + 1);
      if ( (_DWORD)v29 == -1 )
        v42 = 1LL;
    }
    else if ( v41 == 1 )
    {
      v42 = (unsigned int)(v29 + 60);
      if ( (_DWORD)v29 != -60 )
        goto LABEL_69;
      v42 = 1LL;
    }
    else
    {
      v42 = 0LL;
    }
    if ( !(_DWORD)v42 )
      return v12;
LABEL_69:
    v51 = *(_DWORD *)(a1 + 1088);
    if ( !v51 || (int)v42 - v51 < 0 )
    {
      *(_DWORD *)(a1 + 1088) = v42;
      IppTimerUpdateNextExpirationTick((unsigned int)v29, v42);
    }
    return v12;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  return 0LL;
}
