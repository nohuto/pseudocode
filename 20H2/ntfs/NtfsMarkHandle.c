/*
 * XREFs of NtfsMarkHandle @ 0x1C019F838
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01190D0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00065DC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsGetNextChildScb @ 0x1C0006C10 (NtfsGetNextChildScb.c)
 *     NtfsTelemetryGuard @ 0x1C000A9A4 (NtfsTelemetryGuard.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000CCE8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0017CB0 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedVcb @ 0x1C0117410 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0138520 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0148B30 (NtfsCacheCoherencyFlush.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C0177D94 (TxfUnmarkObjectAsClfsLog.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C01A02C8 (TxfMarkObjectAsClfsLog.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C01F071C (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsTelemetryPinFile @ 0x1C0256468 (NtfsTelemetryPinFile.c)
 */

__int64 __fastcall NtfsMarkHandle(_DWORD *Context, _IRP *Irp)
{
  int v4; // r14d
  __int64 v5; // r15
  int v6; // eax
  __int64 v7; // r9
  int v8; // edi
  BOOLEAN v9; // al
  __int64 v10; // r9
  unsigned int v11; // ecx
  __int128 *v12; // r12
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
  __int64 v25; // rdi
  _QWORD *NextChildScb; // rax
  unsigned int v27; // r10d
  unsigned int v28; // r11d
  int v29; // r8d
  int v30; // r9d
  _QWORD *v31; // rcx
  _QWORD *v32; // rdx
  _QWORD *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // r14
  __int64 v36; // rdi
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
  unsigned int v48; // edi
  __int64 v49; // r8
  _DWORD *v50; // rcx
  __int64 v51; // r8
  unsigned int v52; // eax
  void *v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // r9
  int v57; // [rsp+40h] [rbp-A8h]
  NTSTATUS v58; // [rsp+40h] [rbp-A8h]
  char v59; // [rsp+44h] [rbp-A4h]
  char v60; // [rsp+45h] [rbp-A3h]
  char v61; // [rsp+46h] [rbp-A2h]
  __int64 v62; // [rsp+48h] [rbp-A0h] BYREF
  int v63; // [rsp+50h] [rbp-98h]
  int v64; // [rsp+54h] [rbp-94h]
  int v65; // [rsp+58h] [rbp-90h]
  int v66; // [rsp+5Ch] [rbp-8Ch]
  int v67; // [rsp+60h] [rbp-88h]
  int v68; // [rsp+64h] [rbp-84h]
  int v69; // [rsp+68h] [rbp-80h]
  PVOID Object; // [rsp+70h] [rbp-78h] BYREF
  __int64 v71; // [rsp+78h] [rbp-70h] BYREF
  __int64 v72; // [rsp+80h] [rbp-68h] BYREF
  __int64 v73; // [rsp+88h] [rbp-60h]
  __int128 v74; // [rsp+90h] [rbp-58h] BYREF
  __int64 v75; // [rsp+A0h] [rbp-48h]
  __int64 v76[8]; // [rsp+A8h] [rbp-40h] BYREF
  __int64 v77; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v78; // [rsp+100h] [rbp+18h] BYREF
  __int64 v79; // [rsp+108h] [rbp+20h] BYREF

  v4 = 0;
  v79 = 0LL;
  Object = 0LL;
  v62 = 0LL;
  v72 = 0LL;
  v78 = 0LL;
  v71 = 0LL;
  v77 = 0LL;
  v60 = 0;
  v61 = 0;
  v74 = 0LL;
  v75 = 0LL;
  Context[3] |= 1u;
  v5 = *((_QWORD *)Irp + 23);
  v73 = v5;
  v6 = NtfsDecodeFileObject(
         (__int64)Context,
         *(_QWORD *)(v5 + 48),
         (__int64)&v79,
         &v62,
         (__int64)&v78,
         (__int64)&v77,
         1);
  v8 = v6;
  if ( ((v6 - 2) & 0xFFFFFFFA) != 0 || v6 == 7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203441LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v51 = 1203442LL;
    goto LABEL_311;
  }
  v9 = IoIs32bitProcess(Irp);
  v11 = *(_DWORD *)(v5 + 16);
  if ( v9 )
  {
    if ( v11 < 0xC )
    {
      v48 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1203457LL);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741789, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return v48;
      v49 = 1203458LL;
      goto LABEL_181;
    }
    v50 = (_DWORD *)*((_QWORD *)Irp + 3);
    LODWORD(v75) = v50[2];
    LODWORD(v74) = *v50;
    *((_QWORD *)&v74 + 1) = (int)v50[1];
    v12 = &v74;
  }
  else
  {
    if ( v11 < 0x18 )
    {
      v48 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1203479LL);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741789, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return v48;
      v49 = 1203480LL;
      goto LABEL_181;
    }
    v12 = (__int128 *)*((_QWORD *)Irp + 3);
  }
  v13 = *((_DWORD *)v12 + 4);
  if ( (v13 & 0x80u) != 0 )
  {
    if ( (v13 & 0xFFFFFF7F) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203509LL);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v51 = 1203510LL;
    }
    else
    {
      if ( v8 == 3 )
      {
        v48 = -1073740676;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226620LL, 1203521LL);
        LOBYTE(v10) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073740676, v10, 0);
        if ( !NtfsStatusDebugFlags )
          return v48;
        v49 = 1203522LL;
        goto LABEL_181;
      }
      if ( v8 == 2 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v5 + 48) + 80LL) & 8) != 0 )
        {
          v52 = *(_DWORD *)(v79 + 6844);
          if ( v52 < 2 )
          {
            v48 = -1073740679;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226617LL, 1203549LL);
            LOBYTE(v10) = 1;
            NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073740679, v10, 0);
            if ( !NtfsStatusDebugFlags )
              return v48;
            v49 = 1203550LL;
            goto LABEL_181;
          }
          if ( *(_DWORD *)v12 <= v52 - 1 )
            goto LABEL_17;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203560LL);
          LOBYTE(v10) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v10, 0);
          if ( !NtfsStatusDebugFlags )
            return 3221225485LL;
          v51 = 1203561LL;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203537LL);
          LOBYTE(v10) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v10, 0);
          if ( !NtfsStatusDebugFlags )
            return 3221225485LL;
          v51 = 1203538LL;
        }
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203527LL);
        LOBYTE(v10) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v10, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v51 = 1203528LL;
      }
    }
