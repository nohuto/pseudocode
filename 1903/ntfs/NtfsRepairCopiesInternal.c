/*
 * XREFs of NtfsRepairCopiesInternal @ 0x1C01FD964
 * Callers:
 *     NtfsRepairCopies @ 0x1C01FD090 (NtfsRepairCopies.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0013560 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsCallStorageDriver @ 0x1C001CC58 (NtfsCallStorageDriver.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_qq @ 0x1C00405C0 (WPP_SF_qq.c)
 *     WPP_SF_qqq @ 0x1C0041D3C (WPP_SF_qqq.c)
 *     WPP_SF_qD @ 0x1C0041E08 (WPP_SF_qD.c)
 *     WPP_SF_ @ 0x1C00421D8 (WPP_SF_.c)
 *     WPP_SF_qZ @ 0x1C0047D7C (WPP_SF_qZ.c)
 *     WPP_SF_qiiii @ 0x1C004806C (WPP_SF_qiiii.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  __int64 v18; // r13
  __int64 v19; // r14
  __int64 v20; // rax
  __int64 v21; // rdx
  char v22; // al
  int v23; // eax
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // r12
  unsigned __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdi
  unsigned __int64 v31; // rdi
  __int64 v32; // rbx
  char v33; // cl
  __int64 v34; // r10
  __int64 v35; // r8
  char v36; // r8
  char v37; // cl
  __int64 v38; // rdx
  unsigned __int64 v39; // rax
  int v40; // eax
  __int64 *v41; // r8
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rax
  int v45; // r8d
  int v46; // r8d
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-138h]
  unsigned int v49; // [rsp+40h] [rbp-118h]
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
  memset(v66, 0, 0x58uLL);
  v52 = 0;
  v50 = 0;
  v57 = 0LL;
  v55 = *(_QWORD *)(a6 + 8);
  v14 = v55;
  v54 = *(unsigned int *)(a6 + 16);
  *(_QWORD *)a10 = 16LL;
  *(_QWORD *)(a10 + 8) = v14;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 168), a4, 8);
  v51 = 1;
  v16 = *(_DWORD *)(a4 + 496);
  if ( (v16 & 0x10000) != 0 )
    v69 = -1073741202;
  else
    v69 = (v16 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( NtfsStatusDebugFlags && v69 )
    NtfsStatusTraceAndDebugInternal(0LL, v69, 1214518LL);
  v17 = *(_DWORD *)(a4 + 496);
  if ( (v17 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1214522LL);
    v69 = -1073741533;
    v17 = *(_DWORD *)(a4 + 496);
  }
  if ( (v17 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1214531LL);
    v69 = -1073741431;
  }
  if ( (v69 & 0x80000000) != 0 )
    goto LABEL_165;
  v63 = *(_QWORD *)(a4 + 176);
  v18 = v63;
  *(_QWORD *)v61 = v63;
  if ( (*(_DWORD *)(a3 + 4) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225768LL, 1214551LL);
    v69 = -1073741528;
    goto LABEL_165;
  }
  if ( (*(_DWORD *)(a4 + 496) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1214557LL);
    v69 = -1073741816;
    goto LABEL_165;
  }
  v19 = (__int64)Context;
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
      NtfsStatusTraceAndDebugInternal(0LL, v69, 1214579LL);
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
          1214646,
          v24,
          (int *)(*(_QWORD *)(a4 + 168) + 8LL),
          *(_QWORD *)(a4 + 168),
          0);
        NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x14D001288B6LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 1214646LL);
        NtfsRaiseStatusInternal(
          (__int64)Context,
          -1073741566,
          *(_QWORD *)(a4 + 168) + 8,
          *(_QWORD *)(a4 + 168),
          1214646LL);
      }
      v15 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!Context || (Context[3] & 0x100000) == 0) )
      {
        WPP_SF_qZ(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x29u,
          (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids,
          a4,
          a4 + 248);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_58;
      v25 = 1214661LL;
      goto LABEL_57;
    }
    NtfsUpdateScbFromAttribute((__int64)Context, a4, v66[0]);
    v23 = *(_DWORD *)(a4 + 184);
  }
  if ( (v23 & 8) != 0 )
  {
    v15 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context || (Context[3] & 0x100000) == 0) )
    {
      WPP_SF_qZ(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Au,
        (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids,
        a4,
        a4 + 248);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226618LL, 1214687LL);
    v69 = -1073740678;
    goto LABEL_165;
  }
  FsRtlAcquireHeaderMutex(a4 + 104, a4 + 144);
  v26 = *(_QWORD *)(a4 + 40);
  FsRtlReleaseHeaderMutex(a4 + 104, a4 + 144);
  if ( v55 >= v26 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_58;
    v25 = 1214714LL;
LABEL_57:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, v25);
LABEL_58:
    v69 = -1073741807;
LABEL_165:
    v19 = (__int64)Context;
    goto LABEL_166;
  }
  v27 = v54;
  if ( v54 + v55 > v26 )
  {
    v27 = v26 - v55;
    v54 = v26 - v55;
  }
  v28 = (unsigned int)(*(_DWORD *)(v18 + 364) - 1);
  v29 = (unsigned int)v55 & (unsigned int)v28;
  v30 = v28 + v29 + v27;
  v15 = ~v28;
  v31 = v15 & v30;
  v54 = v31;
  v32 = v55 - v29;
  v55 = v32;
  *(_QWORD *)(a10 + 8) = v32;
  if ( !v31 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_58;
    v25 = 1214742LL;
    goto LABEL_57;
  }
  v58 = (char *)(v18 + 488);
  v33 = *(_BYTE *)(v18 + 488);
  *(_QWORD *)&v53[1] = v32 >> v33;
  v59 = v32 >> v33;
  NtfsPreloadAllocationInternal((__int64)Context, a4, 0, v32 >> v33, (__int64)(v31 + v32 - 1) >> v33, 0LL);
  v34 = *(_QWORD *)&v53[1];
  while ( 1 )
  {
    if ( !v31 )
    {
      v15 = a10;
LABEL_158:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v19 || (*(_DWORD *)(v19 + 12) & 0x100000) == 0) )
      {
        LODWORD(PostIrpRoutine) = *(_DWORD *)(v15 + 4);
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x33u,
          (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids,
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
        v15 = (__int64)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!Context || (Context[3] & 0x100000) == 0) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Bu, (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids);
        }
        *(_QWORD *)(a2 + 56) = 0LL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225547LL, 1214789LL);
        v69 = -1073741749;
        goto LABEL_165;
      }
      v19 = (__int64)Context;
      v32 = v55;
      v31 = v54;
      v34 = v59;
      *(_QWORD *)&v53[1] = v59;
    }
    if ( *(_BYTE *)(a2 + 68) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v19 || (*(_DWORD *)(v19 + 12) & 0x100000) == 0) )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Cu, (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids);
      }
      v15 = a10;
      *(_DWORD *)(a10 + 4) = -1073741536;
      goto LABEL_158;
    }
    while ( 1 )
    {
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a4 + 384, v34, (LONGLONG *)v60, (LONGLONG *)v56, 0LL, 0LL, 0LL, 0LL, v49) )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!v19 || (*(_DWORD *)(v19 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x2Du,
            (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids,
            a4,
            *(_QWORD *)&v53[1]);
        }
        v15 = a10;
        *(_DWORD *)(a10 + 4) = -1073741807;
        v54 = 0LL;
        goto LABEL_158;
      }
      v35 = *(_QWORD *)v60;
      if ( *(_QWORD *)v60 != -1LL )
      {
        v15 = a10;
        goto LABEL_125;
      }
      if ( *(_QWORD *)v56 << *v58 > v31 )
        break;
      v36 = *v58;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v19 || (*(_DWORD *)(v19 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qqq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x2Fu,
          (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids,
          a4,
          *(_QWORD *)&v53[1],
          *(_QWORD *)v56);
        v36 = *(_BYTE *)(v63 + 488);
      }
      v34 = *(_QWORD *)v56 + *(_QWORD *)&v53[1];
      *(_QWORD *)&v53[1] = v34;
      v59 = v34;
      v31 -= (unsigned int)(*(_QWORD *)v56 << v36);
      v54 = v31;
      v32 += *(_QWORD *)v56 << v36;
      v55 = v32;
      *(_QWORD *)(a10 + 8) = v32;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v19 || (*(_DWORD *)(v19 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Eu,
        (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids,
        a4,
        *(_QWORD *)&v53[1]);
      v35 = *(_QWORD *)v60;
    }
    v15 = a10;
    *(_DWORD *)(a10 + 4) = 0;
    v32 += v31;
    v55 = v32;
    *(_QWORD *)(a10 + 8) = v32;
    v31 = 0LL;
    v54 = 0LL;
LABEL_125:
    if ( !v31 )
      goto LABEL_158;
    v37 = *v58;
    v38 = (unsigned int)v32 & *(_DWORD *)(*(_QWORD *)v61 + 480LL);
    v65 = v38 + (v35 << *v58);
    v39 = (*(_QWORD *)v56 << v37) - v38;
    v64 = v39;
    if ( v39 > v31 )
      v39 = v31;
    v62 = v39;
    v64 = v39;
    *a7 = 28;
    a7[1] = -2147483642;
    a7[2] = 0;
    a7[3] = 32;
    v40 = 4 * *(_DWORD *)(a6 + 24) + 8;
    a7[4] = v40;
    a7[5] = ((v40 + 7) & 0xFFFFFFF8) + 32;
    a7[6] = 16;
    a7[9] = *(_DWORD *)(a6 + 20);
    a7[8] = *(_DWORD *)(a6 + 24);
    memmove(a7 + 10, (const void *)(a6 + 28), 4LL * *(unsigned int *)(a6 + 24));
    v41 = (__int64 *)((char *)a7 + (unsigned int)a7[5]);
    *v41 = v65;
    v42 = v62;
    v41[1] = v62;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v19 || (*(_DWORD *)(v19 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qiiii(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x30u, *v41, a4, *v41, *v41 + v42, v42, v32);
    }
    v43 = *(_QWORD *)(a2 + 184);
    *(_BYTE *)(v43 - 72) = 14;
    v44 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v44 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v44 - 8) = Object;
    *(_BYTE *)(v44 - 69) = 0;
    *(_BYTE *)(v44 - 69) = 64;
    *(_BYTE *)(v44 - 69) = -64;
    *(_BYTE *)(v44 - 69) = -32;
    v57 = *(_QWORD *)(a2 + 24);
    v50 = 1;
    *(_QWORD *)(a2 + 24) = a7;
    *(_DWORD *)(v43 - 56) = a8;
    *(_DWORD *)(v43 - 64) = 56;
    *(_DWORD *)(v43 - 48) = 2987012;
    *(_QWORD *)(v43 - 40) = 0LL;
    v45 = NtfsCallStorageDriver(*(_QWORD *)(*(_QWORD *)v61 + 224LL), a2, *(__int64 *)v61, (_QWORD *)a4, 0LL, v53);
    v69 = v45;
    if ( v45 < 0 )
      break;
    if ( v53[0] == 259 )
    {
      KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
      v46 = *(_DWORD *)(a2 + 48);
      v53[0] = v46;
    }
    else
    {
      KeClearEvent(Object);
      v46 = v53[0];
    }
    *(_QWORD *)(a2 + 24) = v57;
    v50 = 0;
    if ( v46 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v19 || (*(_DWORD *)(v19 + 12) & 0x100000) == 0) )
      {
        LODWORD(PostIrpRoutine) = v46;
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x32u,
          (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids,
          a4,
          PostIrpRoutine);
        v46 = v53[0];
      }
      v15 = a10;
      *(_DWORD *)(a10 + 4) = v46;
      goto LABEL_158;
    }
    if ( *(_QWORD *)(a2 + 56) >= 0x24uLL && (a7[2] & 0x20000000) != 0 )
    {
      v15 = a10;
      *(_DWORD *)(a10 + 4) = -1073741823;
      goto LABEL_158;
    }
    v34 = (v62 >> *v58) + *(_QWORD *)&v53[1];
    *(_QWORD *)&v53[1] = v34;
    v59 = v34;
    v31 -= (unsigned int)v62;
    v54 = v31;
    v32 += (unsigned int)v62;
    v55 = v32;
    *(_QWORD *)(a10 + 8) = v32;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!v19 || (*(_DWORD *)(v19 + 12) & 0x100000) == 0) )
  {
    LODWORD(PostIrpRoutine) = v45;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x31u,
      (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids,
      a4,
      PostIrpRoutine);
  }
  *(_QWORD *)(a2 + 56) = 0LL;
LABEL_166:
  if ( v50 )
  {
    v15 = v57;
    *(_QWORD *)(a2 + 24) = v57;
  }
  if ( v52 )
    NtfsCleanupAttributeContext(v15, v66);
  if ( v51 )
    NtfsReleaseFcbEx(v19, *(_QWORD *)(a4 + 168), 0);
  if ( NtfsStatusDebugFlags && v69 )
    NtfsStatusTraceAndDebugInternal(0LL, v69, 1215213LL);
  return v69;
}
