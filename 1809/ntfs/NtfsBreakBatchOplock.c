/*
 * XREFs of NtfsBreakBatchOplock @ 0x1C00FA620
 * Callers:
 *     NtfsOpenExistingAttr @ 0x1C00C7300 (NtfsOpenExistingAttr.c)
 *     NtfsOverwriteAttr @ 0x1C00F5C20 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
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
  bool v13; // bp
  int v14; // ecx
  unsigned __int32 v15; // r15d
  ULONG v16; // r12d
  _QWORD *v17; // rbx
  _QWORD *v18; // r9
  _QWORD *v19; // rax
  __int16 v20; // r10
  int v21; // ecx
  int v22; // eax
  int v23; // edx
  int v24; // r8d
  bool v25; // zf
  __int64 v26; // r8
  _QWORD *v27; // rbx
  _QWORD *v28; // r14
  _QWORD *v29; // rax
  int v30; // eax
  __int64 Scb; // rax
  __int64 v32; // rdx
  _QWORD *v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  char v39[72]; // [rsp+40h] [rbp-48h] BYREF
  int v41; // [rsp+A8h] [rbp+20h]

  v41 = a4;
  v8 = *(_BYTE *)(a3 + 19);
  v9 = a4;
  v39[0] = 1;
  v10 = a3;
  v13 = (v8 & 0xFA) == 0 && v8 != 1;
  v14 = (int)a6;
  v15 = 0;
  v16 = (*(_DWORD *)(a3 + 16) >> 8) & 1;
  if ( !*a6 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 16LL) & 0x2010000) != 0 || v13 )
    {
      v27 = 0LL;
      v28 = (_QWORD *)(a4 + 64);
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v27 )
            v29 = (_QWORD *)v27[19];
          else
            v29 = (_QWORD *)*v28;
          v27 = v29 - 19;
          if ( v29 == v28 )
            v27 = 0LL;
          if ( !v27 )
          {
            v10 = a3;
            goto LABEL_66;
          }
          if ( *((_DWORD *)v27 + 60) == 128 )
          {
            if ( *((_WORD *)v27 + 124) )
            {
              v30 = *((_DWORD *)v27 + 53);
              if ( v30 )
              {
                if ( v13 || v30 != *((_DWORD *)v27 + 59) )
                  break;
              }
            }
          }
        }
        if ( FsRtlCurrentBatchOplock((POPLOCK)v27 + 11) )
        {
          *((_QWORD *)Irp + 7) = 9LL;
          v15 = FsRtlCheckOplock((POPLOCK)v27 + 11, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
          if ( v15 == 259 )
          {
            if ( !NtfsStatusDebugFlags )
              return 871LL;
            v26 = 675606LL;
            goto LABEL_81;
          }
          *((_QWORD *)Irp + 7) = 0LL;
        }
        if ( FsRtlCurrentOplockH((POPLOCK)v27 + 11) )
        {
          v15 = FsRtlOplockBreakH((POPLOCK)v27 + 11, Irp, v16, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
          if ( v15 == 259 )
            break;
        }
      }
      if ( !NtfsStatusDebugFlags )
        return 871LL;
      v26 = 675631LL;
      goto LABEL_81;
    }
    goto LABEL_67;
  }
  if ( (*(_BYTE *)(a3 + 26) & 4) == 0 )
  {
    v17 = 0LL;
    v18 = (_QWORD *)(a4 + 64);
    while ( 1 )
    {
      if ( v17 )
        v19 = (_QWORD *)v17[19];
      else
        v19 = (_QWORD *)*v18;
      v17 = v19 - 19;
      if ( v19 == v18 )
        v17 = 0LL;
      if ( !v17 )
        break;
      v20 = *((_WORD *)v17 + 124);
      if ( !v20 )
      {
        v21 = *((_DWORD *)v17 + 60);
        if ( v21 == 128 || !v21 && (v17[23] & 0x10) != 0 )
        {
          v23 = *((_DWORD *)v17 + 60);
          v22 = v23;
LABEL_23:
          if ( a5 && (v23 = v22, !v20) && ((v24 = v21, v21 == 128) || (v23 = v21) == 0 && (v17[23] & 0x10) != 0) )
          {
            v25 = *(_DWORD *)(a5 + 40) == 0;
          }
          else
          {
            v25 = *((_DWORD *)v17 + 56) == 0;
            v24 = v23;
          }
          if ( v25 )
            break;
          if ( v24 == 128 )
          {
            if ( FsRtlCurrentBatchOplock((POPLOCK)v17 + 11) )
            {
              *((_QWORD *)Irp + 7) = 9LL;
              v15 = FsRtlCheckOplock((POPLOCK)v17 + 11, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
              if ( v15 == 259 )
              {
                if ( !NtfsStatusDebugFlags )
                  return 871LL;
                v26 = 675533LL;
                goto LABEL_81;
              }
            }
            v10 = a3;
          }
          if ( !FsRtlCurrentOplockH((POPLOCK)v17 + 11) )
            break;
          v15 = FsRtlOplockBreakH((POPLOCK)v17 + 11, Irp, v16, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
          if ( v15 != 259 )
            break;
          if ( !NtfsStatusDebugFlags )
            return 871LL;
          v26 = 675556LL;
          goto LABEL_81;
        }
      }
      v22 = *((_DWORD *)v17 + 60);
      if ( v22 == 160 )
      {
        v21 = 160;
        v23 = 160;
        if ( *(_WORD *)v17 == 1796 || *(_WORD *)v17 == 1795 )
          goto LABEL_23;
      }
    }
LABEL_66:
    v9 = v41;
LABEL_67:
    v14 = (int)a6;
  }
  if ( *a8
    || (Scb = NtfsCreateScb((_DWORD)Context, v9, a7, v14, 0, 0LL, (__int64)v39), v25 = v39[0] == 0, *a8 = Scb, !v25) )
  {
    v32 = *a8;
    if ( *(_WORD *)*a8 == 1797 )
    {
      if ( (*((_DWORD *)Context + 2) & 0x40) == 0
        && (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 80LL) & 8) != 0
        && *(_DWORD *)(v32 + 192) == *(_DWORD *)(v32 + 188)
        && *(_QWORD *)(*(_QWORD *)(v32 + 272) + 16LL) )
      {
        *((_DWORD *)Context + 1) |= 0x800u;
        v34 = *(_QWORD **)(*((_QWORD *)Context + 21) + 56LL);
        if ( v34 )
        {
          *v34 = Context;
          v35 = *(_QWORD *)(*((_QWORD *)Context + 9) + 184LL);
          *(_OWORD *)(v35 - 72) = *(_OWORD *)v35;
          *(_OWORD *)(v35 - 56) = *(_OWORD *)(v35 + 16);
          *(_OWORD *)(v35 - 40) = *(_OWORD *)(v35 + 32);
          *(_QWORD *)(v35 - 24) = *(_QWORD *)(v35 + 48);
          *(_BYTE *)(v35 - 69) = 0;
          v36 = *(_QWORD *)(*((_QWORD *)Context + 21) + 56LL);
          v37 = *(_QWORD *)(*((_QWORD *)Context + 9) + 184LL);
          *(_QWORD *)(v37 - 16) = NtfsCreateCompletionRoutine;
          *(_QWORD *)(v37 - 8) = v36;
          *(_BYTE *)(v37 - 69) = -32;
          v38 = *((_QWORD *)Context + 9);
          --*(_BYTE *)(v38 + 67);
          *(_QWORD *)(v38 + 184) -= 72LL;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 675673LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 675673LL);
      }
      if ( FsRtlCurrentBatchOplock((POPLOCK)(v32 + 88)) )
      {
        if ( (*(_DWORD *)(v10 + 16) & 0x100000) != 0 && *(_DWORD *)(*a8 + 192) > 1u )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225698LL, 675686LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741598, 0, 0, 675686LL);
        }
        *((_QWORD *)Irp + 7) = 9LL;
        v15 = FsRtlCheckOplock((POPLOCK)(*a8 + 88), Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
        if ( v15 == 259 )
        {
          if ( !NtfsStatusDebugFlags )
            return 871LL;
          v26 = 675704LL;
LABEL_81:
          NtfsStatusTraceAndDebugInternal(0LL, 871LL, v26);
          return 871LL;
        }
        *((_QWORD *)Irp + 7) = 0LL;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
  {
    if ( v15 )
      NtfsStatusTraceAndDebugInternal(0LL, v15, 675720LL);
  }
  return v15;
}