LABEL_311:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v51);
    return 3221225485LL;
  }
  if ( (v13 & 0x100) != 0 )
  {
    if ( (v13 & 0xFFFFFEFF) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203573LL);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v51 = 1203574LL;
    }
    else
    {
      if ( v8 == 3 )
      {
        v48 = -1073740676;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226620LL, 1203585LL);
        LOBYTE(v10) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073740676, v10, 0);
        if ( !NtfsStatusDebugFlags )
          return v48;
        v49 = 1203586LL;
        goto LABEL_181;
      }
      if ( v8 == 2 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v5 + 48) + 80LL) & 8) != 0 )
          goto LABEL_17;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203601LL);
        LOBYTE(v10) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v10, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v51 = 1203602LL;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203591LL);
        LOBYTE(v10) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v10, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v51 = 1203592LL;
      }
    }
    goto LABEL_311;
  }
  if ( (v13 & 0x4000) != 0 )
  {
    if ( (v13 & 0xFFFFBFFF) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203613LL);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v51 = 1203614LL;
    }
    else
    {
      if ( v8 == 2 )
        goto LABEL_17;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203623LL);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v51 = 1203624LL;
    }
    goto LABEL_311;
  }
  if ( (v13 & 0x10000000) != 0 )
  {
    if ( byte_1C0095E7A == 1 )
    {
      v48 = -1073741637;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1203636LL);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741637, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return v48;
      v49 = 1203637LL;
      goto LABEL_181;
    }
    goto LABEL_17;
  }
  if ( (v13 & 0xFFFFC9F2) != 0 && (v13 & 0xEFFFFFFF) != 0
    || (v13 & 0x10000400) != 0 && v8 != 2
    || (v13 & 0xC) != 0 && *(_BYTE *)(v5 + 1) != 4
    || (*(_DWORD *)v12 & 0xFFFFFFF0) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203677LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v51 = 1203678LL;
    goto LABEL_311;
  }
  if ( *(_DWORD *)v12 && (*(_DWORD *)(v79 + 4) & 0x2000000) != 0 )
  {
    v48 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225634LL, 1203688LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741662, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v48;
    v49 = 1203689LL;
LABEL_181:
    NtfsStatusTraceAndDebugInternal(0LL, v48, v49);
    return v48;
  }
  if ( (v13 & 0x1000) != 0 )
  {
    if ( !(unsigned __int8)NtfsIsFrsConsolidationAllowedOnFile(v62 + 8) )
    {
      v48 = -1073741637;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1203696LL);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741637, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return v48;
      v49 = 1203697LL;
      goto LABEL_181;
    }
    if ( (*(_WORD *)(v77 + 104) & 0x300) == 0 )
      v4 = 4096;
  }
