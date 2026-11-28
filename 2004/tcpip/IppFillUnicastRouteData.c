/*
 * XREFs of IppFillUnicastRouteData @ 0x1C002BD70
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C002A16C (IppGetAllBestRouteParameters.c)
 *     IpGetAllRouteParameters @ 0x1C002B470 (IpGetAllRouteParameters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 */

__int64 __fastcall IppFillUnicastRouteData(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, int *a6, _QWORD *a7)
{
  int v7; // r15d
  __int64 v11; // r13
  __int64 v12; // r14
  KIRQL v13; // al
  unsigned int LockArray_high; // ecx
  unsigned int v15; // ebx
  __int64 v16; // rbx
  _QWORD *v17; // rcx
  __int64 v18; // r13
  char v19; // al
  __int64 v20; // rbx
  __int64 v21; // rbx
  int v22; // ecx
  int *v23; // rax
  int v24; // ecx
  __int64 v25; // rbx
  int v26; // r14d
  int *v27; // r9
  _DWORD *v28; // rdx
  __int128 v30; // xmm0
  __int128 *v31; // rax
  __int128 v32; // xmm0
  __int64 v33; // rsi
  int v34; // edx
  _DWORD *v35; // rcx
  unsigned int v36; // esi
  __int64 v37; // rdx
  unsigned int v38; // eax
  unsigned int v39; // esi
  int v40; // r15d
  int v41; // esi
  unsigned int v42; // ecx
  __int64 v43; // rdx
  const void *v44; // rdx
  void *v45; // rcx
  __int64 v46; // rdx
  char v47; // [rsp+40h] [rbp-51h] BYREF
  KIRQL NewIrql; // [rsp+41h] [rbp-50h]
  unsigned __int16 v49; // [rsp+44h] [rbp-4Dh] BYREF
  int *v50; // [rsp+48h] [rbp-49h] BYREF
  int *v51; // [rsp+50h] [rbp-41h] BYREF
  __int64 v52; // [rsp+58h] [rbp-39h] BYREF
  __int64 v53; // [rsp+60h] [rbp-31h]
  struct _KLOCK_QUEUE_HANDLE v54; // [rsp+68h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-11h] BYREF
  char v57; // [rsp+F8h] [rbp+67h] BYREF

  v7 = 0;
  v11 = a1;
  if ( a4 )
  {
    *(_DWORD *)a4 = ***(_DWORD ***)(a2 + 48);
    v12 = **(_QWORD **)(a2 + 48) + 192LL;
    v13 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v15 = *(_DWORD *)(v12 + 8);
    NewIrql = v13;
    v53 = LockArray_high;
    v16 = ((LockArray_high & v15) + 1LL) << 6;
    memset(&v54, 0, sizeof(v54));
    _InterlockedIncrement((volatile signed __int32 *)(v16 + v12));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v12) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v16 + v12));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v12, &v54);
      _InterlockedIncrement((volatile signed __int32 *)(v16 + v12));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v54);
    }
    v17 = *(_QWORD **)(a2 + 48);
    v57 = 0;
    v47 = 0;
    v52 = 0LL;
    v50 = 0LL;
    v51 = 0LL;
    v49 = 0;
    v18 = *(_QWORD *)(*v17 + 40LL);
    v19 = *(_BYTE *)(a2 + 28);
    if ( v19 >= 0 )
    {
      v7 = -1073741275;
    }
    else
    {
      if ( (v19 & 1) == 0 && (v20 = *(_QWORD *)(a2 + 144)) != 0 )
        v21 = *(_QWORD *)(*(_QWORD *)(v20 + 16) + 16LL);
      else
        v21 = v17[2];
      PtGetKey(a2, &v52, &v49);
      (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v18 + 176))(
        v52,
        v49,
        &v50,
        &v57,
        &v51,
        &v47);
      if ( (char *)v18 == &Ipv4Global )
      {
        v22 = *v50;
        *(_BYTE *)(a4 + 8) = v57;
        v23 = v51;
        *(_DWORD *)(a4 + 4) = v22;
        v24 = *v23;
        *(_BYTE *)(a4 + 16) = v47;
        *(_DWORD *)(a4 + 12) = v24;
        *(_QWORD *)(a4 + 24) = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 16LL);
        *(_QWORD *)(a4 + 32) = v21;
        *(_DWORD *)(a4 + 40) = *(_DWORD *)(a2 + 160);
      }
      else
      {
        v30 = *(_OWORD *)v50;
        *(_BYTE *)(a4 + 20) = v57;
        v31 = (__int128 *)v51;
        *(_OWORD *)(a4 + 4) = v30;
        v32 = *v31;
        *(_BYTE *)(a4 + 38) = v47;
        *(_OWORD *)(a4 + 22) = v32;
        *(_QWORD *)(a4 + 40) = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 16LL);
        *(_QWORD *)(a4 + 48) = v21;
        *(_OWORD *)(a4 + 56) = *(_OWORD *)(a2 + 160);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v53 & *(_DWORD *)(v12 + 8)) + 1LL) << 6) + v12));
    KeLowerIrql(NewIrql);
    if ( v7 < 0 )
      return (unsigned int)v7;
    v11 = a1;
    v7 = 0;
  }
  v25 = a5;
  v26 = -1;
  if ( a5 )
  {
    v33 = **(_QWORD **)(a2 + 48);
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v33 + 192), &LockHandle);
    v34 = 0;
    if ( *(int *)(v33 + 200) >= 0 )
    {
      v35 = (_DWORD *)(v33 + 256);
      do
      {
        while ( *v35 )
          ;
        ++v34;
        v35 += 16;
      }
      while ( v34 <= *(_DWORD *)(v33 + 200) );
    }
    if ( (*(_BYTE *)(a2 + 28) & 4) != 0 || (unsigned int)(*(_DWORD *)(a2 + 100) - 1) > 0xFFFFFFFD )
    {
      v7 = *(_DWORD *)(a2 + 100);
      v39 = *(_DWORD *)(a2 + 104);
    }
    else
    {
      v36 = *(_DWORD *)(a2 + 104);
      v37 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      if ( *(_DWORD *)(a2 + 92) - (unsigned int)((v37 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v37) >> 1)) >> 8) <= 0x7FFFFFFF )
        v7 = *(_DWORD *)(a2 + 92) - ((v37 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v37) >> 1)) >> 8);
      if ( !v36 )
        goto LABEL_69;
      if ( v36 == -1 )
      {
        v39 = -1;
        goto LABEL_31;
      }
      v38 = *(_DWORD *)(a2 + 100) - v7;
      if ( v36 > v38 )
        v39 = v36 - v38;
      else
