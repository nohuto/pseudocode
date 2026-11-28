/*
 * XREFs of NtfsBreakBatchOplock @ 0x1C0123010
 * Callers:
 *     NtfsOpenExistingAttr @ 0x1C00CEAC0 (NtfsOpenExistingAttr.c)
 *     NtfsOverwriteAttr @ 0x1C00D4C98 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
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
  int v10; // r15d
  unsigned __int32 v11; // edi
  _IRP *v12; // r13
  ULONG v14; // ebx
  __int64 v15; // rbx
  __int64 Scb; // rax
  bool v17; // zf
  __int64 v18; // rdx
  _QWORD *v20; // rdx
  _QWORD *v21; // r12
  _QWORD *v22; // rax
  __int16 v23; // r8
  int v24; // ecx
  int v25; // r8d
  _QWORD *v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  _QWORD *v31; // r13
  _QWORD *v32; // r12
  _QWORD *v33; // rax
  __int64 v34; // r8
  NTSTATUS v35; // eax
  int v36; // eax
  char v38; // [rsp+90h] [rbp+18h] BYREF

  v8 = (int)a6;
  v38 = 1;
  v10 = a4;
  v11 = 0;
  v12 = Irp;
  v14 = (*(_DWORD *)(a3 + 16) >> 8) & 1;
  if ( *a6 )
  {
    if ( (*(_BYTE *)(a3 + 26) & 4) == 0 )
    {
      v20 = (_QWORD *)(a4 + 64);
      v21 = 0LL;
      while ( 1 )
      {
        if ( v21 )
          v22 = (_QWORD *)v21[19];
        else
          v22 = (_QWORD *)*v20;
        v21 = v22 - 19;
        if ( v22 == v20 )
          v21 = 0LL;
        if ( !v21 )
          break;
        v23 = *((_WORD *)v21 + 124);
        if ( v23 || (v24 = *((_DWORD *)v21 + 60), v24 != 128) && (v24 || (v21[23] & 0x10) == 0) )
        {
          v24 = *((_DWORD *)v21 + 60);
          if ( v24 != 160 || *(_WORD *)v21 != 1795 && *(_WORD *)v21 != 1796 )
            continue;
        }
        if ( a5 && !v23 && ((v25 = v24, v24 == 128) || !v24 && (v21[23] & 0x10) != 0) )
        {
          if ( !*(_DWORD *)(a5 + 40) )
            break;
        }
        else
        {
          v25 = v24;
          if ( !*((_DWORD *)v21 + 56) )
            break;
        }
        if ( v25 == 128 )
        {
          if ( FsRtlCurrentBatchOplock((POPLOCK)v21 + 11) )
          {
            *((_QWORD *)v12 + 7) = 9LL;
            v11 = FsRtlCheckOplock((POPLOCK)v21 + 11, v12, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
            if ( v11 == 259 )
            {
              if ( NtfsStatusDebugFlags )
              {
                v34 = 675633LL;
                goto LABEL_86;
              }
              return 871LL;
            }
          }
        }
        if ( FsRtlCurrentOplockH((POPLOCK)v21 + 11) )
        {
          v35 = FsRtlOplockBreakH((POPLOCK)v21 + 11, v12, v14, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
          v11 = v35;
          if ( v35 == 259 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v34 = 675656LL;
              goto LABEL_86;
            }
            return 871LL;
          }
        }
        break;
      }
    }
  }
  else if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 16LL) & 0x2010000) != 0 )
  {
    v31 = 0LL;
    v32 = (_QWORD *)(a4 + 64);
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v31 )
          v33 = (_QWORD *)v31[19];
        else
          v33 = (_QWORD *)*v32;
        v31 = v33 - 19;
        if ( v33 == v32 )
          v31 = 0LL;
        if ( !v31 )
        {
          v12 = Irp;
          goto LABEL_3;
        }
        if ( *((_DWORD *)v31 + 60) == 128 )
        {
          if ( *((_WORD *)v31 + 124) )
          {
            v36 = *((_DWORD *)v31 + 53);
            if ( v36 )
            {
              if ( v36 != *((_DWORD *)v31 + 59) )
                break;
            }
          }
        }
      }
      if ( FsRtlCurrentBatchOplock((POPLOCK)v31 + 11) )
      {
        *((_QWORD *)Irp + 7) = 9LL;
        v11 = FsRtlCheckOplock((POPLOCK)v31 + 11, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
        if ( v11 == 259 )
        {
          if ( !NtfsStatusDebugFlags )
            return 871LL;
          v34 = 675706LL;
LABEL_86:
          NtfsStatusTraceAndDebugInternal(0LL, 871LL, v34);
          return 871LL;
        }
        *((_QWORD *)Irp + 7) = 0LL;
      }
      if ( FsRtlCurrentOplockH((POPLOCK)v31 + 11) )
      {
        v11 = FsRtlOplockBreakH((POPLOCK)v31 + 11, Irp, v14, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
        if ( v11 == 259 )
        {
          if ( !NtfsStatusDebugFlags )
            return 871LL;
          v34 = 675731LL;
          goto LABEL_86;
        }
      }
    }
  }
LABEL_3:
  v15 = (__int64)a8;
  if ( *a8
    || (Scb = NtfsCreateScb((_DWORD)Context, v10, a7, v8, 0, 0LL, (__int64)&v38),
        v17 = v38 == 0,
        *(_QWORD *)v15 = Scb,
        !v17) )
  {
    v18 = *(_QWORD *)v15;
    if ( **(_WORD **)v15 == 1797 )
    {
      if ( (*((_DWORD *)Context + 3) & 0x40) == 0
        && (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 80LL) & 8) != 0
        && *(_DWORD *)(v18 + 192) == *(_DWORD *)(v18 + 188)
        && *(_QWORD *)(*(_QWORD *)(v18 + 272) + 16LL) )
      {
        *((_DWORD *)Context + 1) |= 0x800u;
        v26 = *(_QWORD **)(*((_QWORD *)Context + 25) + 56LL);
        if ( v26 )
        {
          *v26 = Context;
          v27 = *(_QWORD *)(*((_QWORD *)Context + 13) + 184LL);
          *(_OWORD *)(v27 - 72) = *(_OWORD *)v27;
          *(_OWORD *)(v27 - 56) = *(_OWORD *)(v27 + 16);
          *(_OWORD *)(v27 - 40) = *(_OWORD *)(v27 + 32);
          *(_QWORD *)(v27 - 24) = *(_QWORD *)(v27 + 48);
          *(_BYTE *)(v27 - 69) = 0;
          v28 = *(_QWORD *)(*((_QWORD *)Context + 25) + 56LL);
          v29 = *(_QWORD *)(*((_QWORD *)Context + 13) + 184LL);
          *(_QWORD *)(v29 - 16) = NtfsCreateCompletionRoutine;
          *(_QWORD *)(v29 - 8) = v28;
          *(_BYTE *)(v29 - 69) = -32;
          v30 = *((_QWORD *)Context + 13);
          --*(_BYTE *)(v30 + 67);
          *(_QWORD *)(v30 + 184) -= 72LL;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 675773LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 675773LL);
      }
      if ( FsRtlCurrentBatchOplock((POPLOCK)(v18 + 88)) )
      {
        if ( (*(_DWORD *)(a3 + 16) & 0x100000) != 0 && *(_DWORD *)(*(_QWORD *)v15 + 192LL) > 1u )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225698LL, 675786LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741598, 0, 0, 675786LL);
        }
        *((_QWORD *)v12 + 7) = 9LL;
        v11 = FsRtlCheckOplock((POPLOCK)(*(_QWORD *)v15 + 88LL), v12, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
        if ( v11 == 259 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v34 = 675804LL;
            goto LABEL_86;
          }
          return 871LL;
        }
        *((_QWORD *)v12 + 7) = 0LL;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
  {
    if ( v11 )
      NtfsStatusTraceAndDebugInternal(0LL, v11, 675820LL);
  }
  return v11;
}