LABEL_17:
  if ( *((_BYTE *)Irp + 64) )
  {
    if ( *(_BYTE *)(v5 + 1) != 4 )
    {
      v10 = 9LL;
      if ( (v13 & 0x180) == 0
        && (*(_WORD *)(v77 + 104) & 0x200) == 0
        && (((v4 | 0x2201) & v13) != 0 || *(_DWORD *)v12 && (*(_DWORD *)v12 & 0xF) != 8) )
      {
        v53 = (void *)*((_QWORD *)v12 + 1);
        if ( !v53 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225506LL, 1203734LL);
          LOBYTE(v10) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741790, v10, 0);
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v54 = 1203735LL;
LABEL_296:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v54);
          return 3221225506LL;
        }
        v58 = ObReferenceObjectByHandle(v53, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
        if ( v58 < 0 )
        {
          v48 = v58;
          if ( NtfsStatusDebugFlags
            && (unsigned int)v58 < 0xFFFFFFED
            && v58 != -1073741802
            && (unsigned int)(v58 + 2147483643) > 1
            && v58 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v58, 1203747LL);
          }
          LOBYTE(v55) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, v58, v55, 0);
          return v48;
        }
        if ( *((_QWORD *)Object + 2) != *(_QWORD *)(v79 + 248) )
        {
          ObfDereferenceObject(Object);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1203760LL);
          LOBYTE(v56) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v56, 0);
          if ( !NtfsStatusDebugFlags )
            return 3221225485LL;
          v51 = 1203761LL;
          goto LABEL_311;
        }
        NtfsDecodeFileObject((__int64)Context, (__int64)Object, (__int64)&v79, v76, (__int64)&v72, (__int64)&v71, 0);
        ObfDereferenceObject(Object);
        if ( !v71 || (*(_WORD *)(v71 + 104) & 0x200) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225506LL, 1203776LL);
          LOBYTE(v10) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741790, v10, 0);
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v54 = 1203777LL;
          goto LABEL_296;
        }
      }
    }
  }
  v14 = *((_DWORD *)v12 + 4);
  if ( v14 == 0x10000000 && (*(_DWORD *)(v78 + 496) & 0x10000000) != 0 )
  {
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, 0, v10, 1);
    return 0LL;
  }
  if ( (v14 & 0x20C) != 0 )
  {
    NtfsAcquireSharedVcb((__int64)Context, v79, 1);
    v61 = 1;
  }
  if ( *(_QWORD *)(v62 + 112) )
  {
    NtfsAcquirePagingResourceExclusive((__int64)Context, v62, 1u);
    v60 = 1;
  }
  v15 = v78;
  NtfsAcquireExclusiveScbEx((__int64)Context, v78, 0);
  v59 = 1;
  v17 = *(_DWORD *)(v15 + 496);
  if ( (v17 & 0x10000) != 0 )
    v18 = -1073741202;
  else
    v18 = (v17 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v57 = v18;
  if ( v18 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v18 + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v18, 1203836LL);
    goto LABEL_158;
  }
  v19 = v77;
  if ( (*(_DWORD *)(v77 + 4) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1203848LL);
    v57 = -1073741816;
    goto LABEL_158;
  }
  v20 = *((_DWORD *)v12 + 4);
  if ( (v20 & 1) == 0 || (v17 & 2) == 0 )
  {
    if ( (v20 & 0x1000) != 0 && (*(_DWORD *)(v62 + 16) & 2) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_58;
      v24 = 1203882LL;
      goto LABEL_57;
    }
    if ( (v20 & 0x200) != 0 && ((*(_DWORD *)(v62 + 4) & 0x40000000) != 0 || *((_BYTE *)Irp + 64)) )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_58;
      v24 = 1203896LL;
      goto LABEL_57;
    }
    if ( (v20 & 4) != 0 )
    {
      TxfMarkObjectAsClfsLog(Context, v78, v77);
      v20 = *((_DWORD *)v12 + 4);
    }
    if ( (v20 & 8) != 0 )
    {
      TxfUnmarkObjectAsClfsLog(v78, v77);
      v20 = *((_DWORD *)v12 + 4);
    }
    if ( (v20 & 1) != 0 )
    {
      if ( (*(_DWORD *)(v19 + 4) & 0x8000000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v19 + 4), 0x8000000u);
      *(_DWORD *)(v15 + 496) |= 2u;
      if ( NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryPinFile(v79);
    }
    if ( (v12[1] & 0x1000) != 0 )
    {
      *(_DWORD *)(v62 + 16) |= 2u;
      if ( (*(_DWORD *)(v77 + 8) & 0x1000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v77 + 8), 0x1000u);
    }
    if ( (v12[1] & 0x2000) != 0 && (*(_DWORD *)(v77 + 8) & 0x2000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v77 + 8), 0x2000u);
    v21 = *((_DWORD *)v12 + 4);
    if ( (v21 & 0x200) != 0 )
    {
      v68 = 0;
      v63 = 0;
      v69 = 0;
      v64 = 0;
      v25 = 0LL;
      if ( (*(_DWORD *)(v77 + 8) & 0x200) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v77 + 8), 0x200u);
      *(_DWORD *)(v62 + 4) |= 0x40000000u;
      _InterlockedIncrement((volatile signed __int32 *)(v79 + 272));
      while ( 1 )
      {
        NextChildScb = NtfsGetNextChildScb(v62, v25, 1);
        v25 = (__int64)NextChildScb;
        if ( !NextChildScb )
          break;
        v29 = 0;
        v63 = 0;
        v30 = 0;
        v64 = 0;
        v31 = (_QWORD *)NextChildScb[58];
        v32 = 0LL;
        if ( v31 != NextChildScb + 58 )
          v32 = v31 - 5;
        while ( v32 )
        {
          if ( (v32[1] & 4) == 0 )
            v63 = ++v29;
          if ( (*((_DWORD *)v32 + 1) & 0x80000) == 0 && !*(_WORD *)(v32[14] + 75LL) )
            v64 = --v30;
          v33 = (_QWORD *)v32[5];
          v32 = 0LL;
          if ( NextChildScb + 58 != v33 )
            v32 = v33 - 5;
        }
        v68 = v29 + v27;
        v69 = v30 + v28;
      }
      _InterlockedExchangeAdd((volatile signed __int32 *)(v79 + 268), v27);
      _InterlockedExchangeAdd((volatile signed __int32 *)(v79 + 264), v28);
      v21 = *((_DWORD *)v12 + 4);
    }
    if ( (v21 & 0x400) != 0 && (*(_DWORD *)(v77 + 8) & 0x400) == 0 )
    {
      v34 = v78;
      if ( *(_DWORD *)(v78 + 204) == -1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1204015LL);
        v57 = -1073741811;
        goto LABEL_158;
      }
      if ( (*(_DWORD *)(v77 + 8) & 0x400) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v77 + 8), 0x400u);
      ++*(_DWORD *)(v34 + 204);
      v21 = *((_DWORD *)v12 + 4);
    }
    if ( (v21 & 0x80u) != 0 )
    {
      if ( TxfIsCurrentHandleInTransaction((__int64)Context, v77) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 1204035LL);
        v57 = -1072103334;
        goto LABEL_158;
      }
      v35 = v78;
      if ( (*(_DWORD *)(v78 + 184) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute((__int64)Context, v78, 0LL);
      if ( *(_BYTE *)(v78 + 444) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226619LL, 1204059LL);
        v57 = -1073740677;
        goto LABEL_158;
      }
      if ( (*(_DWORD *)(v35 + 184) & 8) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226618LL, 1204069LL);
        v57 = -1073740678;
        goto LABEL_158;
      }
      if ( (*(_DWORD *)(v77 + 8) & 0x80u) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v77 + 8), 0x80u);
      *(_DWORD *)(v77 + 120) = *(_DWORD *)v12;
    }
    else if ( (v21 & 0x100) != 0 )
    {
      if ( (*(_DWORD *)(v77 + 8) & 0x80u) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(v77 + 8), 0xFFFFFF7F);
    }
    else
    {
      *(_DWORD *)(v77 + 100) |= *(_DWORD *)v12;
    }
    if ( (v12[1] & 0x4000) == 0 )
    {
LABEL_43:
      if ( (v12[1] & 0x10000000) != 0 )
      {
        v22 = *(_DWORD *)(v78 + 496);
        if ( (v22 & 0x10000000) == 0 )
        {
          *(_DWORD *)(v78 + 496) = v22 | 0x10000000;
          v23 = *(_QWORD *)(v73 + 48);
          if ( *(_QWORD *)(v23 + 48) )
            CcSetAdditionalCacheAttributesEx(v23);
        }
      }
      goto LABEL_158;
    }
    v36 = v78;
    if ( *(_DWORD *)(v78 + 528) )
    {
      if ( (*(_DWORD *)(v77 + 8) & 0x8000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v77 + 8), 0x8000u);
        ++*(_DWORD *)(v36 + 528);
      }
      goto LABEL_158;
    }
    v37 = v78;
    if ( (*(_DWORD *)(*(_QWORD *)(v78 + 168) + 4LL) & 0x20100) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_58;
      v24 = 1204129LL;
      goto LABEL_57;
    }
    v38 = v78;
    if ( MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v78 + 272) + 16LL)) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v40 = 1204152LL;
