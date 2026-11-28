/*
 * XREFs of IppFillUnicastRouteData @ 0x1C007D330
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C007B440 (IppGetAllBestRouteParameters.c)
 *     IpGetAllRouteParameters @ 0x1C007C920 (IpGetAllRouteParameters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall IppFillUnicastRouteData(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7)
{
  unsigned int v7; // r14d
  int v9; // esi
  __int64 v11; // rbp
  __int64 v12; // rdi
  KIRQL v13; // r12
  unsigned int LockArray_high; // r15d
  volatile signed __int32 *v15; // rsi
  _QWORD *v16; // rcx
  __int64 v17; // rbp
  char v18; // al
  int v19; // esi
  __int64 v20; // rax
  __int64 v21; // r14
  __int128 v22; // xmm0
  __int128 *v23; // rax
  __int128 v24; // xmm0
  __int64 v25; // rcx
  _QWORD *v26; // rdi
  _QWORD *v27; // r9
  _DWORD *v28; // rdx
  int v30; // ecx
  int *v31; // rax
  int v32; // ecx
  __int64 v33; // rcx
  __int64 v34; // rbx
  int v35; // edx
  _DWORD *v36; // rax
  unsigned int v37; // ebx
  int v38; // eax
  int v39; // eax
  __int64 v40; // rdx
  unsigned int v41; // ecx
  int v42; // eax
  __int64 v43; // rdx
  const void *v44; // rdx
  unsigned int v45; // eax
  unsigned int v46; // ecx
  __int64 v47; // rdx
  const void *v48; // rdx
  _BYTE v49[4]; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int16 v50; // [rsp+44h] [rbp-84h] BYREF
  int *v51; // [rsp+48h] [rbp-80h] BYREF
  int *v52; // [rsp+50h] [rbp-78h] BYREF
  __int64 v53; // [rsp+58h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v54; // [rsp+60h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-50h] BYREF
  char v58; // [rsp+E8h] [rbp+20h] BYREF

  v7 = 0;
  v9 = a3;
  v11 = a1;
  if ( a4 )
  {
    *(_DWORD *)a4 = ***(_DWORD ***)(a2 + 48);
    v12 = **(_QWORD **)(a2 + 48) + 192LL;
    v13 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v15 = (volatile signed __int32 *)(v12 + (((LockArray_high & *(_DWORD *)(v12 + 8)) + 1LL) << 6));
    _InterlockedIncrement(v15);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v12) )
    {
      _InterlockedDecrement(v15);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v12, &v54);
      _InterlockedIncrement(v15);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v54);
    }
    v16 = *(_QWORD **)(a2 + 48);
    v17 = *(_QWORD *)(*v16 + 40LL);
    v18 = *(_BYTE *)(a2 + 28);
    if ( v18 >= 0 )
    {
      v19 = -1073741275;
    }
    else
    {
      v19 = 0;
      if ( (v18 & 1) == 0 && (v20 = *(_QWORD *)(a2 + 144)) != 0 )
        v21 = *(_QWORD *)(*(_QWORD *)(v20 + 16) + 16LL);
      else
        v21 = v16[2];
      PtGetKey(a2, &v53, &v50);
      (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, _BYTE *))(v17 + 184))(
        v53,
        v50,
        &v51,
        &v58,
        &v52,
        v49);
      if ( (char *)v17 == &Ipv4Global )
      {
        v30 = *v51;
        *(_BYTE *)(a4 + 8) = v58;
        v31 = v52;
        *(_DWORD *)(a4 + 4) = v30;
        v32 = *v31;
        *(_BYTE *)(a4 + 16) = v49[0];
        *(_DWORD *)(a4 + 12) = v32;
        v33 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 16LL);
        *(_QWORD *)(a4 + 32) = v21;
        v7 = 0;
        *(_QWORD *)(a4 + 24) = v33;
        *(_DWORD *)(a4 + 40) = *(_DWORD *)(a2 + 160);
      }
      else
      {
        v22 = *(_OWORD *)v51;
        *(_BYTE *)(a4 + 20) = v58;
        v23 = (__int128 *)v52;
        *(_OWORD *)(a4 + 4) = v22;
        v24 = *v23;
        *(_BYTE *)(a4 + 38) = v49[0];
        *(_OWORD *)(a4 + 22) = v24;
        v25 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 16LL);
        *(_QWORD *)(a4 + 48) = v21;
        v7 = 0;
        *(_QWORD *)(a4 + 40) = v25;
        *(_OWORD *)(a4 + 56) = *(_OWORD *)(a2 + 160);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v12 + 8)) + 1LL) << 6) + v12));
    KeLowerIrql(v13);
    if ( v19 < 0 )
      return (unsigned int)v19;
    v9 = a3;
    v11 = a1;
  }
  v26 = a5;
  if ( a5 )
  {
    v34 = **(_QWORD **)(a2 + 48);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v34 + 192), &LockHandle);
    v35 = 0;
    if ( *(int *)(v34 + 200) >= 0 )
    {
      v36 = (_DWORD *)(v34 + 256);
      do
      {
        while ( *v36 )
          ;
        ++v35;
        v36 += 16;
      }
      while ( v35 <= *(_DWORD *)(v34 + 200) );
    }
    if ( (*(_BYTE *)(a2 + 28) & 4) != 0 || (unsigned int)(*(_DWORD *)(a2 + 100) - 1) > 0xFFFFFFFD )
    {
      v37 = *(_DWORD *)(a2 + 100);
      v7 = *(_DWORD *)(a2 + 104);
    }
    else
    {
      v37 = *(_DWORD *)(a2 + 92) - MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v37 > 0x7FFFFFFF )
        v37 = 0;
      v45 = *(_DWORD *)(a2 + 104);
      if ( v45 )
      {
        if ( v45 == -1 )
        {
          v7 = -1;
        }
        else
        {
          v46 = *(_DWORD *)(a2 + 100) - v37;
          if ( v45 > v46 )
            v7 = v45 - v46;
        }
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v9 )
    {
      if ( v9 == 1 )
        memset(v26, 0, 0x20uLL);
    }
    else
    {
      *v26 = 0LL;
      v26[1] = 0LL;
      v26[2] = 0LL;
      *((_DWORD *)v26 + 6) = 0;
    }
    *(_BYTE *)v26 = *(_BYTE *)(a2 + 64);
    v38 = v37 >> 1;
    if ( v37 == -1 )
      v38 = -1;
    *((_DWORD *)v26 + 1) = v38;
    v39 = v7 >> 1;
    if ( v7 == -1 )
      v39 = -1;
    *((_DWORD *)v26 + 2) = v39;
    *((_DWORD *)v26 + 3) = *(_DWORD *)(a2 + 108);
    if ( v9 >= 1 )
      *((_DWORD *)v26 + 7) = *(_DWORD *)(a2 + 116);
    *((_DWORD *)v26 + 4) = *(_DWORD *)(a2 + 112);
    *((_BYTE *)v26 + 20) = *(_BYTE *)(a2 + 28) & 1;
    *((_BYTE *)v26 + 21) = (*(_BYTE *)(a2 + 28) & 8) != 0;
    *((_BYTE *)v26 + 26) = (*(_BYTE *)(a2 + 28) & 0x10) != 0;
    *((_BYTE *)v26 + 22) = (*(_BYTE *)(a2 + 28) & 2) != 0;
    *((_BYTE *)v26 + 23) = (*(_BYTE *)(a2 + 28) & 4) != 0;
    *((_BYTE *)v26 + 24) = *(_BYTE *)(a2 + 29) & 1;
    *((_BYTE *)v26 + 25) = (*(_BYTE *)(a2 + 29) & 2) != 0;
  }
  v27 = a6;
  if ( a6 )
  {
    if ( v9 )
    {
      if ( v9 == 1 )
      {
        *a6 = 0LL;
        v27[1] = 0LL;
      }
    }
    else
    {
      *(_DWORD *)a6 = 0;
    }
    v40 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v41 = ((v40 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v40) >> 1)) >> 8) - *(_DWORD *)(a2 + 96);
    v42 = v41 >> 1;
    if ( v41 == -1 )
      v42 = -1;
    *(_DWORD *)v27 = v42;
    if ( v9 >= 1 )
    {
      *((_DWORD *)v27 + 1) = *(_DWORD *)(a2 + 124);
      *((_DWORD *)v27 + 2) = *(_DWORD *)(a2 + 128);
      *((_DWORD *)v27 + 3) = *(_DWORD *)(a2 + 132);
      if ( (*(_BYTE *)(a2 + 28) & 1) != 0 )
      {
        v48 = **(const void ***)(*(_QWORD *)(a2 + 144) + 16LL);
      }
      else
      {
        v47 = *(_QWORD *)(a2 + 144);
        if ( v47 )
          v48 = (const void *)(v47 + 136);
        else
          v48 = (const void *)(a2 + 160);
      }
      memmove(v27 + 2, v48, *(unsigned __int16 *)(*(_QWORD *)(v11 + 16) + 6LL));
    }
    else
    {
      if ( (*(_BYTE *)(a2 + 28) & 1) != 0 )
      {
        v44 = **(const void ***)(*(_QWORD *)(a2 + 144) + 16LL);
      }
      else
      {
        v43 = *(_QWORD *)(a2 + 144);
        if ( v43 )
          v44 = (const void *)(v43 + 136);
        else
          v44 = (const void *)(a2 + 160);
      }
      memmove((char *)v27 + 4, v44, *(unsigned __int16 *)(*(_QWORD *)(v11 + 16) + 6LL));
    }
  }
  v28 = a7;
  if ( a7 )
  {
    if ( (unsigned int)v9 <= 1 )
      *a7 = 0LL;
    v28[1] = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 8LL);
    *v28 = *(_DWORD *)(a2 + 40);
  }
  return 0LL;
}
