/*
 * XREFs of NtfsMarkHandle @ 0x1C01776E4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetNextChildScb @ 0x1C0014D88 (NtfsGetNextChildScb.c)
 *     NtfsTelemetryGuard @ 0x1C001EAFC (NtfsTelemetryGuard.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0021C68 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0142E40 (NtfsCacheCoherencyFlush.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C0159D88 (TxfUnmarkObjectAsClfsLog.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C0178118 (TxfMarkObjectAsClfsLog.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C01C99F0 (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsTelemetryPinFile @ 0x1C022AC14 (NtfsTelemetryPinFile.c)
 */

__int64 __fastcall NtfsMarkHandle(_DWORD *Context, _IRP *Irp)
{
  int v4; // r14d
  __int64 v5; // r15
  int v6; // eax
  int v7; // ebx
  __int64 *v8; // r12
  int v9; // r8d
  int v10; // edx
  __int64 v11; // r14
  int v12; // r8d
  signed int v13; // ecx
  __int64 v14; // r15
  int v15; // edx
  int v16; // ecx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rbx
  _QWORD *NextChildScb; // rax
  unsigned int v22; // r10d
  unsigned int v23; // r11d
  int v24; // r8d
  int v25; // r9d
  _QWORD *v26; // rcx
  _QWORD *v27; // rdx
  _QWORD *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // r14
  __int64 v31; // rbx
  __int64 v32; // r14
  __int64 v33; // r15
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 i; // rax
  __int64 v37; // rcx
  NTSTATUS v38; // eax
  __int64 j; // rcx
  __int64 k; // rcx
  __int64 v41; // rcx
  unsigned int v43; // ebx
  __int64 v44; // r8
  _DWORD *v45; // rcx
  unsigned int v46; // eax
  void *v47; // rcx
  __int64 v48; // r8
  int v49; // [rsp+40h] [rbp-A8h]
  char v50; // [rsp+44h] [rbp-A4h]
  char v51; // [rsp+45h] [rbp-A3h]
  char v52; // [rsp+46h] [rbp-A2h]
  __int64 v53; // [rsp+48h] [rbp-A0h] BYREF
  int v54; // [rsp+50h] [rbp-98h]
  int v55; // [rsp+54h] [rbp-94h]
  int v56; // [rsp+58h] [rbp-90h]
  int v57; // [rsp+5Ch] [rbp-8Ch]
  int v58; // [rsp+60h] [rbp-88h]
  int v59; // [rsp+64h] [rbp-84h]
  int v60; // [rsp+68h] [rbp-80h]
  PVOID Object; // [rsp+70h] [rbp-78h] BYREF
  __int64 v62; // [rsp+78h] [rbp-70h] BYREF
  __int64 v63; // [rsp+80h] [rbp-68h]
  __int64 v64; // [rsp+88h] [rbp-60h]
  __int64 v65; // [rsp+90h] [rbp-58h] BYREF
  __int64 v66; // [rsp+98h] [rbp-50h]
  char v67[8]; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v68[8]; // [rsp+A8h] [rbp-40h] BYREF
  __int64 v69; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v70; // [rsp+100h] [rbp+18h] BYREF
  __int64 v71; // [rsp+108h] [rbp+20h] BYREF

  v4 = 0;
  v51 = 0;
  v52 = 0;
  v62 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  Context[3] |= 1u;
  v5 = *((_QWORD *)Irp + 23);
  v66 = v5;
  v6 = NtfsDecodeFileObject((int)Context, *(_QWORD *)(v5 + 48), (__int64)&v71, &v53, (__int64)&v70, (__int64)&v69, 1);
  v7 = v6;
  if ( ((v6 - 2) & 0xFFFFFFFA) != 0 || v6 == 7 )
  {
    v43 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203094LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v43;
    v44 = 1203095LL;
  }
  else
  {
    if ( IoIs32bitProcess(Irp) )
    {
      if ( *(_DWORD *)(v5 + 16) < 0xCu )
      {
        v43 = -1073741789;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1203110LL);
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return v43;
        v44 = 1203111LL;
        goto LABEL_298;
      }
      v45 = (_DWORD *)*((_QWORD *)Irp + 3);
      LODWORD(v64) = v45[2];
      LODWORD(v62) = *v45;
      v63 = (int)v45[1];
      v8 = &v62;
    }
    else
    {
      if ( *(_DWORD *)(v5 + 16) < 0x18u )
      {
        v43 = -1073741789;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1203132LL);
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return v43;
        v44 = 1203133LL;
        goto LABEL_298;
      }
      v8 = (__int64 *)*((_QWORD *)Irp + 3);
    }
    v9 = *((_DWORD *)v8 + 4);
    if ( (v9 & 0x80u) != 0 )
    {
      if ( (v9 & 0xFFFFFF7F) != 0 )
      {
        v43 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203162LL);
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return v43;
        v44 = 1203163LL;
      }
      else if ( v7 == 3 )
      {
        v43 = -1073740676;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226620LL, 1203174LL);
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740676, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return v43;
        v44 = 1203175LL;
      }
      else if ( v7 == 2 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v5 + 48) + 80LL) & 8) != 0 )
        {
          v46 = *(_DWORD *)(v71 + 6724);
          if ( v46 >= 2 )
          {
            if ( *(_DWORD *)v8 <= v46 - 1 )
              goto LABEL_17;
            v43 = -1073741811;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203213LL);
            NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
            if ( !NtfsStatusDebugFlags )
              return v43;
            v44 = 1203214LL;
          }
          else
          {
            v43 = -1073740679;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226617LL, 1203202LL);
            NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740679, 1u, 0);
            if ( !NtfsStatusDebugFlags )
              return v43;
            v44 = 1203203LL;
          }
        }
        else
        {
          v43 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203190LL);
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
          if ( !NtfsStatusDebugFlags )
            return v43;
          v44 = 1203191LL;
        }
      }
      else
      {
        v43 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203180LL);
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return v43;
        v44 = 1203181LL;
      }
    }
    else if ( (v9 & 0x100) != 0 )
    {
      if ( (v9 & 0xFFFFFEFF) != 0 )
      {
        v43 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203226LL);
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return v43;
        v44 = 1203227LL;
      }
      else if ( v7 == 3 )
      {
        v43 = -1073740676;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226620LL, 1203238LL);
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740676, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return v43;
        v44 = 1203239LL;
      }
      else if ( v7 == 2 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v5 + 48) + 80LL) & 8) != 0 )
          goto LABEL_17;
        v43 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203254LL);
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return v43;
        v44 = 1203255LL;
      }
      else
      {
        v43 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203244LL);
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return v43;
        v44 = 1203245LL;
      }
    }
    else if ( (v9 & 0x4000) != 0 )
    {
      if ( (v9 & 0xFFFFBFFF) != 0 )
      {
        v43 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203266LL);
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return v43;
        v44 = 1203267LL;
      }
      else
      {
        if ( v7 == 2 )
          goto LABEL_17;
        v43 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203276LL);
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return v43;
        v44 = 1203277LL;
      }
    }
    else if ( (v9 & 0x10000000) != 0 )
    {
      if ( byte_1C008EEBA != 1 )
        goto LABEL_17;
      v43 = -1073741637;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1203289LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741637, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v43;
      v44 = 1203290LL;
    }
    else if ( (v9 & 0xFFFFC9F2) != 0 && (v9 & 0xEFFFFFFF) != 0
           || (v9 & 0x10000400) != 0 && v7 != 2
           || (v9 & 0xC) != 0 && *(_BYTE *)(v5 + 1) != 4
           || (*(_DWORD *)v8 & 0xFFFFFFF0) != 0 )
    {
      v43 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203330LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v43;
      v44 = 1203331LL;
    }
    else
    {
      if ( *(_DWORD *)v8 && (*(_DWORD *)(v71 + 4) & 0x2000000) != 0 )
      {
        v43 = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225634LL, 1203341LL);
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741662, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return v43;
        v44 = 1203342LL;
        goto LABEL_298;
      }
      if ( (v9 & 0x1000) == 0 )
      {
LABEL_17:
        if ( *((_BYTE *)Irp + 64)
          && *(_BYTE *)(v5 + 1) != 4
          && (v9 & 0x180) == 0
          && (*(_WORD *)(v69 + 104) & 0x200) == 0
          && (((v4 | 0x2201) & v9) != 0 || *(_DWORD *)v8 && (*(_DWORD *)v8 & 0xF) != 8) )
        {
          v47 = (void *)v8[1];
          if ( !v47 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225506LL, 1203387LL);
            NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741790, 1u, 0);
            if ( !NtfsStatusDebugFlags )
              return 3221225506LL;
            v48 = 1203388LL;
LABEL_273:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v48);
            return 3221225506LL;
          }
          v49 = ObReferenceObjectByHandle(v47, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
          if ( v49 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v49, 1203400LL);
            NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v49, 1u, 0);
            return (unsigned int)v49;
          }
          if ( *((_QWORD *)Object + 2) != *(_QWORD *)(v71 + 248) )
          {
            ObfDereferenceObject(Object);
            v43 = -1073741811;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203413LL);
            NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
            if ( !NtfsStatusDebugFlags )
              return v43;
            v44 = 1203414LL;
            goto LABEL_298;
          }
          NtfsDecodeFileObject((int)Context, (__int64)Object, (__int64)&v71, v68, (__int64)v67, (__int64)&v65, 0);
          ObfDereferenceObject(Object);
          if ( !v65 || (*(_WORD *)(v65 + 104) & 0x200) == 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225506LL, 1203429LL);
            NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741790, 1u, 0);
            if ( !NtfsStatusDebugFlags )
              return 3221225506LL;
            v48 = 1203430LL;
            goto LABEL_273;
          }
        }
        v10 = *((_DWORD *)v8 + 4);
        if ( v10 == 0x10000000 && (*(_DWORD *)(v70 + 496) & 0x10000000) != 0 )
        {
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, 0, 1u, 1);
          return 0LL;
        }
        if ( (v10 & 0x20C) != 0 )
        {
          NtfsAcquireSharedVcb((__int64)Context, v71, 1);
          v52 = 1;
        }
        if ( *(_QWORD *)(v53 + 112) )
        {
          NtfsAcquirePagingResourceExclusive((__int64)Context, v53, 1u);
          v51 = 1;
        }
        v11 = v70;
        NtfsAcquireExclusiveScbEx((__int64)Context, v70, 0);
        v50 = 1;
        v12 = *(_DWORD *)(v11 + 496);
        if ( (v12 & 0x10000) != 0 )
          v13 = -1073741202;
        else
          v13 = (v12 & 0x1000000) != 0 ? 0xC0000008 : 0;
        v49 = v13;
        if ( v13 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v13, 1203489LL);
          goto LABEL_157;
        }
        v14 = v69;
        if ( (*(_DWORD *)(v69 + 4) & 0x8000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1203501LL);
          v49 = -1073741816;
          goto LABEL_157;
        }
        v15 = *((_DWORD *)v8 + 4);
        if ( (v15 & 1) != 0 && (v12 & 2) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
          {
LABEL_57:
            v49 = -1073741790;
LABEL_157:
            if ( v50 )
              NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(v70 + 168), 0);
            if ( v51 )
            {
              v41 = v53;
              if ( *(_WORD *)v53 != 1794 )
                v41 = *(_QWORD *)(v53 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v41 + 112));
            }
            if ( v52 )
              ExReleaseResourceLite((PERESOURCE)(v71 + 2160));
            if ( v49 != 259 )
            {
              if ( NtfsStatusDebugFlags )
              {
                if ( v49 )
                  NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v49, 1204007LL);
              }
              NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v49, Irp != 0LL, v49 >= 0);
            }
            return (unsigned int)v49;
          }
          v19 = 1203521LL;
