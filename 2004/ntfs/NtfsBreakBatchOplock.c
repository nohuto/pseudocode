/*
 * XREFs of NtfsBreakBatchOplock @ 0x1C0153BF0
 * Callers:
 *     NtfsOpenExistingAttr @ 0x1C0156950 (NtfsOpenExistingAttr.c)
 *     NtfsOverwriteAttr @ 0x1C015C6E4 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_Servicing_2111c_33932290__private_IsEnabled @ 0x1C0033190 (Feature_Servicing_2111c_33932290__private_IsEnabled.c)
 *     NtfsCreateScb @ 0x1C0154220 (NtfsCreateScb.c)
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
  char v8; // al
  __int64 v9; // r14
  bool v13; // bl
  unsigned __int32 v14; // esi
  bool v15; // r15
  int v16; // ecx
  ULONG v17; // edi
  _QWORD *v18; // rdx
  _QWORD *v19; // rbx
  _QWORD *v20; // rax
  __int16 v21; // r8
  int v22; // ecx
  bool v23; // zf
  __int64 v24; // r8
  _QWORD *v25; // rbx
  _QWORD *v26; // r14
  _QWORD *v27; // rax
  int v28; // eax
  __int64 v29; // rbx
  __int64 v30; // rdx
  _QWORD *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  char v37; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v38; // [rsp+A8h] [rbp+20h]

  v38 = a4;
  v8 = *(_BYTE *)(a3 + 19);
  v9 = a4;
  v37 = 1;
  v13 = (v8 & 0xFA) == 0 && v8 != 1;
  v14 = 0;
  v23 = (unsigned int)Feature_Servicing_2111c_33932290__private_IsEnabled() == 0;
  v15 = 0;
  v16 = (int)a6;
  if ( !v23 )
    v15 = v13;
  v17 = (*(_DWORD *)(a3 + 16) >> 8) & 1;
  if ( *a6 )
  {
    if ( (*(_BYTE *)(a3 + 26) & 4) != 0 )
      goto LABEL_67;
    v18 = (_QWORD *)(v9 + 64);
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
        if ( v22 != 160 || *(_WORD *)v19 != 1796 && *(_WORD *)v19 != 1795 )
          continue;
      }
      if ( a5 && !v21 && (v22 == 128 || !v22 && (v19[23] & 0x10) != 0) )
        v23 = *(_DWORD *)(a5 + 40) == 0;
      else
        v23 = *((_DWORD *)v19 + 56) == 0;
      if ( v23 )
        break;
      if ( v22 == 128
        && FsRtlCurrentBatchOplock((POPLOCK)v19 + 11)
        && (*((_QWORD *)Irp + 7) = 9LL,
            v14 = FsRtlCheckOplock((POPLOCK)v19 + 11, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp),
            v14 == 259) )
      {
        if ( !NtfsStatusDebugFlags )
          return 871LL;
        v24 = 676078LL;
      }
      else
      {
        if ( !FsRtlCurrentOplockH((POPLOCK)v19 + 11) )
          break;
        v14 = FsRtlOplockBreakH((POPLOCK)v19 + 11, Irp, v17, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
        if ( v14 != 259 )
          break;
        if ( !NtfsStatusDebugFlags )
          return 871LL;
        v24 = 676101LL;
      }
      goto LABEL_81;
    }
  }
  else if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 16LL) & 0x2010000) != 0 || v15 )
  {
    v25 = 0LL;
    v26 = (_QWORD *)(v9 + 64);
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v25 )
          v27 = (_QWORD *)v25[19];
        else
          v27 = (_QWORD *)*v26;
        v25 = v27 - 19;
        if ( v27 == v26 )
          v25 = 0LL;
        if ( !v25 )
        {
          LODWORD(v9) = v38;
          goto LABEL_66;
        }
        if ( *((_DWORD *)v25 + 60) == 128 )
        {
          if ( *((_WORD *)v25 + 124) )
          {
            v28 = *((_DWORD *)v25 + 53);
            if ( v28 )
            {
              if ( v15 || v28 != *((_DWORD *)v25 + 59) )
                break;
            }
          }
        }
      }
      if ( FsRtlCurrentBatchOplock((POPLOCK)v25 + 11) )
      {
        *((_QWORD *)Irp + 7) = 9LL;
        v14 = FsRtlCheckOplock((POPLOCK)v25 + 11, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
        if ( v14 == 259 )
        {
          if ( !NtfsStatusDebugFlags )
            return 871LL;
          v24 = 676151LL;
          goto LABEL_81;
        }
        *((_QWORD *)Irp + 7) = 0LL;
      }
      if ( FsRtlCurrentOplockH((POPLOCK)v25 + 11) )
      {
        v14 = FsRtlOplockBreakH((POPLOCK)v25 + 11, Irp, v17, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
        if ( v14 == 259 )
          break;
      }
    }
    if ( !NtfsStatusDebugFlags )
      return 871LL;
    v24 = 676176LL;
    goto LABEL_81;
  }
LABEL_66:
  v16 = (int)a6;
LABEL_67:
  v29 = (__int64)a8;
  if ( !*a8 )
    *(_QWORD *)v29 = NtfsCreateScb((_DWORD)Context, v9, a7, v16, 0, 0LL, (__int64)&v37);
  if ( v37 )
  {
    v30 = *(_QWORD *)v29;
    if ( **(_WORD **)v29 == 1797 )
    {
      if ( (*((_DWORD *)Context + 3) & 0x40) == 0
        && (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 80LL) & 8) != 0
        && *(_DWORD *)(v30 + 192) == *(_DWORD *)(v30 + 188)
        && *(_QWORD *)(*(_QWORD *)(v30 + 272) + 16LL) )
      {
        *((_DWORD *)Context + 1) |= 0x800u;
        v32 = *(_QWORD **)(*((_QWORD *)Context + 25) + 56LL);
        if ( v32 )
        {
          *v32 = Context;
          v33 = *(_QWORD *)(*((_QWORD *)Context + 13) + 184LL);
          *(_OWORD *)(v33 - 72) = *(_OWORD *)v33;
          *(_OWORD *)(v33 - 56) = *(_OWORD *)(v33 + 16);
          *(_OWORD *)(v33 - 40) = *(_OWORD *)(v33 + 32);
          *(_QWORD *)(v33 - 24) = *(_QWORD *)(v33 + 48);
          *(_BYTE *)(v33 - 69) = 0;
          v34 = *(_QWORD *)(*((_QWORD *)Context + 25) + 56LL);
          v35 = *(_QWORD *)(*((_QWORD *)Context + 13) + 184LL);
          *(_QWORD *)(v35 - 16) = NtfsCreateCompletionRoutine;
          *(_QWORD *)(v35 - 8) = v34;
          *(_BYTE *)(v35 - 69) = -32;
          v36 = *((_QWORD *)Context + 13);
          --*(_BYTE *)(v36 + 67);
          *(_QWORD *)(v36 + 184) -= 72LL;
        }
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 676218LL);
      }
      if ( FsRtlCurrentBatchOplock((POPLOCK)(v30 + 88)) )
      {
        if ( (*(_DWORD *)(a3 + 16) & 0x100000) != 0 && *(_DWORD *)(*(_QWORD *)v29 + 192LL) > 1u )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225698LL, 676231LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741598, 0, 0, 676231LL);
        }
        *((_QWORD *)Irp + 7) = 9LL;
        v14 = FsRtlCheckOplock((POPLOCK)(*(_QWORD *)v29 + 88LL), Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
        if ( v14 == 259 )
        {
          if ( !NtfsStatusDebugFlags )
            return 871LL;
          v24 = 676249LL;
LABEL_81:
          NtfsStatusTraceAndDebugInternal(0LL, 871LL, v24);
          return 871LL;
        }
        *((_QWORD *)Irp + 7) = 0LL;
      }
    }
  }
  if ( NtfsStatusDebugFlags
    && v14
    && v14 != 294
    && v14 - 298 > 1
    && v14 < 0xFFFFFFED
    && v14 != -1073741802
    && v14 + 2147483643 > 1
    && v14 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v14, 676265LL);
  }
  return v14;
}
