/*
 * XREFs of NtfsMarkHandle @ 0x1C01580AC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     TxfIsCurrentHandleInTransaction @ 0x1C000196C (TxfIsCurrentHandleInTransaction.c)
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsTelemetryGuard @ 0x1C000D694 (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0013974 (NtfsCacheCoherencyFlush.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C013A53C (TxfUnmarkObjectAsClfsLog.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C0158A6C (TxfMarkObjectAsClfsLog.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C019B8DC (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsTelemetryPinFile @ 0x1C01F8238 (NtfsTelemetryPinFile.c)
 */

__int64 __fastcall NtfsMarkHandle(_DWORD *Context, _IRP *Irp)
{
  int v4; // r14d
  __int64 v5; // r15
  int v6; // eax
  __int64 v7; // r9
  int v8; // ebx
  BOOLEAN v9; // al
  __int64 v10; // r9
  unsigned int v11; // ecx
  int *v12; // r12
  int v13; // r8d
  int v14; // edx
  __int64 v15; // r14
  __int64 v16; // r9
  int v17; // r8d
  signed int v18; // ecx
  __int64 v19; // r15
  int v20; // edx
  int v21; // ecx
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rbx
  _QWORD *NextChildScb; // rax
  unsigned int v27; // r10d
  unsigned int v28; // r11d
  int v29; // r8d
  int v30; // r9d
  _QWORD *v31; // rcx
  _QWORD *v32; // rdx
  _QWORD *v33; // rcx
  __int64 v34; // rax
  __int64 v35; // r14
  __int64 v36; // rbx
  __int64 v37; // r14
  __int64 v38; // r15
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 i; // rax
  __int64 v42; // rcx
  NTSTATUS v43; // eax
  __int64 j; // rcx
  __int64 k; // rcx
  __int64 v46; // rcx
  unsigned int v48; // ebx
  __int64 v49; // r8
  int *v50; // rcx
  unsigned int v51; // eax
  void *v52; // rcx
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // r9
  int v56; // [rsp+40h] [rbp-A8h]
  char v57; // [rsp+44h] [rbp-A4h]
  char v58; // [rsp+45h] [rbp-A3h]
  char v59; // [rsp+46h] [rbp-A2h]
  __int64 v60; // [rsp+48h] [rbp-A0h] BYREF
  int v61; // [rsp+50h] [rbp-98h]
  int v62; // [rsp+54h] [rbp-94h]
  int v63; // [rsp+58h] [rbp-90h]
  int v64; // [rsp+5Ch] [rbp-8Ch]
  int v65; // [rsp+60h] [rbp-88h]
  int v66; // [rsp+64h] [rbp-84h]
  int v67; // [rsp+68h] [rbp-80h]
  PVOID Object; // [rsp+70h] [rbp-78h] BYREF
  __int64 v69; // [rsp+78h] [rbp-70h] BYREF
  __int64 v70; // [rsp+80h] [rbp-68h]
  int v71; // [rsp+88h] [rbp-60h] BYREF
  __int64 v72; // [rsp+90h] [rbp-58h]
  int v73; // [rsp+98h] [rbp-50h]
  char v74[8]; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v75[8]; // [rsp+A8h] [rbp-40h] BYREF
  __int64 v76; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v77; // [rsp+100h] [rbp+18h] BYREF
  __int64 v78; // [rsp+108h] [rbp+20h] BYREF

  v4 = 0;
  v58 = 0;
  v59 = 0;
  Context[2] |= 1u;
  v5 = *((_QWORD *)Irp + 23);
  v70 = v5;
  v6 = NtfsDecodeFileObject(
         (__int64)Context,
         *(_QWORD *)(v5 + 48),
         (__int64)&v78,
         &v60,
         (__int64)&v77,
         (__int64)&v76,
         1);
  v8 = v6;
  if ( ((v6 - 2) & 0xFFFFFFFA) != 0 || v6 == 7 )
  {
    v48 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211751LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v48;
    v49 = 1211752LL;
  }
  else
  {
    v9 = IoIs32bitProcess(Irp);
    v11 = *(_DWORD *)(v5 + 16);
    if ( v9 )
    {
      if ( v11 < 0xC )
      {
        v48 = -1073741789;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1211767LL);
        LOBYTE(v10) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741789, v10, 0);
        if ( !NtfsStatusDebugFlags )
          return v48;
        v49 = 1211768LL;
        goto LABEL_287;
      }
      v50 = (int *)*((_QWORD *)Irp + 3);
      v73 = v50[2];
      v71 = *v50;
      v72 = v50[1];
      v12 = &v71;
    }
    else
    {
      if ( v11 < 0x18 )
      {
        v48 = -1073741789;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1211789LL);
        LOBYTE(v10) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741789, v10, 0);
        if ( !NtfsStatusDebugFlags )
          return v48;
        v49 = 1211790LL;
        goto LABEL_287;
      }
      v12 = (int *)*((_QWORD *)Irp + 3);
    }
    v13 = v12[4];
    if ( (v13 & 0x80u) != 0 )
    {
      if ( (v13 & 0xFFFFFF7F) != 0 )
      {
        v48 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211819LL);
        LOBYTE(v10) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v10, 0);
        if ( !NtfsStatusDebugFlags )
          return v48;
        v49 = 1211820LL;
      }
      else if ( v8 == 3 )
      {
        v48 = -1073740676;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226620LL, 1211831LL);
        LOBYTE(v10) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073740676, v10, 0);
        if ( !NtfsStatusDebugFlags )
          return v48;
        v49 = 1211832LL;
      }
      else if ( v8 == 2 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v5 + 48) + 80LL) & 8) != 0 )
        {
          v51 = *(_DWORD *)(v78 + 6444);
          if ( v51 >= 2 )
          {
            if ( *v12 <= v51 - 1 )
              goto LABEL_17;
            v48 = -1073741811;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211870LL);
            LOBYTE(v10) = 1;
            NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v10, 0);
            if ( !NtfsStatusDebugFlags )
              return v48;
            v49 = 1211871LL;
          }
          else
          {
            v48 = -1073740679;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226617LL, 1211859LL);
            LOBYTE(v10) = 1;
            NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073740679, v10, 0);
            if ( !NtfsStatusDebugFlags )
              return v48;
            v49 = 1211860LL;
          }
        }
        else
        {
          v48 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211847LL);
          LOBYTE(v10) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v10, 0);
          if ( !NtfsStatusDebugFlags )
            return v48;
          v49 = 1211848LL;
        }
      }
      else
      {
        v48 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211837LL);
        LOBYTE(v10) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v10, 0);
        if ( !NtfsStatusDebugFlags )
          return v48;
        v49 = 1211838LL;
      }
    }
    else if ( (v13 & 0x100) != 0 )
    {
      if ( (v13 & 0xFFFFFEFF) != 0 )
      {
        v48 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211883LL);
        LOBYTE(v10) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v10, 0);
        if ( !NtfsStatusDebugFlags )
          return v48;
        v49 = 1211884LL;
      }
      else if ( v8 == 3 )
      {
        v48 = -1073740676;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226620LL, 1211895LL);
        LOBYTE(v10) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073740676, v10, 0);
        if ( !NtfsStatusDebugFlags )
          return v48;
        v49 = 1211896LL;
      }
      else if ( v8 == 2 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v5 + 48) + 80LL) & 8) != 0 )
          goto LABEL_17;
        v48 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211911LL);
        LOBYTE(v10) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v10, 0);
        if ( !NtfsStatusDebugFlags )
          return v48;
        v49 = 1211912LL;
      }
      else
      {
        v48 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211901LL);
        LOBYTE(v10) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v10, 0);
        if ( !NtfsStatusDebugFlags )
          return v48;
        v49 = 1211902LL;
      }
    }
    else if ( (v13 & 0x4000) != 0 )
    {
      if ( (v13 & 0xFFFFBFFF) != 0 )
      {
        v48 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211923LL);
        LOBYTE(v10) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v10, 0);
        if ( !NtfsStatusDebugFlags )
          return v48;
        v49 = 1211924LL;
      }
      else
      {
        if ( v8 == 2 )
          goto LABEL_17;
        v48 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211933LL);
        LOBYTE(v10) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v10, 0);
        if ( !NtfsStatusDebugFlags )
          return v48;
        v49 = 1211934LL;
      }
    }
    else if ( (v13 & 0x10000000) != 0 )
    {
      if ( byte_1C0086E5A != 1 )
        goto LABEL_17;
      v48 = -1073741637;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1211946LL);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741637, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return v48;
      v49 = 1211947LL;
    }
    else if ( (v13 & 0xFFFFC9F2) != 0 && (v13 & 0xEFFFFFFF) != 0
           || (v13 & 0x10000400) != 0 && v8 != 2
           || (v13 & 0xC) != 0 && *(_BYTE *)(v5 + 1) != 4
           || (*v12 & 0xFFFFFFF0) != 0 )
    {
      v48 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1211987LL);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return v48;
      v49 = 1211988LL;
    }
    else
    {
      if ( *v12 && (*(_DWORD *)(v78 + 4) & 0x2000000) != 0 )
      {
        v48 = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225634LL, 1211998LL);
        LOBYTE(v10) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741662, v10, 0);
        if ( !NtfsStatusDebugFlags )
          return v48;
        v49 = 1211999LL;
        goto LABEL_287;
      }
      if ( (v13 & 0x1000) == 0 )
      {
LABEL_17:
        if ( *((_BYTE *)Irp + 64) )
        {
          if ( *(_BYTE *)(v5 + 1) != 4 )
          {
            v10 = 9LL;
            if ( (v13 & 0x180) == 0
              && (*(_WORD *)(v76 + 104) & 0x200) == 0
              && (((v4 | 0x2201) & v13) != 0 || *v12 && (*v12 & 0xF) != 8) )
            {
              v52 = (void *)*((_QWORD *)v12 + 1);
              if ( !v52 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225506LL, 1212044LL);
                LOBYTE(v10) = 1;
                NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741790, v10, 0);
                if ( !NtfsStatusDebugFlags )
                  return 3221225506LL;
                v53 = 1212045LL;
LABEL_262:
                NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v53);
                return 3221225506LL;
              }
              v56 = ObReferenceObjectByHandle(v52, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
              if ( v56 < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v56, 1212057LL);
                LOBYTE(v54) = 1;
                NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, v56, v54, 0);
                return (unsigned int)v56;
              }
              if ( *((_QWORD *)Object + 2) != *(_QWORD *)(v78 + 240) )
              {
                ObfDereferenceObject(Object);
                v48 = -1073741811;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1212070LL);
                LOBYTE(v55) = 1;
                NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v55, 0);
                if ( !NtfsStatusDebugFlags )
                  return v48;
                v49 = 1212071LL;
                goto LABEL_287;
              }
              NtfsDecodeFileObject(
                (__int64)Context,
                (__int64)Object,
                (__int64)&v78,
                v75,
                (__int64)v74,
                (__int64)&v69,
                0);
              ObfDereferenceObject(Object);
              if ( !v69 || (*(_WORD *)(v69 + 104) & 0x200) == 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225506LL, 1212086LL);
                LOBYTE(v10) = 1;
                NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741790, v10, 0);
                if ( !NtfsStatusDebugFlags )
                  return 3221225506LL;
                v53 = 1212087LL;
                goto LABEL_262;
              }
            }
          }
        }
        v14 = v12[4];
        if ( v14 == 0x10000000 && (*(_DWORD *)(v77 + 496) & 0x10000000) != 0 )
        {
          LOBYTE(v10) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, 0, v10, 1);
          return 0LL;
        }
        if ( (v14 & 0x20C) != 0 )
        {
          NtfsAcquireSharedVcb((__int64)Context, v78, 1);
          v59 = 1;
        }
        if ( *(_QWORD *)(v60 + 104) )
        {
          NtfsAcquirePagingResourceExclusive((__int64)Context, v60, 1u);
          v58 = 1;
        }
        v15 = v77;
        NtfsAcquireExclusiveScbEx((__int64)Context, v77, 0);
        v57 = 1;
        v17 = *(_DWORD *)(v15 + 496);
        if ( (v17 & 0x10000) != 0 )
          v18 = -1073741202;
        else
          v18 = (v17 & 0x1000000) != 0 ? 0xC0000008 : 0;
        v56 = v18;
        if ( v18 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v18, 1212146LL);
          goto LABEL_146;
        }
        v19 = v76;
        if ( (*(_DWORD *)(v76 + 4) & 0x8000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1212158LL);
          v56 = -1073741816;
          goto LABEL_146;
        }
        v20 = v12[4];
        if ( (v20 & 1) != 0 && (v17 & 2) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
          {
LABEL_59:
            v56 = -1073741790;
LABEL_146:
            if ( v57 )
              NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(v77 + 168), 0);
            if ( v58 )
            {
              v46 = v60;
              if ( *(_WORD *)v60 != 1794 )
                v46 = *(_QWORD *)(v60 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v46 + 104));
            }
            if ( v59 )
              ExReleaseResourceLite((PERESOURCE)(v78 + 2152));
            if ( v56 != 259 )
            {
              if ( NtfsStatusDebugFlags )
              {
                if ( v56 )
                  NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v56, 1212664LL);
              }
              LOBYTE(v16) = Irp != 0LL;
              NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, v56, v16, v56 >= 0);
            }
            return (unsigned int)v56;
          }
          v24 = 1212178LL;