LABEL_56:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v19);
          goto LABEL_57;
        }
        if ( (v15 & 0x1000) != 0 && (*(_DWORD *)(v53 + 16) & 2) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_57;
          v19 = 1203535LL;
          goto LABEL_56;
        }
        if ( (v15 & 0x200) != 0 && ((*(_DWORD *)(v53 + 4) & 0x40000000) != 0 || *((_BYTE *)Irp + 64)) )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_57;
          v19 = 1203549LL;
          goto LABEL_56;
        }
        if ( (v15 & 4) != 0 )
        {
          TxfMarkObjectAsClfsLog(Context, v70, v69);
          v15 = *((_DWORD *)v8 + 4);
        }
        if ( (v15 & 8) != 0 )
        {
          TxfUnmarkObjectAsClfsLog(v70, v69);
          v15 = *((_DWORD *)v8 + 4);
        }
        if ( (v15 & 1) != 0 )
        {
          if ( (*(_DWORD *)(v14 + 4) & 0x8000000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v14 + 4), 0x8000000u);
          *(_DWORD *)(v11 + 496) |= 2u;
          if ( NtfsTelemetryGuard(0x200u) )
            NtfsTelemetryPinFile(v71);
        }
        if ( (v8[2] & 0x1000) != 0 )
        {
          *(_DWORD *)(v53 + 16) |= 2u;
          if ( (*(_DWORD *)(v69 + 8) & 0x1000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v69 + 8), 0x1000u);
        }
        if ( (v8[2] & 0x2000) != 0 && (*(_DWORD *)(v69 + 8) & 0x2000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v69 + 8), 0x2000u);
        v16 = *((_DWORD *)v8 + 4);
        if ( (v16 & 0x200) != 0 )
        {
          v56 = 0;
          v57 = 0;
          v20 = 0LL;
          if ( (*(_DWORD *)(v69 + 8) & 0x200) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v69 + 8), 0x200u);
          *(_DWORD *)(v53 + 4) |= 0x40000000u;
          _InterlockedAdd((volatile signed __int32 *)(v71 + 272), 1u);
          while ( 1 )
          {
            NextChildScb = NtfsGetNextChildScb(v53, v20, 1);
            v20 = (__int64)NextChildScb;
            if ( !NextChildScb )
              break;
            v24 = 0;
            v54 = 0;
            v25 = 0;
            v55 = 0;
            v26 = (_QWORD *)NextChildScb[58];
            v27 = 0LL;
            if ( v26 != NextChildScb + 58 )
              v27 = v26 - 5;
            while ( v27 )
            {
              if ( (v27[1] & 4) == 0 )
                v54 = ++v24;
              if ( (*((_DWORD *)v27 + 1) & 0x80000) == 0 && !*(_WORD *)(v27[14] + 75LL) )
                v55 = --v25;
              v28 = (_QWORD *)v27[5];
              v27 = 0LL;
              if ( NextChildScb + 58 != v28 )
                v27 = v28 - 5;
            }
            v56 = v24 + v22;
            v57 = v25 + v23;
          }
          _InterlockedExchangeAdd((volatile signed __int32 *)(v71 + 268), v22);
          _InterlockedExchangeAdd((volatile signed __int32 *)(v71 + 264), v23);
          v16 = *((_DWORD *)v8 + 4);
        }
        if ( (v16 & 0x400) != 0 && (*(_DWORD *)(v69 + 8) & 0x400) == 0 )
        {
          v29 = v70;
          if ( *(_DWORD *)(v70 + 204) == -1 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1203668LL);
            v49 = -1073741811;
            goto LABEL_157;
          }
          if ( (*(_DWORD *)(v69 + 8) & 0x400) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v69 + 8), 0x400u);
          ++*(_DWORD *)(v29 + 204);
          v16 = *((_DWORD *)v8 + 4);
        }
        if ( (v16 & 0x80u) != 0 )
        {
          if ( TxfIsCurrentHandleInTransaction((__int64)Context, v69) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 1203688LL);
            v49 = -1072103334;
            goto LABEL_157;
          }
          v30 = v70;
          if ( (*(_DWORD *)(v70 + 184) & 0x20) == 0 )
            NtfsUpdateScbFromAttribute((__int64)Context, v70, 0LL);
          if ( *(_BYTE *)(v70 + 444) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221226619LL, 1203712LL);
            v49 = -1073740677;
            goto LABEL_157;
          }
          if ( (*(_DWORD *)(v30 + 184) & 8) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221226618LL, 1203722LL);
            v49 = -1073740678;
            goto LABEL_157;
          }
          if ( (*(_DWORD *)(v69 + 8) & 0x80u) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v69 + 8), 0x80u);
          *(_DWORD *)(v69 + 120) = *(_DWORD *)v8;
        }
        else if ( (v16 & 0x100) != 0 )
        {
          if ( (*(_DWORD *)(v69 + 8) & 0x80u) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(v69 + 8), 0xFFFFFF7F);
        }
        else
        {
          *(_DWORD *)(v69 + 100) |= *(_DWORD *)v8;
        }
        if ( (v8[2] & 0x4000) == 0 )
        {
LABEL_43:
          if ( (v8[2] & 0x10000000) != 0 )
          {
            v17 = *(_DWORD *)(v70 + 496);
            if ( (v17 & 0x10000000) == 0 )
            {
              *(_DWORD *)(v70 + 496) = v17 | 0x10000000;
              v18 = *(_QWORD *)(v66 + 48);
              if ( *(_QWORD *)(v18 + 48) )
                CcSetAdditionalCacheAttributesEx(v18);
            }
          }
          goto LABEL_157;
        }
        v31 = v70;
        if ( *(_DWORD *)(v70 + 528) )
        {
          if ( (*(_DWORD *)(v69 + 8) & 0x8000) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v69 + 8), 0x8000u);
            ++*(_DWORD *)(v31 + 528);
          }
          goto LABEL_157;
        }
        v32 = v70;
        if ( (*(_DWORD *)(*(_QWORD *)(v70 + 168) + 4LL) & 0x20100) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_57;
          v19 = 1203782LL;
          goto LABEL_56;
        }
        v33 = v70;
        if ( MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v70 + 272) + 16LL)) )
        {
          if ( NtfsStatusDebugFlags )
          {
            v35 = 1203805LL;
LABEL_126:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, v35);
          }
        }
        else
        {
          if ( !*(_DWORD *)(v70 + 220) )
          {
            if ( !*(_DWORD *)(v31 + 528) )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v33 + 272) + 16LL) )
              {
                v49 = NtfsCacheCoherencyFlush((__int64)Context, v34, v70, 0LL, *(_QWORD *)(v70 + 32), 0, 0);
                if ( v49 < 0 )
                  goto LABEL_157;
              }
            }
            if ( (*(_DWORD *)(v69 + 8) & 0x8000) == 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(v69 + 8), 0x8000u);
              ++*(_DWORD *)(v31 + 528);
            }
            goto LABEL_43;
          }
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            v58 = i;
            if ( (unsigned int)i >= 2 )
              break;
            v37 = *(_QWORD *)&Context[2 * i + 10];
            if ( !v37 || v37 == *(_QWORD *)(v32 + 168) )
            {
              *(_QWORD *)&Context[2 * (unsigned int)i + 10] = *(_QWORD *)(v32 + 168);
              break;
            }
          }
          v38 = FsRtlCheckOplock(
                  (POPLOCK)(v70 + 88),
                  Irp,
                  Context,
                  NtfsOplockComplete,
                  (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
          v49 = v38;
          if ( v38 )
          {
            if ( v38 == 259 )
            {
              v50 = 0;
              v51 = 0;
            }
            else if ( Context )
            {
              for ( j = 0LL; ; j = (unsigned int)(j + 1) )
              {
                v59 = j;
                if ( (unsigned int)j >= 2 )
                  break;
                if ( *(_QWORD *)&Context[2 * j + 10] == *(_QWORD *)(v32 + 168) )
                  *(_QWORD *)&Context[2 * j + 10] = 0LL;
              }
            }
            goto LABEL_157;
          }
          if ( Context )
          {
            for ( k = 0LL; ; k = (unsigned int)(k + 1) )
            {
              v60 = k;
              if ( (unsigned int)k >= 2 )
                break;
              if ( *(_QWORD *)&Context[2 * k + 10] == *(_QWORD *)(v32 + 168) )
                *(_QWORD *)&Context[2 * k + 10] = 0LL;
            }
          }
          if ( NtfsStatusDebugFlags )
          {
            v35 = 1203892LL;
            goto LABEL_126;
          }
        }
        v49 = -1073741757;
        goto LABEL_157;
      }
      if ( (unsigned __int8)NtfsIsFrsConsolidationAllowedOnFile(v53 + 8) )
      {
        if ( (*(_WORD *)(v69 + 104) & 0x300) == 0 )
          v4 = 4096;
        goto LABEL_17;
      }
      v43 = -1073741637;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1203349LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741637, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v43;
      v44 = 1203350LL;
    }
  }
LABEL_298:
  NtfsStatusTraceAndDebugInternal(0LL, v43, v44);
  return v43;
}
