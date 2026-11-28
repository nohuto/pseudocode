/*
 * XREFs of NtfsBreakBatchOplock @ 0x1C013A9C0
 * Callers:
 *     NtfsOpenExistingAttr @ 0x1C013D710 (NtfsOpenExistingAttr.c)
 *     NtfsOverwriteAttr @ 0x1C01434A4 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateScb @ 0x1C013AFE0 (NtfsCreateScb.c)
 */

__int64 __fastcall NtfsBreakBatchOplock(
        PVOID Context,
        _IRP *Irp,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _WORD *a6,
        int a7,
        __int64 *a8)
{
  char v8; // al
  int v9; // r10d
  __int64 v10; // rdi
  bool v13; // r14
  int v14; // ecx
  unsigned __int32 v15; // esi
  ULONG v16; // r12d
  _QWORD *v17; // rdx
  _QWORD *v18; // rbx
  _QWORD *v19; // rax
  __int16 v20; // r8
  int v21; // ecx
  bool v22; // zf
  __int64 v23; // r8
  _QWORD *v24; // rbx
  _QWORD *v25; // r15
  _QWORD *v26; // rax
  int v27; // eax
  __int64 v28; // rdx
  _QWORD *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  char v35[72]; // [rsp+40h] [rbp-48h] BYREF
  int v37; // [rsp+A8h] [rbp+20h]

  v37 = a4;
  v8 = *(_BYTE *)(a3 + 19);
  v9 = a4;
  v35[0] = 1;
  v10 = a3;
  v13 = (v8 & 0xFA) == 0 && v8 != 1;
  v14 = (int)a6;
  v15 = 0;
  v16 = (*(_DWORD *)(a3 + 16) >> 8) & 1;
  if ( *a6 )
  {
    if ( (*(_BYTE *)(a3 + 26) & 4) != 0 )
      goto LABEL_67;
    v17 = (_QWORD *)(a4 + 64);
    v18 = 0LL;
    while ( 1 )
    {
      if ( v18 )
        v19 = (_QWORD *)v18[19];
      else
        v19 = (_QWORD *)*v17;
      v18 = v19 - 19;
      if ( v19 == v17 )
        v18 = 0LL;
      if ( !v18 )
        break;
      v20 = *((_WORD *)v18 + 124);
      if ( v20 || (v21 = *((_DWORD *)v18 + 60), v21 != 128) && (v21 || (v18[23] & 0x10) == 0) )
      {
        v21 = *((_DWORD *)v18 + 60);
        if ( v21 != 160 || *(_WORD *)v18 != 1796 && *(_WORD *)v18 != 1795 )
          continue;
      }
      if ( a5 && !v20 && (v21 == 128 || !v21 && (v18[23] & 0x10) != 0) )
        v22 = *(_DWORD *)(a5 + 40) == 0;
      else
        v22 = *((_DWORD *)v18 + 56) == 0;
      if ( v22 )
        break;
      if ( v21 == 128 )
      {
        if ( FsRtlCurrentBatchOplock((POPLOCK)v18 + 11) )
        {
          *((_QWORD *)Irp + 7) = 9LL;
          v15 = FsRtlCheckOplock((POPLOCK)v18 + 11, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
          if ( v15 == 259 )
          {
            if ( !NtfsStatusDebugFlags )
              return 871LL;
            v23 = 676033LL;
            goto LABEL_81;
          }
        }
        v10 = a3;
      }
      if ( !FsRtlCurrentOplockH((POPLOCK)v18 + 11)
        || (v15 = FsRtlOplockBreakH((POPLOCK)v18 + 11, Irp, v16, Context, NtfsOplockComplete, NtfsOplockPrePostIrp),
            v15 != 259) )
      {
        v9 = v37;
        break;
      }
      if ( !NtfsStatusDebugFlags )
        return 871LL;
      v23 = 676056LL;
      goto LABEL_81;
    }
  }
  else if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 16LL) & 0x2010000) != 0 || v13 )
  {
    v24 = 0LL;
    v25 = (_QWORD *)(a4 + 64);
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v24 )
          v26 = (_QWORD *)v24[19];
        else
          v26 = (_QWORD *)*v25;
        v24 = v26 - 19;
        if ( v26 == v25 )
          v24 = 0LL;
        if ( !v24 )
        {
          v10 = a3;
          v9 = v37;
          goto LABEL_66;
        }
        if ( *((_DWORD *)v24 + 60) == 128 )
        {
          if ( *((_WORD *)v24 + 124) )
          {
            v27 = *((_DWORD *)v24 + 53);
            if ( v27 )
            {
              if ( v13 || v27 != *((_DWORD *)v24 + 59) )
                break;
            }
          }
        }
      }
      if ( FsRtlCurrentBatchOplock((POPLOCK)v24 + 11) )
      {
        *((_QWORD *)Irp + 7) = 9LL;
        v15 = FsRtlCheckOplock((POPLOCK)v24 + 11, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
        if ( v15 == 259 )
        {
          if ( !NtfsStatusDebugFlags )
            return 871LL;
          v23 = 676106LL;
          goto LABEL_81;
        }
        *((_QWORD *)Irp + 7) = 0LL;
      }
      if ( FsRtlCurrentOplockH((POPLOCK)v24 + 11) )
      {
        v15 = FsRtlOplockBreakH((POPLOCK)v24 + 11, Irp, v16, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
        if ( v15 == 259 )
          break;
      }
    }
    if ( !NtfsStatusDebugFlags )
      return 871LL;
    v23 = 676131LL;
    goto LABEL_81;
  }
