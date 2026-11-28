/*
 * XREFs of NtfsBreakBatchOplock @ 0x1C0123F90
 * Callers:
 *     NtfsOpenExistingAttr @ 0x1C0126AA0 (NtfsOpenExistingAttr.c)
 *     NtfsOverwriteAttr @ 0x1C012C990 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 */

__int64 __fastcall NtfsBreakBatchOplock(
        PVOID Context,
        PIRP Irp,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _WORD *a6,
        int a7,
        _QWORD *a8)
{
  int v8; // esi
  int v10; // r15d
  unsigned __int32 v11; // ebx
  PIRP v12; // r12
  ULONG v14; // edi
  __int64 v15; // rdi
  __int64 v16; // rdx
  _QWORD *v18; // rdx
  _QWORD *v19; // r12
  _QWORD *v20; // rax
  __int16 v21; // cx
  int v22; // r8d
  _QWORD *v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  _QWORD *v28; // r13
  _QWORD *v29; // r12
  _QWORD *v30; // rax
  __int64 v31; // r8
  NTSTATUS v32; // eax
  int v33; // eax
  char v35; // [rsp+90h] [rbp+18h] BYREF

  v8 = (int)a6;
  v35 = 1;
  v10 = a4;
  v11 = 0;
  v12 = Irp;
  v14 = (*(_DWORD *)(a3 + 16) >> 8) & 1;
  if ( *a6 )
  {
    if ( (*(_BYTE *)(a3 + 26) & 4) != 0 )
      goto LABEL_3;
    v18 = (_QWORD *)(a4 + 64);
    v19 = 0LL;
    while ( 1 )
    {
      if ( v19 )
        v20 = (_QWORD *)v19[19];
      else
        v20 = (_QWORD *)*v18;
      v19 = v20 - 19;
      if ( v20 == v18 )
        v19 = 0LL;
      if ( !v19 )
        break;
      v21 = *((_WORD *)v19 + 124);
      if ( v21 || (v22 = *((_DWORD *)v19 + 60), v22 != 128) && (v22 || (v19[23] & 0x10) == 0) )
      {
        v22 = *((_DWORD *)v19 + 60);
        if ( v22 != 160 || *(_WORD *)v19 != 1795 && *(_WORD *)v19 != 1796 )
          continue;
      }
      if ( a5 && !v21 && (v22 == 128 || !v22 && (v19[23] & 0x10) != 0) )
      {
        if ( !*(_DWORD *)(a5 + 40) )
          break;
      }
      else if ( !*((_DWORD *)v19 + 56) )
      {
        break;
      }
      if ( v22 == 128
        && FsRtlCurrentBatchOplock((POPLOCK)v19 + 11)
        && (*((_QWORD *)Irp + 7) = 9LL,
            v11 = FsRtlCheckOplock((POPLOCK)v19 + 11, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp),
            v11 == 259) )
      {
        if ( !NtfsStatusDebugFlags )
          return 871LL;
        v31 = 676019LL;
      }
      else
      {
        if ( !FsRtlCurrentOplockH((POPLOCK)v19 + 11) )
          break;
        v32 = FsRtlOplockBreakH((POPLOCK)v19 + 11, Irp, v14, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
        v11 = v32;
        if ( v32 != 259 )
          break;
        if ( !NtfsStatusDebugFlags )
          return 871LL;
        v31 = 676042LL;
      }
      goto LABEL_87;
    }
  }
  else
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 16LL) & 0x2010000) == 0 )
      goto LABEL_3;
    v28 = 0LL;
    v29 = (_QWORD *)(a4 + 64);
    while ( 1 )
    {
      if ( v28 )
        v30 = (_QWORD *)v28[19];
      else
        v30 = (_QWORD *)*v29;
      v28 = v30 - 19;
      if ( v30 == v29 )
        v28 = 0LL;
      if ( !v28 )
        break;
      if ( *((_DWORD *)v28 + 60) == 128 )
      {
        if ( *((_WORD *)v28 + 124) )
        {
          v33 = *((_DWORD *)v28 + 53);
          if ( v33 )
          {
            if ( v33 != *((_DWORD *)v28 + 59) )
            {
              if ( FsRtlCurrentBatchOplock((POPLOCK)v28 + 11) )
              {
                *((_QWORD *)Irp + 7) = 9LL;
                v11 = FsRtlCheckOplock((POPLOCK)v28 + 11, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
                if ( v11 == 259 )
                {
                  if ( !NtfsStatusDebugFlags )
                    return 871LL;
                  v31 = 676092LL;
                  goto LABEL_87;
                }
                *((_QWORD *)Irp + 7) = 0LL;
              }
              if ( FsRtlCurrentOplockH((POPLOCK)v28 + 11) )
              {
                v11 = FsRtlOplockBreakH((POPLOCK)v28 + 11, Irp, v14, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
                if ( v11 == 259 )
                {
                  if ( !NtfsStatusDebugFlags )
                    return 871LL;
                  v31 = 676117LL;
                  goto LABEL_87;
                }
              }
            }
          }
        }
      }
    }
  }
  v12 = Irp;
LABEL_3:
  v15 = (__int64)a8;
  if ( !*a8 )
    *(_QWORD *)v15 = NtfsCreateScb((_DWORD)Context, v10, a7, v8, 0, 0LL, (__int64)&v35);
  if ( !v35 )
    goto LABEL_10;
  v16 = *(_QWORD *)v15;
  if ( **(_WORD **)v15 != 1797 )
    goto LABEL_10;
  if ( (*((_DWORD *)Context + 2) & 0x40) == 0
    && (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 80LL) & 8) != 0
    && *(_DWORD *)(v16 + 192) == *(_DWORD *)(v16 + 188)
    && *(_QWORD *)(*(_QWORD *)(v16 + 272) + 16LL) )
  {
    *((_DWORD *)Context + 1) |= 0x800u;
    v23 = *(_QWORD **)(*((_QWORD *)Context + 25) + 56LL);
    if ( v23 )
    {
      *v23 = Context;
      v24 = *(_QWORD *)(*((_QWORD *)Context + 13) + 184LL);
      *(_OWORD *)(v24 - 72) = *(_OWORD *)v24;
      *(_OWORD *)(v24 - 56) = *(_OWORD *)(v24 + 16);
      *(_OWORD *)(v24 - 40) = *(_OWORD *)(v24 + 32);
      *(_QWORD *)(v24 - 24) = *(_QWORD *)(v24 + 48);
      *(_BYTE *)(v24 - 69) = 0;
      v25 = *(_QWORD *)(*((_QWORD *)Context + 25) + 56LL);
      v26 = *(_QWORD *)(*((_QWORD *)Context + 13) + 184LL);
      *(_QWORD *)(v26 - 16) = NtfsCreateCompletionRoutine;
      *(_QWORD *)(v26 - 8) = v25;
      *(_BYTE *)(v26 - 69) = -32;
      v27 = *((_QWORD *)Context + 13);
      --*(_BYTE *)(v27 + 67);
      *(_QWORD *)(v27 + 184) -= 72LL;
    }
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 676159LL);
  }
  if ( !FsRtlCurrentBatchOplock((POPLOCK)(v16 + 88)) )
    goto LABEL_10;
  if ( (*(_DWORD *)(a3 + 16) & 0x100000) != 0 && *(_DWORD *)(*(_QWORD *)v15 + 192LL) > 1u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225698LL, 676172LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741598, 0, 0, 676172LL);
  }
  *((_QWORD *)v12 + 7) = 9LL;
  v11 = FsRtlCheckOplock((POPLOCK)(*(_QWORD *)v15 + 88LL), v12, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
  if ( v11 != 259 )
  {
    *((_QWORD *)v12 + 7) = 0LL;
LABEL_10:
    if ( NtfsStatusDebugFlags
      && v11
      && v11 != 294
      && v11 - 298 > 1
      && v11 < 0xFFFFFFED
      && v11 != -1073741608
      && v11 != -1073741802
      && v11 + 2147483643 > 1
      && v11 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v11, 676206LL);
    }
    return v11;
  }
  if ( NtfsStatusDebugFlags )
  {
    v31 = 676190LL;
LABEL_87:
    NtfsStatusTraceAndDebugInternal(0LL, 871LL, v31);
  }
  return 871LL;
}