LABEL_127:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, v40);
      }
    }
    else
    {
      if ( !*(_DWORD *)(v78 + 220) )
      {
        if ( !*(_DWORD *)(v36 + 528) )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v38 + 272) + 16LL) )
          {
            v57 = NtfsCacheCoherencyFlush((__int64)Context, v39, v78, 0LL, *(_QWORD *)(v78 + 32), 0, 0);
            if ( v57 < 0 )
              goto LABEL_158;
          }
        }
        if ( (*(_DWORD *)(v77 + 8) & 0x8000) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v77 + 8), 0x8000u);
          ++*(_DWORD *)(v36 + 528);
        }
        goto LABEL_43;
      }
      v65 = 0;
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
              (POPLOCK)(v78 + 88),
              Irp,
              Context,
              NtfsOplockComplete,
              (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
      v57 = v43;
      if ( v43 )
      {
        if ( v43 == 259 )
        {
          v59 = 0;
          v60 = 0;
        }
        else if ( Context )
        {
          v66 = 0;
          for ( j = 0LL; ; j = (unsigned int)(j + 1) )
          {
            v66 = j;
            if ( (unsigned int)j >= 2 )
              break;
            if ( *(_QWORD *)&Context[2 * j + 10] == *(_QWORD *)(v37 + 168) )
              *(_QWORD *)&Context[2 * j + 10] = 0LL;
          }
        }
        goto LABEL_158;
      }
      if ( Context )
      {
        v67 = 0;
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
        v40 = 1204239LL;
        goto LABEL_127;
      }
    }
    v57 = -1073741757;
    goto LABEL_158;
  }
  if ( NtfsStatusDebugFlags )
  {
    v24 = 1203868LL;
LABEL_57:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v24);
  }
LABEL_58:
  v57 = -1073741790;
LABEL_158:
  if ( v59 )
    NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(v78 + 168), 0);
  if ( v60 )
  {
    v46 = v62;
    if ( *(_WORD *)v62 != 1794 )
      v46 = *(_QWORD *)(v62 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v46 + 112));
  }
  if ( v61 )
    NtfsReleaseVcb((__int64)Context, v79);
  if ( v57 != 259 )
  {
    if ( NtfsStatusDebugFlags
      && v57
      && v57 != 294
      && (unsigned int)(v57 - 298) > 1
      && (unsigned int)v57 < 0xFFFFFFED
      && v57 != -1073741802
      && (unsigned int)(v57 + 2147483643) > 1
      && v57 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v57, 1204354LL);
    }
    LOBYTE(v16) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, v57, v16, v57 >= 0);
  }
  return (unsigned int)v57;
}
