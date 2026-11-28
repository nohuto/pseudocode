/*
 * XREFs of NtfsRepairCopiesInternal @ 0x1C01CB790
 * Callers:
 *     NtfsRepairCopies @ 0x1C01CAEE0 (NtfsRepairCopies.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000AD30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsCallStorageDriver @ 0x1C00137B0 (NtfsCallStorageDriver.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_ @ 0x1C003D0A0 (WPP_SF_.c)
 *     WPP_SF_qD @ 0x1C003D140 (WPP_SF_qD.c)
 *     WPP_SF_qq @ 0x1C003D194 (WPP_SF_qq.c)
 *     WPP_SF_qqq @ 0x1C003D2C8 (WPP_SF_qqq.c)
 *     WPP_SF_qZ @ 0x1C0043534 (WPP_SF_qZ.c)
 *     WPP_SF_qxxxx @ 0x1C0043B78 (WPP_SF_qxxxx.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsRepairCopiesInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        _DWORD *a7,
        int a8,
        __int64 a9,
        __int64 a10,
        struct _KEVENT *Object)
{
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  __int64 v17; // r13
  __int64 v18; // r14
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rdx
  char v22; // al
  int v23; // eax
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // r8
  __int64 v27; // r12
  unsigned __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdi
  unsigned __int64 v32; // rdi
  __int64 v33; // rbx
  char v34; // cl
  __int64 v35; // r10
  __int64 v36; // r8
  char v37; // r8
  char v38; // cl
  __int64 v39; // rdx
  unsigned __int64 v40; // rax
  int v41; // eax
  __int64 *v42; // r8
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rax
  NTSTATUS v46; // r8d
  int v47; // r8d
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-138h]
  char v50; // [rsp+50h] [rbp-108h]
  char v51; // [rsp+51h] [rbp-107h]
  char v52; // [rsp+52h] [rbp-106h]
  _DWORD v53[3]; // [rsp+54h] [rbp-104h] BYREF
  unsigned __int64 v54; // [rsp+60h] [rbp-F8h]
  __int64 v55; // [rsp+68h] [rbp-F0h]
  int v56[2]; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v57; // [rsp+78h] [rbp-E0h]
  char *v58; // [rsp+80h] [rbp-D8h]
  __int64 v59; // [rsp+88h] [rbp-D0h]
  int v60[2]; // [rsp+90h] [rbp-C8h] BYREF
  int v61[2]; // [rsp+98h] [rbp-C0h]
  __int64 v62; // [rsp+A0h] [rbp-B8h]
  __int64 v63; // [rsp+A8h] [rbp-B0h]
  unsigned __int64 v64; // [rsp+B0h] [rbp-A8h]
  __int64 v65; // [rsp+B8h] [rbp-A0h]
  __int64 v66[19]; // [rsp+C0h] [rbp-98h] BYREF
  _DWORD *Context; // [rsp+160h] [rbp+8h]
  unsigned __int32 v69; // [rsp+1A0h] [rbp+48h]

  Context = (_DWORD *)a1;
  v52 = 0;
  v50 = 0;
  v57 = 0LL;
  v55 = *(_QWORD *)(a6 + 8);
  v13 = v55;
  v54 = *(unsigned int *)(a6 + 16);
  *(_DWORD *)a10 = 16;
  *(_QWORD *)(a10 + 8) = v13;
  *(_DWORD *)(a10 + 4) = 0;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 168), a4, 8);
  v51 = 1;
  v15 = *(_DWORD *)(a4 + 496);
  if ( (v15 & 0x10000) != 0 )
    v69 = -1073741202;
  else
    v69 = (v15 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( NtfsStatusDebugFlags && v69 )
    NtfsStatusTraceAndDebugInternal(0LL, v69, 1224263LL);
  v16 = *(_DWORD *)(a4 + 496);
  if ( (v16 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1224267LL);
    v69 = -1073741533;
    v16 = *(_DWORD *)(a4 + 496);
  }
  if ( (v16 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1224276LL);
    v69 = -1073741431;
  }
  if ( (v69 & 0x80000000) != 0 )
    goto LABEL_165;
  v63 = *(_QWORD *)(a4 + 176);
  v17 = v63;
  *(_QWORD *)v61 = v63;
  if ( (*(_DWORD *)(a3 + 4) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225768LL, 1224296LL);
    v69 = -1073741528;
    goto LABEL_165;
  }
  if ( (*(_DWORD *)(a4 + 496) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1224302LL);
    v69 = -1073741816;
    goto LABEL_165;
  }
  v18 = (__int64)Context;
  v69 = FsRtlCheckOplock(
          (POPLOCK)(a4 + 88),
          (PIRP)a2,
          Context,
          NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsWriteOplockPrePostIrp);
  if ( v69 )
  {
    a2 = 0LL;
    Context = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v69, 1224324LL);
    if ( v69 == 259 )
      v51 = 0;
    goto LABEL_165;
  }
  if ( !*(_BYTE *)(a4 + 5) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)a4 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(a4 + 88)) )
    {
      if ( *(_DWORD *)(a4 + 436)
        || (v20 = *(_QWORD *)(a4 + 552)) != 0 && *(_BYTE *)(v20 + 16)
        || (v21 = *(_QWORD *)(a4 + 176),
            (*(_DWORD *)(v21 + 4) & 0x2000000) != 0 || (*(_DWORD *)(a4 + 496) & 0x4000000) != 0)
        || *(_QWORD *)(a4 + 512)
        || *(_QWORD *)(v21 + 40) )
      {
        v22 = 2;
      }
      else
      {
        v22 = 1;
      }
    }
    else
    {
      v22 = 0;
    }
    *(_BYTE *)(a4 + 5) = v22;
  }
  v23 = *(_DWORD *)(a4 + 184);
  if ( (v23 & 0x20) == 0 )
  {
    memset(v66, 0, 0x58uLL);
    v52 = 1;
    if ( !NtfsLookupInFileRecord(
            (__int64)Context,
            *(_QWORD *)(a4 + 168),
            (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
            *(_DWORD *)(a4 + 240),
            (PCUNICODE_STRING)(a4 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v66) )
    {
      if ( *(_DWORD *)(a4 + 240) != 160 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)Context,
          2u,
          1224391,
          v25,
          (int *)(*(_QWORD *)(a4 + 168) + 8LL),
          *(_QWORD *)(a4 + 168),
          0);
        NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x14D0012AEC7LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 1224391LL);
        NtfsRaiseStatusInternal(
          (__int64)Context,
          -1073741566,
          *(_QWORD *)(a4 + 168) + 8,
          *(_QWORD *)(a4 + 168),
          1224391LL);
      }
      v14 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!Context || (Context[3] & 0x100000) == 0) )
      {
        WPP_SF_qZ(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Eu, v24, a4, a4 + 248);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_58;
      v26 = 1224406LL;
      goto LABEL_57;
    }
    NtfsUpdateScbFromAttribute((__int64)Context, a4, v66[0], v25);
    v23 = *(_DWORD *)(a4 + 184);
  }
  if ( (v23 & 8) != 0 )
  {
    v14 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context || (Context[3] & 0x100000) == 0) )
    {
      WPP_SF_qZ(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Fu, v19, a4, a4 + 248);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226618LL, 1224432LL);
    v69 = -1073740678;
    goto LABEL_165;
  }
  FsRtlAcquireHeaderMutex(a4 + 104, a4 + 144);
  v27 = *(_QWORD *)(a4 + 40);
  FsRtlReleaseHeaderMutex(a4 + 104, a4 + 144);
  if ( v55 >= v27 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_58;
    v26 = 1224459LL;
LABEL_57:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, v26);
LABEL_58:
    v69 = -1073741807;
LABEL_165:
    v18 = (__int64)Context;
    goto LABEL_166;
  }
  v28 = v54;
  if ( v54 + v55 > v27 )
  {
    v28 = v27 - v55;
    v54 = v27 - v55;
  }
  v29 = (unsigned int)(*(_DWORD *)(v17 + 356) - 1);
  v30 = (unsigned int)v55 & (unsigned int)v29;
  v31 = v29 + v30 + v28;
  v14 = ~v29;
  v32 = v14 & v31;
  v54 = v32;
  v33 = v55 - v30;
  v55 = v33;
  *(_QWORD *)(a10 + 8) = v33;
  if ( !v32 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_58;
    v26 = 1224487LL;
    goto LABEL_57;
  }
  v58 = (char *)(v17 + 480);
  v34 = *(_BYTE *)(v17 + 480);
  *(_QWORD *)&v53[1] = v33 >> v34;
  v59 = v33 >> v34;
  NtfsPreloadAllocation((__int64)Context, a4, v33 >> v34, (__int64)(v32 + v33 - 1) >> v34);
  v35 = *(_QWORD *)&v53[1];
  while ( 1 )
  {
    if ( !v32 )
    {
      v14 = a10;
LABEL_158:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v18 || (*(_DWORD *)(v18 + 12) & 0x100000) == 0) )
      {
        LODWORD(PostIrpRoutine) = *(_DWORD *)(v14 + 4);
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x38u,
          (__int64)&WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids,
          a4,
          PostIrpRoutine);
      }
      *(_QWORD *)(a2 + 56) = 16LL;
      v69 = 0;
      goto LABEL_165;
    }
    if ( a5 )
    {
      if ( PsIsThreadTerminating(KeGetCurrentThread()) )
      {
        v14 = (__int64)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!Context || (Context[3] & 0x100000) == 0) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x30u, (__int64)&WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids);
        }
        *(_QWORD *)(a2 + 56) = 0LL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225547LL, 1224534LL);
        v69 = -1073741749;
        goto LABEL_165;
      }
      v18 = (__int64)Context;
      v33 = v55;
      v32 = v54;
      v35 = v59;
      *(_QWORD *)&v53[1] = v59;
    }
    if ( *(_BYTE *)(a2 + 68) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v18 || (*(_DWORD *)(v18 + 12) & 0x100000) == 0) )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x31u, (__int64)&WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids);
      }
      v14 = a10;
      *(_DWORD *)(a10 + 4) = -1073741536;
      goto LABEL_158;
    }
    while ( 1 )
    {
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a4 + 384, v35, (LONGLONG *)v60, (LONGLONG *)v56, 0LL, 0LL, 0LL, 0LL) )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!v18 || (*(_DWORD *)(v18 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x32u,
            (__int64)&WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids,
            a4,
            *(_QWORD *)&v53[1]);
        }
        v14 = a10;
        *(_DWORD *)(a10 + 4) = -1073741807;
        v54 = 0LL;
        goto LABEL_158;
      }
      v36 = *(_QWORD *)v60;
      if ( *(_QWORD *)v60 != -1LL )
      {
        v14 = a10;
        goto LABEL_125;
      }
      if ( *(_QWORD *)v56 << *v58 > v32 )
        break;
      v37 = *v58;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v18 || (*(_DWORD *)(v18 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qqq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x34u,
          (__int64)&WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids,
          a4,
          *(_QWORD *)&v53[1],
          *(_QWORD *)v56);
        v37 = *(_BYTE *)(v63 + 480);
      }
      v35 = *(_QWORD *)v56 + *(_QWORD *)&v53[1];
      *(_QWORD *)&v53[1] = v35;
      v59 = v35;
      v32 -= (unsigned int)(*(_QWORD *)v56 << v37);
      v54 = v32;
      v33 += *(_QWORD *)v56 << v37;
      v55 = v33;
      *(_QWORD *)(a10 + 8) = v33;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v18 || (*(_DWORD *)(v18 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x33u,
        (__int64)&WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids,
        a4,
        *(_QWORD *)&v53[1]);
      v36 = *(_QWORD *)v60;
    }
    v14 = a10;
    *(_DWORD *)(a10 + 4) = 0;
    v33 += v32;
    v55 = v33;
    *(_QWORD *)(a10 + 8) = v33;
    v32 = 0LL;
    v54 = 0LL;
LABEL_125:
    if ( !v32 )
      goto LABEL_158;
    v38 = *v58;
    v39 = (unsigned int)v33 & *(_DWORD *)(*(_QWORD *)v61 + 472LL);
    v65 = v39 + (v36 << *v58);
    v40 = (*(_QWORD *)v56 << v38) - v39;
    v64 = v40;
    if ( v40 > v32 )
      v40 = v32;
    v62 = v40;
    v64 = v40;
    *a7 = 28;
    a7[1] = -2147483642;
    a7[2] = 0;
    a7[3] = 32;
    v41 = 4 * *(_DWORD *)(a6 + 24) + 8;
    a7[4] = v41;
    a7[5] = ((v41 + 7) & 0xFFFFFFF8) + 32;
    a7[6] = 16;
    a7[9] = *(_DWORD *)(a6 + 20);
    a7[8] = *(_DWORD *)(a6 + 24);
    memmove(a7 + 10, (const void *)(a6 + 28), 4LL * *(unsigned int *)(a6 + 24));
    v42 = (__int64 *)((char *)a7 + (unsigned int)a7[5]);
    *v42 = v65;
    v43 = v62;
    v42[1] = v62;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v18 || (*(_DWORD *)(v18 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qxxxx(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x35u, *v42, a4, *v42, *v42 + v43, v43, v33);
    }
    v44 = *(_QWORD *)(a2 + 184);
    *(_BYTE *)(v44 - 72) = 14;
    v45 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v45 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v45 - 8) = Object;
    *(_BYTE *)(v45 - 69) = 0;
    *(_BYTE *)(v45 - 69) = 64;
    *(_BYTE *)(v45 - 69) = -64;
    *(_BYTE *)(v45 - 69) = -32;
    v57 = *(_QWORD *)(a2 + 24);
    v50 = 1;
    *(_QWORD *)(a2 + 24) = a7;
    *(_DWORD *)(v44 - 56) = a8;
    *(_DWORD *)(v44 - 64) = 56;
    *(_DWORD *)(v44 - 48) = 2987012;
    *(_QWORD *)(v44 - 40) = 0LL;
    v46 = NtfsCallStorageDriver(*(_QWORD *)(*(_QWORD *)v61 + 216LL), a2, *(__int64 *)v61, (_QWORD *)a4, 0LL, v53);
    v69 = v46;
    if ( v46 < 0 )
      break;
    if ( v53[0] == 259 )
    {
      KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
      v47 = *(_DWORD *)(a2 + 48);
      v53[0] = v47;
    }
    else
    {
      KeClearEvent(Object);
      v47 = v53[0];
    }
    *(_QWORD *)(a2 + 24) = v57;
    v50 = 0;
    if ( v47 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v18 || (*(_DWORD *)(v18 + 12) & 0x100000) == 0) )
      {
        LODWORD(PostIrpRoutine) = v47;
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x37u,
          (__int64)&WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids,
          a4,
          PostIrpRoutine);
        v47 = v53[0];
      }
      v14 = a10;
      *(_DWORD *)(a10 + 4) = v47;
      goto LABEL_158;
    }
    if ( *(_QWORD *)(a2 + 56) >= 0x24uLL && (a7[2] & 0x20000000) != 0 )
    {
      v14 = a10;
      *(_DWORD *)(a10 + 4) = -1073741823;
      goto LABEL_158;
    }
    v35 = (v62 >> *v58) + *(_QWORD *)&v53[1];
    *(_QWORD *)&v53[1] = v35;
    v59 = v35;
    v32 -= (unsigned int)v62;
    v54 = v32;
    v33 += (unsigned int)v62;
    v55 = v33;
    *(_QWORD *)(a10 + 8) = v33;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!v18 || (*(_DWORD *)(v18 + 12) & 0x100000) == 0) )
  {
    LODWORD(PostIrpRoutine) = v46;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x36u,
      (__int64)&WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids,
      a4,
      PostIrpRoutine);
  }
  *(_QWORD *)(a2 + 56) = 0LL;
LABEL_166:
  if ( v50 )
  {
    v14 = a2;
    *(_QWORD *)(a2 + 24) = v57;
  }
  if ( v52 )
    NtfsCleanupAttributeContext(v14, v66);
  if ( v51 )
    NtfsReleaseFcbEx(v18, *(_QWORD *)(a4 + 168), 0);
  if ( NtfsStatusDebugFlags && v69 )
    NtfsStatusTraceAndDebugInternal(0LL, v69, 1224958LL);
  return v69;
}