LABEL_66:
  v14 = (int)a6;
LABEL_67:
  if ( !*a8 )
    *a8 = NtfsCreateScb((_DWORD)Context, v9, a7, v14, 0, 0LL, (__int64)v35);
  if ( v35[0] )
  {
    v28 = *a8;
    if ( *(_WORD *)*a8 == 1797 )
    {
      if ( (*((_DWORD *)Context + 3) & 0x40) == 0
        && (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 80LL) & 8) != 0
        && *(_DWORD *)(v28 + 192) == *(_DWORD *)(v28 + 188)
        && *(_QWORD *)(*(_QWORD *)(v28 + 272) + 16LL) )
      {
        *((_DWORD *)Context + 1) |= 0x800u;
        v30 = *(_QWORD **)(*((_QWORD *)Context + 25) + 56LL);
        if ( v30 )
        {
          *v30 = Context;
          v31 = *(_QWORD *)(*((_QWORD *)Context + 13) + 184LL);
          *(_OWORD *)(v31 - 72) = *(_OWORD *)v31;
          *(_OWORD *)(v31 - 56) = *(_OWORD *)(v31 + 16);
          *(_OWORD *)(v31 - 40) = *(_OWORD *)(v31 + 32);
          *(_QWORD *)(v31 - 24) = *(_QWORD *)(v31 + 48);
          *(_BYTE *)(v31 - 69) = 0;
          v32 = *(_QWORD *)(*((_QWORD *)Context + 25) + 56LL);
          v33 = *(_QWORD *)(*((_QWORD *)Context + 13) + 184LL);
          *(_QWORD *)(v33 - 16) = NtfsCreateCompletionRoutine;
          *(_QWORD *)(v33 - 8) = v32;
          *(_BYTE *)(v33 - 69) = -32;
          v34 = *((_QWORD *)Context + 13);
          --*(_BYTE *)(v34 + 67);
          *(_QWORD *)(v34 + 184) -= 72LL;
        }
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 676173LL);
      }
      if ( FsRtlCurrentBatchOplock((POPLOCK)(v28 + 88)) )
      {
        if ( (*(_DWORD *)(v10 + 16) & 0x100000) != 0 && *(_DWORD *)(*a8 + 192) > 1u )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225698LL, 676186LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741598, 0, 0, 676186LL);
        }
        *((_QWORD *)Irp + 7) = 9LL;
        v15 = FsRtlCheckOplock((POPLOCK)(*a8 + 88), Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
        if ( v15 == 259 )
        {
          if ( !NtfsStatusDebugFlags )
            return 871LL;
          v23 = 676204LL;
LABEL_81:
          NtfsStatusTraceAndDebugInternal(0LL, 871LL, v23);
          return 871LL;
        }
        *((_QWORD *)Irp + 7) = 0LL;
      }
    }
  }
  if ( NtfsStatusDebugFlags
    && v15
    && v15 != 294
    && v15 - 298 > 1
    && v15 < 0xFFFFFFED
    && v15 != -1073741802
    && v15 + 2147483643 > 1
    && v15 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v15, 676220LL);
  }
  return v15;
}