LABEL_69:
        v39 = 0;
    }
LABEL_31:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( a3 )
    {
      if ( a3 == 1 )
      {
        *(_OWORD *)v25 = 0LL;
        *(_OWORD *)(v25 + 16) = 0LL;
      }
    }
    else
    {
      *(_OWORD *)v25 = 0LL;
      *(_QWORD *)(v25 + 16) = 0LL;
      *(_DWORD *)(v25 + 24) = 0;
    }
    *(_BYTE *)v25 = *(_BYTE *)(a2 + 64);
    if ( v7 == -1 )
      v40 = -1;
    else
      v40 = (unsigned int)v7 >> 1;
    *(_DWORD *)(v25 + 4) = v40;
    if ( v39 == -1 )
      v41 = -1;
    else
      v41 = v39 >> 1;
    *(_DWORD *)(v25 + 8) = v41;
    *(_DWORD *)(v25 + 12) = *(_DWORD *)(a2 + 108);
    if ( a3 >= 1 )
      *(_DWORD *)(v25 + 28) = *(_DWORD *)(a2 + 116);
    *(_DWORD *)(v25 + 16) = *(_DWORD *)(a2 + 112);
    *(_BYTE *)(v25 + 20) = *(_BYTE *)(a2 + 28) & 1;
    *(_BYTE *)(v25 + 21) = (*(_BYTE *)(a2 + 28) & 8) != 0;
    *(_BYTE *)(v25 + 26) = (*(_BYTE *)(a2 + 28) & 0x10) != 0;
    *(_BYTE *)(v25 + 22) = (*(_BYTE *)(a2 + 28) & 2) != 0;
    *(_BYTE *)(v25 + 23) = (*(_BYTE *)(a2 + 28) & 4) != 0;
    *(_BYTE *)(v25 + 24) = *(_BYTE *)(a2 + 29) & 1;
    *(_BYTE *)(v25 + 25) = (*(_BYTE *)(a2 + 29) & 2) != 0;
  }
  v27 = a6;
  if ( a6 )
  {
    if ( a3 )
    {
      if ( a3 == 1 )
        *(_OWORD *)a6 = 0LL;
    }
    else
    {
      *a6 = 0;
    }
    v42 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4 - *(_DWORD *)(a2 + 96);
    if ( v42 != -1 )
      v26 = v42 >> 1;
    *v27 = v26;
    if ( a3 >= 1 )
    {
      v27[1] = *(_DWORD *)(a2 + 124);
      v27[2] = *(_DWORD *)(a2 + 128);
      v27[3] = *(_DWORD *)(a2 + 132);
      if ( (*(_BYTE *)(a2 + 28) & 1) != 0 )
      {
        v44 = **(const void ***)(*(_QWORD *)(a2 + 144) + 16LL);
      }
      else
      {
        v46 = *(_QWORD *)(a2 + 144);
        if ( v46 )
          v44 = (const void *)(v46 + 136);
        else
          v44 = (const void *)(a2 + 160);
      }
      v45 = v27 + 4;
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
      v45 = v27 + 1;
    }
    memmove(v45, v44, *(unsigned __int16 *)(*(_QWORD *)(v11 + 16) + 6LL));
  }
  v28 = a7;
  if ( a7 )
  {
    if ( (unsigned int)a3 <= 1 )
      *a7 = 0LL;
    v28[1] = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 8LL);
    *v28 = *(_DWORD *)(a2 + 40);
  }
  return 0LL;
}