LABEL_58:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v24);
          goto LABEL_59;
        }
        if ( (v20 & 0x1000) != 0 && (*(_DWORD *)(v60 + 16) & 2) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_59;
          v24 = 1212192LL;
          goto LABEL_58;
        }
        if ( (v20 & 0x200) != 0 && ((*(_DWORD *)(v60 + 4) & 0x40000000) != 0 || *((_BYTE *)Irp + 64)) )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_59;
          v24 = 1212206LL;
          goto LABEL_58;
        }
        if ( (v20 & 4) != 0 )
        {
          TxfMarkObjectAsClfsLog(Context, v77, v76);
          v20 = v12[4];
        }
        if ( (v20 & 8) != 0 )
        {
          TxfUnmarkObjectAsClfsLog(v77, v76);
          v20 = v12[4];
        }
        if ( (v20 & 1) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v19 + 4), 0x8000000u);
          *(_DWORD *)(v15 + 496) |= 2u;
          if ( NtfsTelemetryGuard(0x200u) )
            NtfsTelemetryPinFile(v78);
        }
        v21 = v12[4];
        if ( (v21 & 0x1000) != 0 )
        {
          *(_DWORD *)(v60 + 16) |= 2u;
          _InterlockedOr((volatile signed __int32 *)(v76 + 8), 0x1000u);
          v21 = v12[4];
        }
        if ( (v21 & 0x2000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v76 + 8), 0x2000u);
          v21 = v12[4];
        }
        if ( (v21 & 0x200) != 0 )
        {
          v63 = 0;
          v64 = 0;
          v25 = 0LL;
          _InterlockedOr((volatile signed __int32 *)(v76 + 8), 0x200u);
          *(_DWORD *)(v60 + 4) |= 0x40000000u;
          _InterlockedAdd((volatile signed __int32 *)(v78 + 264), 1u);
          while ( 1 )
          {
            NextChildScb = NtfsGetNextChildScb(v60, v25, 1);
            v25 = (__int64)NextChildScb;
            if ( !NextChildScb )
              break;
            v29 = 0;
            v61 = 0;
            v30 = 0;
            v62 = 0;
            v31 = (_QWORD *)NextChildScb[58];
            v32 = 0LL;
            if ( v31 != NextChildScb + 58 )
              v32 = v31 - 5;
            while ( v32 )
            {
              if ( (v32[1] & 4) == 0 )
                v61 = ++v29;
              if ( (*((_DWORD *)v32 + 1) & 0x80000) == 0 && !*(_WORD *)(v32[14] + 75LL) )
                v62 = --v30;
              v33 = (_QWORD *)v32[5];
              v32 = 0LL;
              if ( NextChildScb + 58 != v33 )
                v32 = v33 - 5;
            }
            v63 = v29 + v27;
            v64 = v30 + v28;
          }
          _InterlockedExchangeAdd((volatile signed __int32 *)(v78 + 260), v27);
          _InterlockedExchangeAdd((volatile signed __int32 *)(v78 + 256), v28);
          v21 = v12[4];
        }
        if ( (v21 & 0x400) != 0 && (*(_DWORD *)(v76 + 8) & 0x400) == 0 )
        {
          v34 = v77;
          if ( *(_DWORD *)(v77 + 204) == -1 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1212325LL);
            v56 = -1073741811;
            goto LABEL_146;
          }
          _InterlockedOr((volatile signed __int32 *)(v76 + 8), 0x400u);
          ++*(_DWORD *)(v34 + 204);
          v21 = v12[4];
        }
        if ( (v21 & 0x80u) != 0 )
        {
          if ( TxfIsCurrentHandleInTransaction((__int64)Context, v76) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 1212345LL);
            v56 = -1072103334;
            goto LABEL_146;
          }
          v35 = v77;
          if ( (*(_DWORD *)(v77 + 184) & 0x20) == 0 )
            NtfsUpdateScbFromAttribute((__int64)Context, v77, 0LL, v16);
          if ( *(_BYTE *)(v77 + 444) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221226619LL, 1212369LL);
            v56 = -1073740677;
            goto LABEL_146;
          }
          if ( (*(_DWORD *)(v35 + 184) & 8) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221226618LL, 1212379LL);
            v56 = -1073740678;
            goto LABEL_146;
          }
          _InterlockedOr((volatile signed __int32 *)(v76 + 8), 0x80u);
          *(_DWORD *)(v76 + 120) = *v12;
        }
        else if ( (v21 & 0x100) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(v76 + 8), 0xFFFFFF7F);
        }
        else
        {
          *(_DWORD *)(v76 + 100) |= *v12;
        }
        if ( (v12[4] & 0x4000) == 0 )
        {
LABEL_45:
          if ( (v12[4] & 0x10000000) != 0 )
          {
            v22 = *(_DWORD *)(v77 + 496);
            if ( (v22 & 0x10000000) == 0 )
            {
              *(_DWORD *)(v77 + 496) = v22 | 0x10000000;
              v23 = *(_QWORD *)(v70 + 48);
              if ( *(_QWORD *)(v23 + 48) )
                CcSetAdditionalCacheAttributesEx(
                  v23,
                  NtfsDiskAccountingEnabled != 0 ? 268435472 : 0x10000000,
                  0x10000000LL);
            }
          }
          goto LABEL_146;
        }
        v36 = v77;
        if ( *(_DWORD *)(v77 + 528) )
        {
          if ( (*(_DWORD *)(v76 + 8) & 0x8000) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v76 + 8), 0x8000u);
            ++*(_DWORD *)(v36 + 528);
          }
          goto LABEL_146;
        }
        v37 = v77;
        if ( (*(_DWORD *)(*(_QWORD *)(v77 + 168) + 4LL) & 0x20100) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_59;
          v24 = 1212439LL;
          goto LABEL_58;
        }
        v38 = v77;
        if ( MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v77 + 272) + 16LL)) )
        {
          if ( NtfsStatusDebugFlags )
          {
            v40 = 1212462LL;
LABEL_115:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, v40);
          }
        }
        else
        {
          if ( !*(_DWORD *)(v77 + 220) )
          {
            if ( !*(_DWORD *)(v36 + 528) )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v38 + 272) + 16LL) )
              {
                v56 = NtfsCacheCoherencyFlush((__int64)Context, v39, v77, 0LL, *(_QWORD *)(v77 + 32), 0, 0);
                if ( v56 < 0 )
                  goto LABEL_146;
              }
            }
            if ( (*(_DWORD *)(v76 + 8) & 0x8000) == 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(v76 + 8), 0x8000u);
              ++*(_DWORD *)(v36 + 528);
            }
            goto LABEL_45;
          }
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            v65 = i;
            if ( (unsigned int)i >= 2 )
              break;
            v42 = *(_QWORD *)&Context[2 * i + 10];
            if ( !v42 || v42 == *(_QWORD *)(v37 + 168) )
            {
              *(_QWORD *)&Context[2 * (unsigned int)i + 10] = *(_QWORD *)(v37 + 168);
              break;
            }
          }
          v43 = FsRtlCheckOplock(
                  (POPLOCK)(v77 + 88),
                  Irp,
                  Context,
                  NtfsOplockComplete,
                  (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
          v56 = v43;
          if ( v43 )
          {
            if ( v43 == 259 )
            {
              v57 = 0;
              v58 = 0;
            }
            else if ( Context )
            {
              for ( j = 0LL; ; j = (unsigned int)(j + 1) )
              {
                v66 = j;
                if ( (unsigned int)j >= 2 )
                  break;
                if ( *(_QWORD *)&Context[2 * j + 10] == *(_QWORD *)(v37 + 168) )
                  *(_QWORD *)&Context[2 * j + 10] = 0LL;
              }
            }
            goto LABEL_146;
          }
          if ( Context )
          {
            for ( k = 0LL; ; k = (unsigned int)(k + 1) )
            {
              v67 = k;
              if ( (unsigned int)k >= 2 )
                break;
              if ( *(_QWORD *)&Context[2 * k + 10] == *(_QWORD *)(v37 + 168) )
                *(_QWORD *)&Context[2 * k + 10] = 0LL;
            }
          }
          if ( NtfsStatusDebugFlags )
          {
            v40 = 1212549LL;
            goto LABEL_115;
          }
        }
        v56 = -1073741757;
        goto LABEL_146;
      }
      if ( (unsigned __int8)NtfsIsFrsConsolidationAllowedOnFile(v60 + 8) )
      {
        if ( (*(_WORD *)(v76 + 104) & 0x300) == 0 )
          v4 = 4096;
        goto LABEL_17;
      }
      v48 = -1073741637;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1212006LL);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741637, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return v48;
      v49 = 1212007LL;
    }
  }
LABEL_287:
  NtfsStatusTraceAndDebugInternal(0LL, v48, v49);
  return v48;
}
