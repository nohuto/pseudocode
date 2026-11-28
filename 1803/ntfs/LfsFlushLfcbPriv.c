/*
 * XREFs of LfsFlushLfcbPriv @ 0x1C0020D80
 * Callers:
 *     LfsFlushLfcb @ 0x1C000BC70 (LfsFlushLfcb.c)
 *     LfsWriteRestartArea @ 0x1C0110EB0 (LfsWriteRestartArea.c)
 * Callees:
 *     LfsTrackStatePriv @ 0x1C000D320 (LfsTrackStatePriv.c)
 *     LfsReleaseLfcb @ 0x1C0020FD4 (LfsReleaseLfcb.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     LfsDeallocateLbcb @ 0x1C0115AC0 (LfsDeallocateLbcb.c)
 */

void __fastcall LfsFlushLfcbPriv(
        __int64 a1,
        LARGE_INTEGER a2,
        signed int a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        _QWORD *a8,
        NTSTATUS *a9,
        LARGE_INTEGER *a10)
{
  char v10; // bp
  char v11; // r14
  signed int v13; // esi
  __int64 v15; // rax
  _QWORD **v16; // r14
  char v17; // bp
  __int64 *v18; // r15
  __int64 v19; // rsi
  _QWORD *v20; // rdx
  __int64 v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // rax
  _QWORD *v24; // rcx
  struct _ERESOURCE *v25; // rcx
  struct _ERESOURCE *v26; // rcx
  LARGE_INTEGER *v27; // r15
  NTSTATUS *v28; // r14
  LARGE_INTEGER v29; // rcx
  LARGE_INTEGER v30; // rcx
  __int64 v31; // rax
  _IO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-28h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+58h] [rbp+10h] BYREF

  FileOffset = a2;
  v10 = 0;
  v11 = 0;
  v13 = a3;
  **(LARGE_INTEGER **)(a1 + 496) = a2;
  *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = a3;
  if ( !a6 && a4 != LfsZeroLsn )
  {
    v25 = *(struct _ERESOURCE **)(a1 + 456);
    if ( a7 )
      ExAcquireResourceExclusiveLite(v25, 1u);
    else
      ExAcquireResourceSharedLite(v25, 1u);
    v10 = 1;
  }
  if ( a4 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    v15 = *(_QWORD *)(a1 + 304);
    if ( v15 && v15 <= a4 )
    {
      *(_QWORD *)(a1 + 304) = 0LL;
      v11 = 1;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
  }
  if ( v10 )
    ((void (__fastcall *)(_QWORD, _QWORD))LfsReleaseLfcb)(a1, (LARGE_INTEGER)a2.QuadPart);
  if ( v11 && qword_1C0086618 )
    qword_1C0086618(*(_QWORD *)(a1 + 24));
  CcFlushCache(*(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(a1 + 24) + 40LL), &FileOffset, v13, &IoStatus);
  if ( IoStatus.Status < 0 && v13 > 0 )
  {
    v27 = a10;
    v28 = a9;
    v29 = FileOffset;
    do
    {
      **(LARGE_INTEGER **)(a1 + 496) = v29;
      *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = *(_DWORD *)(a1 + 40);
      CcFlushCache(
        *(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(a1 + 24) + 40LL),
        &FileOffset,
        *(_DWORD *)(a1 + 40),
        &IoStatus);
      v30 = FileOffset;
      if ( IoStatus.Status < 0 && *v28 >= 0 )
      {
        *v28 = IoStatus.Status;
        *v27 = v30;
      }
      v31 = *(unsigned int *)(a1 + 40);
      v29.QuadPart = v31 + v30.QuadPart;
      v13 -= v31;
      FileOffset = v29;
    }
    while ( v13 > 0 );
  }
  if ( !a5 )
  {
    v16 = (_QWORD **)a8;
    v17 = 0;
    if ( !a6 )
    {
      if ( !a4 )
      {
        v17 = 0;
        if ( (_QWORD *)*a8 == a8 )
        {
LABEL_15:
          while ( 1 )
          {
            v20 = *v16;
            if ( *v16 == v16 )
              break;
            v21 = *v20;
            if ( *(_QWORD **)(*v20 + 8LL) != v20 || (v22 = (_QWORD *)v20[1], (_QWORD *)*v22 != v20) )
              __fastfail(3u);
            *v22 = v21;
            *(_QWORD *)(v21 + 8) = v22;
            LfsDeallocateLbcb(a1, v20 - 1);
          }
          if ( v17 )
            LfsReleaseLfcb(a1, v20);
          return;
        }
      }
      v26 = *(struct _ERESOURCE **)(a1 + 456);
      if ( a7 )
        ExAcquireResourceExclusiveLite(v26, 1u);
      else
        ExAcquireResourceSharedLite(v26, 1u);
      v17 = 1;
    }
    if ( a4 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      *(_QWORD *)(a1 + 280) = a4;
      v18 = (__int64 *)(a1 + 472);
      while ( 1 )
      {
        v19 = *v18;
        if ( (__int64 *)*v18 == v18 || a4 <= *(_QWORD *)(v19 + 40) )
          break;
        v23 = *(_QWORD *)v19;
        if ( *(_QWORD *)(*(_QWORD *)v19 + 8LL) != v19 || (v24 = *(_QWORD **)(v19 + 8), *v24 != v19) )
          __fastfail(3u);
        *v24 = v23;
        *(_QWORD *)(v23 + 8) = v24;
        LfsTrackStatePriv(a1, 3, v19);
        LfsTrackStatePriv(a1, 5, *(_QWORD *)(v19 + 40));
        KeSetEvent((PRKEVENT)(v19 + 16), 0, 0);
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    }
    goto LABEL_15;
  }
}
