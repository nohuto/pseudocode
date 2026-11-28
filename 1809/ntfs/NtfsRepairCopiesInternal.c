/*
 * XREFs of NtfsRepairCopiesInternal @ 0x1C01EA8E4
 * Callers:
 *     NtfsRepairCopies @ 0x1C01EA008 (NtfsRepairCopies.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000E9C0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCallStorageDriver @ 0x1C001893C (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_qq @ 0x1C003E548 (WPP_SF_qq.c)
 *     WPP_SF_qqq @ 0x1C003FD60 (WPP_SF_qqq.c)
 *     WPP_SF_qD @ 0x1C003FE2C (WPP_SF_qD.c)
 *     WPP_SF_ @ 0x1C0040F3C (WPP_SF_.c)
 *     WPP_SF_qZ @ 0x1C00476F4 (WPP_SF_qZ.c)
 *     WPP_SF_qiiii @ 0x1C00479E4 (WPP_SF_qiiii.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  __int64 v19; // rax
  __int64 v20; // rdx
  char v21; // al
  int v22; // eax
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // r12
  unsigned __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdi
  unsigned __int64 v30; // rdi
  __int64 v31; // rbx
  char v32; // cl
  __int64 v33; // r10
  __int64 v34; // r8
  char v35; // r8
  char v36; // cl
  __int64 v37; // rdx
  unsigned __int64 v38; // rax
  int v39; // eax
  __int64 *v40; // r8
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rax
  int v44; // r8d
  int v45; // r8d
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-138h]
  unsigned int v48; // [rsp+40h] [rbp-118h]
  char v49; // [rsp+50h] [rbp-108h]
  char v50; // [rsp+51h] [rbp-107h]
  char v51; // [rsp+52h] [rbp-106h]
  _DWORD v52[3]; // [rsp+54h] [rbp-104h] BYREF
  unsigned __int64 v53; // [rsp+60h] [rbp-F8h]
  __int64 v54; // [rsp+68h] [rbp-F0h]
  int v55[2]; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v56; // [rsp+78h] [rbp-E0h]
  char *v57; // [rsp+80h] [rbp-D8h]
  __int64 v58; // [rsp+88h] [rbp-D0h]
  int v59[2]; // [rsp+90h] [rbp-C8h] BYREF
  int v60[2]; // [rsp+98h] [rbp-C0h]
  __int64 v61; // [rsp+A0h] [rbp-B8h]
  __int64 v62; // [rsp+A8h] [rbp-B0h]
  unsigned __int64 v63; // [rsp+B0h] [rbp-A8h]
  __int64 v64; // [rsp+B8h] [rbp-A0h]
  __int64 v65[19]; // [rsp+C0h] [rbp-98h] BYREF
  _DWORD *Context; // [rsp+160h] [rbp+8h]
  unsigned __int32 v68; // [rsp+1A0h] [rbp+48h]

  Context = (_DWORD *)a1;
  v51 = 0;
  v49 = 0;
  v56 = 0LL;
  v54 = *(_QWORD *)(a6 + 8);
  v13 = v54;
  v53 = *(unsigned int *)(a6 + 16);
  *(_DWORD *)a10 = 16;
  *(_QWORD *)(a10 + 8) = v13;
  *(_DWORD *)(a10 + 4) = 0;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 168), a4, 8);
  v50 = 1;
  v15 = *(_DWORD *)(a4 + 496);
  if ( (v15 & 0x10000) != 0 )
    v68 = -1073741202;
  else
    v68 = (v15 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( NtfsStatusDebugFlags && v68 )
    NtfsStatusTraceAndDebugInternal(0LL, v68, 1225489LL);
  v16 = *(_DWORD *)(a4 + 496);
  if ( (v16 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1225493LL);
    v68 = -1073741533;
    v16 = *(_DWORD *)(a4 + 496);
  }
  if ( (v16 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1225502LL);
    v68 = -1073741431;
  }
  if ( (v68 & 0x80000000) != 0 )
    goto LABEL_165;
  v62 = *(_QWORD *)(a4 + 176);
  v17 = v62;
  *(_QWORD *)v60 = v62;
  if ( (*(_DWORD *)(a3 + 4) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225768LL, 1225522LL);
    v68 = -1073741528;
    goto LABEL_165;
  }
  if ( (*(_DWORD *)(a4 + 496) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1225528LL);
    v68 = -1073741816;
    goto LABEL_165;
  }
  v18 = (__int64)Context;
  v68 = FsRtlCheckOplock(
          (POPLOCK)(a4 + 88),
          (PIRP)a2,
          Context,
          NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsWriteOplockPrePostIrp);
  if ( v68 )
  {
    a2 = 0LL;
    Context = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v68, 1225550LL);
    if ( v68 == 259 )
      v50 = 0;
    goto LABEL_165;
  }
  if ( !*(_BYTE *)(a4 + 5) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)a4 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(a4 + 88)) )
    {
      if ( *(_DWORD *)(a4 + 436)
        || (v19 = *(_QWORD *)(a4 + 552)) != 0 && *(_BYTE *)(v19 + 16)
        || (v20 = *(_QWORD *)(a4 + 176),
            (*(_DWORD *)(v20 + 4) & 0x2000000) != 0 || (*(_DWORD *)(a4 + 496) & 0x4000000) != 0)
        || *(_QWORD *)(a4 + 512)
        || *(_QWORD *)(v20 + 40) )
      {
        v21 = 2;
      }
      else
      {
        v21 = 1;
      }
    }
    else
    {
      v21 = 0;
    }
    *(_BYTE *)(a4 + 5) = v21;
  }
  v22 = *(_DWORD *)(a4 + 184);
  if ( (v22 & 0x20) == 0 )
  {
    memset(v65, 0, 0x58uLL);
    v51 = 1;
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
            (__int64)v65) )
    {
      if ( *(_DWORD *)(a4 + 240) != 160 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)Context,
          2u,
          1225617,
          v23,
          (int *)(*(_QWORD *)(a4 + 168) + 8LL),
          *(_QWORD *)(a4 + 168),
          0);
        NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x14D0012B391LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 1225617LL);
        NtfsRaiseStatusInternal(
          (__int64)Context,
          -1073741566,
          *(_QWORD *)(a4 + 168) + 8,
          *(_QWORD *)(a4 + 168),
          1225617LL);
      }
      v14 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!Context || (Context[3] & 0x100000) == 0) )
      {
        WPP_SF_qZ(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x32u,
          (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
          a4,
          a4 + 248);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_58;
      v24 = 1225632LL;
      goto LABEL_57;
    }
    NtfsUpdateScbFromAttribute((__int64)Context, a4, v65[0], v23);
    v22 = *(_DWORD *)(a4 + 184);
  }
  if ( (v22 & 8) != 0 )
  {
    v14 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context || (Context[3] & 0x100000) == 0) )
    {
      WPP_SF_qZ(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x33u,
        (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
        a4,
        a4 + 248);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226618LL, 1225658LL);
    v68 = -1073740678;
    goto LABEL_165;
  }
  FsRtlAcquireHeaderMutex(a4 + 104, a4 + 144);
  v25 = *(_QWORD *)(a4 + 40);
  FsRtlReleaseHeaderMutex(a4 + 104, a4 + 144);
  if ( v54 >= v25 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_58;
    v24 = 1225685LL;
LABEL_57:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, v24);
LABEL_58:
    v68 = -1073741807;
LABEL_165:
    v18 = (__int64)Context;
    goto LABEL_166;
  }
  v26 = v53;
  if ( v53 + v54 > v25 )
  {
    v26 = v25 - v54;
    v53 = v25 - v54;
  }
  v27 = (unsigned int)(*(_DWORD *)(v17 + 356) - 1);
  v28 = (unsigned int)v54 & (unsigned int)v27;
  v29 = v27 + v28 + v26;
  v14 = ~v27;
  v30 = v14 & v29;
  v53 = v30;
  v31 = v54 - v28;
  v54 = v31;
  *(_QWORD *)(a10 + 8) = v31;
  if ( !v30 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_58;
    v24 = 1225713LL;
    goto LABEL_57;
  }
  v57 = (char *)(v17 + 480);
  v32 = *(_BYTE *)(v17 + 480);
  *(_QWORD *)&v52[1] = v31 >> v32;
  v58 = v31 >> v32;
  NtfsPreloadAllocationInternal((__int64)Context, a4, 0, v31 >> v32, (__int64)(v30 + v31 - 1) >> v32, 0LL);
  v33 = *(_QWORD *)&v52[1];
  while ( 1 )
  {
    if ( !v30 )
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
          0x3Cu,
          (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
          a4,
          PostIrpRoutine);
      }
      *(_QWORD *)(a2 + 56) = 16LL;
      v68 = 0;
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
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x34u, (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids);
        }
        *(_QWORD *)(a2 + 56) = 0LL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225547LL, 1225760LL);
        v68 = -1073741749;
        goto LABEL_165;
      }
      v18 = (__int64)Context;
      v31 = v54;
      v30 = v53;
      v33 = v58;
      *(_QWORD *)&v52[1] = v58;
    }
    if ( *(_BYTE *)(a2 + 68) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v18 || (*(_DWORD *)(v18 + 12) & 0x100000) == 0) )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x35u, (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids);
      }
      v14 = a10;
      *(_DWORD *)(a10 + 4) = -1073741536;
      goto LABEL_158;
    }
    while ( 1 )
    {
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a4 + 384, v33, (LONGLONG *)v59, (LONGLONG *)v55, 0LL, 0LL, 0LL, 0LL, v48) )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!v18 || (*(_DWORD *)(v18 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x36u,
            (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
            a4,
            *(__int64 *)&v52[1]);
        }
        v14 = a10;
        *(_DWORD *)(a10 + 4) = -1073741807;
        v53 = 0LL;
        goto LABEL_158;
      }
      v34 = *(_QWORD *)v59;
      if ( *(_QWORD *)v59 != -1LL )
      {
        v14 = a10;
        goto LABEL_125;
      }
      if ( *(_QWORD *)v55 << *v57 > v30 )
        break;
      v35 = *v57;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v18 || (*(_DWORD *)(v18 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qqq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x38u,
          (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
          a4,
          *(_QWORD *)&v52[1],
          *(_QWORD *)v55);
        v35 = *(_BYTE *)(v62 + 480);
      }
      v33 = *(_QWORD *)v55 + *(_QWORD *)&v52[1];
      *(_QWORD *)&v52[1] = v33;
      v58 = v33;
      v30 -= (unsigned int)(*(_QWORD *)v55 << v35);
      v53 = v30;
      v31 += *(_QWORD *)v55 << v35;
      v54 = v31;
      *(_QWORD *)(a10 + 8) = v31;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v18 || (*(_DWORD *)(v18 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x37u,
        (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
        a4,
        *(__int64 *)&v52[1]);
      v34 = *(_QWORD *)v59;
    }
    v14 = a10;
    *(_DWORD *)(a10 + 4) = 0;
    v31 += v30;
    v54 = v31;
    *(_QWORD *)(a10 + 8) = v31;
    v30 = 0LL;
    v53 = 0LL;
LABEL_125:
    if ( !v30 )
      goto LABEL_158;
    v36 = *v57;
    v37 = (unsigned int)v31 & *(_DWORD *)(*(_QWORD *)v60 + 472LL);
    v64 = v37 + (v34 << *v57);
    v38 = (*(_QWORD *)v55 << v36) - v37;
    v63 = v38;
    if ( v38 > v30 )
      v38 = v30;
    v61 = v38;
    v63 = v38;
    *a7 = 28;
    a7[1] = -2147483642;
    a7[2] = 0;
    a7[3] = 32;
    v39 = 4 * *(_DWORD *)(a6 + 24) + 8;
    a7[4] = v39;
    a7[5] = ((v39 + 7) & 0xFFFFFFF8) + 32;
    a7[6] = 16;
    a7[9] = *(_DWORD *)(a6 + 20);
    a7[8] = *(_DWORD *)(a6 + 24);
    memmove(a7 + 10, (const void *)(a6 + 28), 4LL * *(unsigned int *)(a6 + 24));
    v40 = (__int64 *)((char *)a7 + (unsigned int)a7[5]);
    *v40 = v64;
    v41 = v61;
    v40[1] = v61;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v18 || (*(_DWORD *)(v18 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qiiii(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x39u, *v40, a4, *v40, *v40 + v41, v41, v31);
    }
    v42 = *(_QWORD *)(a2 + 184);
    *(_BYTE *)(v42 - 72) = 14;
    v43 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v43 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v43 - 8) = Object;
    *(_BYTE *)(v43 - 69) = 0;
    *(_BYTE *)(v43 - 69) = 64;
    *(_BYTE *)(v43 - 69) = -64;
    *(_BYTE *)(v43 - 69) = -32;
    v56 = *(_QWORD *)(a2 + 24);
    v49 = 1;
    *(_QWORD *)(a2 + 24) = a7;
    *(_DWORD *)(v42 - 56) = a8;
    *(_DWORD *)(v42 - 64) = 56;
    *(_DWORD *)(v42 - 48) = 2987012;
    *(_QWORD *)(v42 - 40) = 0LL;
    v44 = NtfsCallStorageDriver(*(_QWORD *)(*(_QWORD *)v60 + 216LL), a2, *(__int64 *)v60, (_QWORD *)a4, 0LL, v52);
    v68 = v44;
    if ( v44 < 0 )
      break;
    if ( v52[0] == 259 )
    {
      KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
      v45 = *(_DWORD *)(a2 + 48);
      v52[0] = v45;
    }
    else
    {
      KeClearEvent(Object);
      v45 = v52[0];
    }
    *(_QWORD *)(a2 + 24) = v56;
    v49 = 0;
    if ( v45 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v18 || (*(_DWORD *)(v18 + 12) & 0x100000) == 0) )
      {
        LODWORD(PostIrpRoutine) = v45;
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x3Bu,
          (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
          a4,
          PostIrpRoutine);
        v45 = v52[0];
      }
      v14 = a10;
      *(_DWORD *)(a10 + 4) = v45;
      goto LABEL_158;
    }
    if ( *(_QWORD *)(a2 + 56) >= 0x24uLL && (a7[2] & 0x20000000) != 0 )
    {
      v14 = a10;
      *(_DWORD *)(a10 + 4) = -1073741823;
      goto LABEL_158;
    }
    v33 = (v61 >> *v57) + *(_QWORD *)&v52[1];
    *(_QWORD *)&v52[1] = v33;
    v58 = v33;
    v30 -= (unsigned int)v61;
    v53 = v30;
    v31 += (unsigned int)v61;
    v54 = v31;
    *(_QWORD *)(a10 + 8) = v31;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!v18 || (*(_DWORD *)(v18 + 12) & 0x100000) == 0) )
  {
    LODWORD(PostIrpRoutine) = v44;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x3Au,
      (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
      a4,
      PostIrpRoutine);
  }
  *(_QWORD *)(a2 + 56) = 0LL;
LABEL_166:
  if ( v49 )
  {
    v14 = v56;
    *(_QWORD *)(a2 + 24) = v56;
  }
  if ( v51 )
    NtfsCleanupAttributeContext(v14, v65);
  if ( v50 )
    NtfsReleaseFcbEx(v18, *(_QWORD *)(a4 + 168), 0);
  if ( NtfsStatusDebugFlags && v68 )
    NtfsStatusTraceAndDebugInternal(0LL, v68, 1226184LL);
  return v68;
}
