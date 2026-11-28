/*
 * XREFs of NtfsBreakBatchOplock @ 0x1C00FCF50
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00E5F54 (NtfsOverwriteAttr.c)
 *     NtfsOpenExistingAttr @ 0x1C00F5940 (NtfsOpenExistingAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 */

__int64 __fastcall NtfsBreakBatchOplock(
        PVOID Context,
        _IRP *Irp,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _WORD *a6,
        int a7,
        _QWORD *a8)
{
  int v8; // esi
  ULONG v10; // ebx
  unsigned __int32 v14; // edi
  __int64 v15; // rbx
  __int64 Scb; // rax
  bool v17; // zf
  __int64 v18; // rdx
  _QWORD *v20; // r12
  _QWORD *v21; // r8
  _QWORD *v22; // rax
  __int16 v23; // dx
  int v24; // eax
  int v25; // r10d
  int v26; // ecx
  int v27; // edx
  _QWORD *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  _QWORD *v33; // r12
  _QWORD *v34; // rcx
  _QWORD *v35; // rax
  int v36; // eax
  char v37; // [rsp+80h] [rbp+18h] BYREF

  v8 = (int)a6;
  v10 = (*(_DWORD *)(a3 + 16) >> 8) & 1;
  v37 = 1;
  v14 = 0;
  if ( *a6 )
  {
    if ( (*(_BYTE *)(a3 + 26) & 4) == 0 )
    {
      v20 = 0LL;
      LODWORD(a6) = 1795;
      v21 = (_QWORD *)(a4 + 56);
      while ( 1 )
      {
        if ( v20 )
          v22 = (_QWORD *)v20[19];
        else
          v22 = (_QWORD *)*v21;
        v20 = v22 - 19;
        if ( v22 == v21 )
          v20 = 0LL;
        if ( !v20 )
          break;
        v23 = *((_WORD *)v20 + 124);
        if ( !v23 )
        {
          v25 = *((_DWORD *)v20 + 60);
          if ( v25 == 128 || !v25 && (v20[23] & 0x10) != 0 )
          {
            v26 = *((_DWORD *)v20 + 60);
            v24 = v26;
LABEL_21:
            if ( a5 && (v26 = v24, !v23) && ((v27 = v25, v25 == 128) || (v26 = v25) == 0 && (v20[23] & 0x10) != 0) )
            {
              if ( !*(_DWORD *)(a5 + 40) )
                break;
            }
            else
            {
              v27 = v26;
              if ( !*((_DWORD *)v20 + 56) )
                break;
            }
            if ( v27 == 128 )
            {
              if ( FsRtlCurrentBatchOplock((POPLOCK)v20 + 11) )
              {
                *((_QWORD *)Irp + 7) = 9LL;
                v14 = FsRtlCheckOplock((POPLOCK)v20 + 11, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
                if ( v14 == 259 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 871LL, 674614LL);
                  return 871LL;
                }
              }
            }
            if ( !FsRtlCurrentOplockH((POPLOCK)v20 + 11) )
              break;
            v14 = FsRtlOplockBreakH((POPLOCK)v20 + 11, Irp, v10, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
            if ( v14 != 259 )
              break;
            if ( !NtfsStatusDebugFlags )
              return 871LL;
            NtfsStatusTraceAndDebugInternal(0LL, 871LL, 674637LL);
            return 871LL;
          }
        }
        v24 = *((_DWORD *)v20 + 60);
        if ( v24 == 160 )
        {
          v25 = 160;
          v26 = 160;
          if ( *(_WORD *)v20 == (_WORD)a6 || *(_WORD *)v20 == 1796 )
            goto LABEL_21;
        }
      }
    }
  }
  else if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 16LL) & 0x2010000) != 0 )
  {
    v33 = 0LL;
    v34 = (_QWORD *)(a4 + 56);
    while ( 1 )
    {
      if ( v33 )
        v35 = (_QWORD *)v33[19];
      else
        v35 = (_QWORD *)*v34;
      v33 = v35 - 19;
      if ( v35 == v34 )
        v33 = 0LL;
      if ( !v33 )
        break;
      if ( *((_DWORD *)v33 + 60) == 128 )
      {
        if ( *((_WORD *)v33 + 124) )
        {
          v36 = *((_DWORD *)v33 + 53);
          if ( v36 )
          {
            if ( v36 != *((_DWORD *)v33 + 59) )
            {
              if ( FsRtlCurrentBatchOplock((POPLOCK)v33 + 11) )
              {
                *((_QWORD *)Irp + 7) = 9LL;
                v14 = FsRtlCheckOplock((POPLOCK)v33 + 11, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
                if ( v14 == 259 )
                {
                  if ( !NtfsStatusDebugFlags )
                    return 871LL;
                  NtfsStatusTraceAndDebugInternal(0LL, 871LL, 674687LL);
                  return 871LL;
                }
                *((_QWORD *)Irp + 7) = 0LL;
              }
              if ( FsRtlCurrentOplockH((POPLOCK)v33 + 11) )
              {
                v14 = FsRtlOplockBreakH((POPLOCK)v33 + 11, Irp, v10, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
                if ( v14 == 259 )
                {
                  if ( !NtfsStatusDebugFlags )
                    return 871LL;
                  NtfsStatusTraceAndDebugInternal(0LL, 871LL, 674712LL);
                  return 871LL;
                }
              }
              v34 = (_QWORD *)(a4 + 56);
            }
          }
        }
      }
    }
  }
  v15 = (__int64)a8;
  if ( !*a8 )
  {
    Scb = NtfsCreateScb((_DWORD)Context, a4, a7, v8, 0, 0LL, (__int64)&v37);
    v17 = v37 == 0;
    *(_QWORD *)v15 = Scb;
    if ( v17 )
      goto LABEL_9;
  }
  v18 = *(_QWORD *)v15;
  if ( **(_WORD **)v15 != 1797 )
    goto LABEL_9;
  if ( (*((_DWORD *)Context + 2) & 0x40) == 0
    && (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 80LL) & 8) != 0
    && *(_DWORD *)(v18 + 192) == *(_DWORD *)(v18 + 188)
    && *(_QWORD *)(*(_QWORD *)(v18 + 272) + 16LL) )
  {
    *((_DWORD *)Context + 1) |= 0x800u;
    v28 = *(_QWORD **)(*((_QWORD *)Context + 21) + 56LL);
    if ( v28 )
    {
      *v28 = Context;
      v29 = *(_QWORD *)(*((_QWORD *)Context + 9) + 184LL);
      *(_OWORD *)(v29 - 72) = *(_OWORD *)v29;
      *(_OWORD *)(v29 - 56) = *(_OWORD *)(v29 + 16);
      *(_OWORD *)(v29 - 40) = *(_OWORD *)(v29 + 32);
      *(_QWORD *)(v29 - 24) = *(_QWORD *)(v29 + 48);
      *(_BYTE *)(v29 - 69) = 0;
      v30 = *(_QWORD *)(*((_QWORD *)Context + 21) + 56LL);
      v31 = *(_QWORD *)(*((_QWORD *)Context + 9) + 184LL);
      *(_QWORD *)(v31 - 16) = NtfsCreateCompletionRoutine;
      *(_QWORD *)(v31 - 8) = v30;
      *(_BYTE *)(v31 - 69) = -32;
      v32 = *((_QWORD *)Context + 9);
      --*(_BYTE *)(v32 + 67);
      *(_QWORD *)(v32 + 184) -= 72LL;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 674754LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 674754LL);
  }
  if ( !FsRtlCurrentBatchOplock((POPLOCK)(v18 + 88)) )
    goto LABEL_9;
  if ( (*(_DWORD *)(a3 + 16) & 0x100000) != 0 && *(_DWORD *)(*(_QWORD *)v15 + 192LL) > 1u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225698LL, 674767LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741598, 0, 0, 674767LL);
  }
  *((_QWORD *)Irp + 7) = 9LL;
  v14 = FsRtlCheckOplock((POPLOCK)(*(_QWORD *)v15 + 88LL), Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
  if ( v14 != 259 )
  {
    *((_QWORD *)Irp + 7) = 0LL;
LABEL_9:
    if ( NtfsStatusDebugFlags )
    {
      if ( v14 )
        NtfsStatusTraceAndDebugInternal(0LL, v14, 674801LL);
    }
    return v14;
  }
  if ( !NtfsStatusDebugFlags )
    return 871LL;
  NtfsStatusTraceAndDebugInternal(0LL, 871LL, 674785LL);
  return 871LL;
}
