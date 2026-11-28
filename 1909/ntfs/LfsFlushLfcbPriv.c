/*
 * XREFs of LfsFlushLfcbPriv @ 0x1C0024ED0
 * Callers:
 *     LfsFlushLfcb @ 0x1C000F0E0 (LfsFlushLfcb.c)
 *     LfsWriteRestartArea @ 0x1C00B8484 (LfsWriteRestartArea.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C00106D0 (LfsReleaseLfcb.c)
 *     LfsTrackStatePriv @ 0x1C00107FC (LfsTrackStatePriv.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     LfsDeallocateLbcb @ 0x1C01457A4 (LfsDeallocateLbcb.c)
 */

void __fastcall LfsFlushLfcbPriv(
        __int64 a1,
        LARGE_INTEGER a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        _QWORD *a8,
        NTSTATUS *a9,
        LARGE_INTEGER *a10)
{
  char v10; // r12
  char v11; // r14
  char v12; // r15
  signed int v14; // esi
  __int64 v16; // rax
  _QWORD **v17; // r14
  char v18; // r15
  __int64 *v19; // r12
  __int64 v20; // rsi
  _QWORD *v21; // rdx
  __int64 v22; // rcx
  _QWORD *v23; // rax
  struct _ERESOURCE *v24; // rcx
  struct _ERESOURCE *v25; // rcx
  __int64 v26; // rax
  _QWORD *v27; // rcx
  LARGE_INTEGER *v28; // r15
  NTSTATUS *v29; // r14
  LARGE_INTEGER v30; // rcx
  LARGE_INTEGER v31; // rcx
  __int64 v32; // rax
  _IO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-10h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+68h] [rbp+38h] BYREF

  FileOffset = a2;
  v10 = a7;
  IoStatus.Pointer = 0LL;
  v11 = 0;
  IoStatus.Information = 0LL;
  v12 = 0;
  v14 = a3;
  **(LARGE_INTEGER **)(a1 + 496) = a2;
  *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = a3;
  if ( !a6 && a4 != LfsZeroLsn )
  {
    v24 = *(struct _ERESOURCE **)(a1 + 456);
    if ( v10 )
      ExAcquireResourceExclusiveLite(v24, 1u);
    else
      ExAcquireResourceSharedLite(v24, 1u);
    v11 = 1;
  }
  if ( a4 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    v16 = *(_QWORD *)(a1 + 304);
    if ( v16 && v16 <= a4 )
    {
      *(_QWORD *)(a1 + 304) = 0LL;
      v12 = 1;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
  }
  if ( v11 )
    LfsReleaseLfcb(a1);
  if ( v12 && qword_1C008E5F8 )
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))qword_1C008E5F8)(
      *(_QWORD *)(a1 + 24),
      (LARGE_INTEGER)a2.QuadPart,
      a3,
      a4);
  CcFlushCache(*(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(a1 + 24) + 40LL), &FileOffset, v14, &IoStatus);
  if ( IoStatus.Status < 0 && v14 > 0 )
  {
    v28 = a10;
    v29 = a9;
    v30 = FileOffset;
    do
    {
      **(LARGE_INTEGER **)(a1 + 496) = v30;
      *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = *(_DWORD *)(a1 + 40);
      CcFlushCache(
        *(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(a1 + 24) + 40LL),
        &FileOffset,
        *(_DWORD *)(a1 + 40),
        &IoStatus);
      v31 = FileOffset;
      if ( IoStatus.Status < 0 && *v29 >= 0 )
      {
        *v29 = IoStatus.Status;
        *v28 = v31;
      }
      v32 = *(unsigned int *)(a1 + 40);
      v30.QuadPart = v32 + v31.QuadPart;
      v14 -= v32;
      FileOffset = v30;
    }
    while ( v14 > 0 );
  }
  if ( !a5 )
  {
    v17 = (_QWORD **)a8;
    v18 = 0;
    if ( a6 )
      goto LABEL_11;
    if ( a4 || (_QWORD *)*a8 != a8 )
    {
      v25 = *(struct _ERESOURCE **)(a1 + 456);
      if ( v10 )
        ExAcquireResourceExclusiveLite(v25, 1u);
      else
        ExAcquireResourceSharedLite(v25, 1u);
      v18 = 1;
LABEL_11:
      if ( !a4 )
        goto LABEL_15;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      *(_QWORD *)(a1 + 280) = a4;
      v19 = (__int64 *)(a1 + 472);
      while ( 1 )
      {
        v20 = *v19;
        if ( (__int64 *)*v19 == v19 || a4 <= *(_QWORD *)(v20 + 40) )
        {
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
          goto LABEL_15;
        }
        v26 = *(_QWORD *)v20;
        if ( *(_QWORD *)(*(_QWORD *)v20 + 8LL) != v20 )
          break;
        v27 = *(_QWORD **)(v20 + 8);
        if ( *v27 != v20 )
          break;
        *v27 = v26;
        *(_QWORD *)(v26 + 8) = v27;
        LfsTrackStatePriv(a1, 3, v20);
        LfsTrackStatePriv(a1, 5, *(_QWORD *)(v20 + 40));
        KeSetEvent((PRKEVENT)(v20 + 16), 0, 0);
      }
LABEL_34:
      __fastfail(3u);
    }
    v18 = 0;
LABEL_15:
    while ( 1 )
    {
      v21 = *v17;
      if ( *v17 == v17 )
        break;
      v22 = *v21;
      if ( *(_QWORD **)(*v21 + 8LL) != v21 )
        goto LABEL_34;
      v23 = (_QWORD *)v21[1];
      if ( (_QWORD *)*v23 != v21 )
        goto LABEL_34;
      *v23 = v22;
      *(_QWORD *)(v22 + 8) = v23;
      LfsDeallocateLbcb(a1, v21 - 1);
    }
    if ( v18 )
      LfsReleaseLfcb(a1);
  }
}
