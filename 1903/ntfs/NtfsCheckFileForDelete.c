/*
 * XREFs of NtfsCheckFileForDelete @ 0x1C00D1B18
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00D11E8 (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0003604 (NtfsGetNextChildScb.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C0006D70 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIsFileDeleteable @ 0x1C00E21B8 (NtfsIsFileDeleteable.c)
 *     TxfCheckForLockConflict @ 0x1C00F5380 (TxfCheckForLockConflict.c)
 *     TxfAccessCheck @ 0x1C00F6EB0 (TxfAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C00F8EA0 (NtfsEffectiveMode.c)
 *     NtfsCreateLcb @ 0x1C010FDE0 (NtfsCreateLcb.c)
 *     NtfsCheckShareAccess @ 0x1C0144A1C (NtfsCheckShareAccess.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C014A684 (NtfsLoadSecurityDescriptor.c)
 */

__int64 __fastcall NtfsCheckFileForDelete(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8,
        char a9,
        char a10)
{
  int v10; // r14d
  __int64 v12; // r12
  __int64 v13; // rbx
  unsigned int v14; // r10d
  __int64 v15; // r13
  __int64 v16; // r15
  char v17; // si
  int v18; // eax
  __int64 v19; // r12
  __int64 i; // rdx
  volatile signed __int32 *NextChildScb; // rax
  volatile signed __int32 *v22; // rsi
  char v23; // cl
  __int64 v24; // rax
  __int64 v25; // rbx
  PGENERIC_MAPPING v26; // rax
  char v27; // r12
  int v28; // esi
  __int64 v29; // rax
  __int64 v30; // rbx
  __int64 v31; // r13
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rax
  __int64 v35; // rsi
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  char v37; // al
  __int64 v38; // r8
  PGENERIC_MAPPING v39; // rax
  __int64 Lcb; // rax
  int v42; // eax
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // r8
  char IsFileDeleteable; // al
  char v48; // [rsp+80h] [rbp-88h]
  unsigned int v49; // [rsp+84h] [rbp-84h] BYREF
  char v50; // [rsp+88h] [rbp-80h]
  char v51; // [rsp+89h] [rbp-7Fh]
  __int64 v52; // [rsp+90h] [rbp-78h] BYREF
  __int64 v53; // [rsp+98h] [rbp-70h]
  char v54[8]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v55; // [rsp+A8h] [rbp-60h]
  volatile signed __int32 *v56; // [rsp+B0h] [rbp-58h]
  __int64 v57; // [rsp+B8h] [rbp-50h] BYREF
  char v58[4]; // [rsp+C0h] [rbp-48h] BYREF
  char v59[4]; // [rsp+C4h] [rbp-44h] BYREF
  __int64 v60; // [rsp+C8h] [rbp-40h]
  char v61; // [rsp+118h] [rbp+10h] BYREF
  __int64 v62; // [rsp+120h] [rbp+18h]
  __int64 v63; // [rsp+128h] [rbp+20h]

  v63 = a4;
  v62 = a3;
  v10 = a3;
  v52 = 0LL;
  v53 = 0LL;
  v60 = *(_QWORD *)(a3 + 168);
  v12 = *(_QWORD *)(a2 + 184);
  v61 = 0;
  v49 = 0;
  v13 = *(_QWORD *)(a1 + 392);
  v51 = NtfsEffectiveMode(a2);
  v14 = 0;
  v48 = 0;
  v57 = 0LL;
  v15 = 0LL;
  v55 = 0LL;
  v16 = a5;
  if ( !v13 || !*(_DWORD *)(a5 + 276) )
  {
    v17 = a9;
    if ( a9 )
    {
      LOWORD(v52) = 2 * *(unsigned __int8 *)(a8 + 80);
      WORD1(v52) = v52;
      v53 = a8 + 82;
      Lcb = NtfsCreateLcb(a1, v10, a5, (unsigned int)&v52, *(_BYTE *)(a8 + 81), (__int64)&v61);
      v15 = Lcb;
      v55 = Lcb;
      v14 = 0;
      if ( v61 )
      {
        v49 = NtfsCheckShareAccess(0x10000, 4, 0, 8, a6, Lcb, 14);
        v14 = 0;
        if ( (v49 & 0x80000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v49, 2035340LL);
          return v49;
        }
      }
    }
    if ( v13 )
    {
      v42 = TxfCheckForLockConflict(a1, *(_QWORD *)(v13 + 232), v16, 0x10000, 7, 0, 0);
      v49 = v42;
      v14 = 0;
      if ( v42 >= 0 )
      {
        v43 = *(_QWORD *)(v16 + 320);
        if ( v43 )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v43 + 136), 1u);
          v44 = *(_QWORD *)(v16 + 320);
          v45 = v44;
          if ( *(_QWORD *)(v44 + 24) && *(_WORD *)(v44 + 144) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2035376LL);
            v49 = -1073741790;
            v45 = *(_QWORD *)(v16 + 320);
            v15 = v55;
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v45 + 136));
          v42 = v49;
          v14 = 0;
        }
      }
      if ( v42 < 0 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225506LL;
        v46 = 2035388LL;
LABEL_82:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v46);
        return 3221225506LL;
      }
    }
    v18 = *(_DWORD *)(v16 + 176);
    if ( (v18 & 0x20000000) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v46 = 2035398LL;
      goto LABEL_82;
    }
    if ( (v18 & 0x10000000) != 0 )
    {
      v50 = 0;
      if ( !v17 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225506LL;
        v46 = 2035411LL;
        goto LABEL_82;
      }
      IsFileDeleteable = NtfsIsFileDeleteable(a1, v16);
      v14 = 0;
      if ( !IsFileDeleteable )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225506LL;
        v46 = 2035430LL;
        goto LABEL_82;
      }
    }
    if ( (*(_DWORD *)(v16 + 176) & 1) == 0 || (*(_BYTE *)(v12 + 2) & 0x40) != 0 )
    {
      v19 = v63;
    }
    else
    {
      if ( !a10 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_35:
          v49 = -1073741790;
          goto LABEL_60;
        }
        v33 = 2035449LL;
LABEL_34:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v33);
        goto LABEL_35;
      }
      v19 = v63;
      if ( v51 == 1 && (*(_WORD *)(v63 + 104) & 0x210) == 0 )
      {
        SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
        v48 = 1;
        v34 = *(_QWORD *)(a1 + 392);
        if ( v34 )
          v35 = *(_QWORD *)(v34 + 232);
        else
          LODWORD(v35) = 0;
        FileObjectGenericMapping = IoGetFileObjectGenericMapping();
        v37 = TxfAccessCheck(
                a1,
                v35,
                v16,
                *(_QWORD *)(a1 + 200),
                1,
                0,
                256,
                0,
                0LL,
                (__int64)FileObjectGenericMapping,
                1,
                (__int64)v59,
                0LL,
                (__int64)v58,
                0LL);
        v14 = 0;
        if ( !v37 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_35;
          v33 = 2035489LL;
          goto LABEL_34;
        }
      }
    }
    if ( *(_WORD *)(v16 + 188) == 1 )
    {
      for ( i = 0LL; ; i = (__int64)v56 )
      {
        NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v16, i, 0);
        v22 = NextChildScb;
        v56 = NextChildScb;
        if ( !NextChildScb )
        {
          v19 = v63;
          goto LABEL_12;
        }
        _InterlockedAdd(NextChildScb + 49, 1u);
        v31 = (__int64)v56;
        if ( *((_DWORD *)v56 + 60) == 128 && (v56[124] & 0x40) == 0 )
        {
          if ( TxfCantFlushDefaultReaderImageSection((__int64)v56, MmFlushForDelete) )
            break;
          v32 = *(_QWORD *)(v31 + 272);
          if ( *(_QWORD *)(v32 + 32) )
          {
            if ( !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v32 + 16), MmFlushForDelete) )
              break;
          }
        }
        _InterlockedDecrement(v22 + 49);
        v15 = v55;
      }
      _InterlockedDecrement(v22 + 49);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_35;
      v33 = 2035525LL;
      goto LABEL_34;
    }
LABEL_12:
    if ( a7 != (_BYTE)v14 )
    {
      v23 = *(_BYTE *)(a8 + 81);
      if ( (v23 & 3) != 0 )
      {
        if ( (*(_DWORD *)(v16 + 4) & 0x20) == 0 )
          goto LABEL_15;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_51:
          v49 = -1073741738;
LABEL_60:
          if ( v48 )
            SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
          return v49;
        }
        v38 = 2035548LL;
LABEL_50:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, v38);
        goto LABEL_51;
      }
      if ( v15
        || (LOWORD(v52) = 2 * *(unsigned __int8 *)(a8 + 80),
            WORD1(v52) = v52,
            v53 = a8 + 82,
            v15 = NtfsCreateLcb(a1, v62, v16, (unsigned int)&v52, v23, (__int64)&v61),
            v14 = 0,
            v15) )
      {
        if ( (*(_DWORD *)(v15 + 4) & 1) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_51;
          v38 = 2035583LL;
          goto LABEL_50;
        }
      }
    }
LABEL_15:
    if ( (*(_BYTE *)(v19 + 104) & 0x10) != 0 )
    {
      v49 = v14;
    }
    else
    {
      if ( v48 == (_BYTE)v14 )
      {
        SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
        v48 = 1;
        v14 = 0;
      }
      v24 = *(_QWORD *)(a1 + 392);
      if ( v24 )
        v25 = *(_QWORD *)(v24 + 232);
      else
        LODWORD(v25) = v14;
      v26 = IoGetFileObjectGenericMapping();
      v27 = v51;
      if ( !(unsigned __int8)TxfAccessCheck(
                               a1,
                               v25,
                               v16,
                               *(_QWORD *)(a1 + 200),
                               1,
                               0,
                               0x10000,
                               0,
                               (__int64)&v57,
                               (__int64)v26,
                               v51,
                               (__int64)v54,
                               0LL,
                               (__int64)&v49,
                               0LL) )
      {
        v28 = v60;
        if ( !*(_QWORD *)(v60 + 208) )
          NtfsLoadSecurityDescriptor(a1, v60);
        v29 = *(_QWORD *)(a1 + 392);
        if ( v29 )
          v30 = *(_QWORD *)(v29 + 232);
        else
          LODWORD(v30) = 0;
        v39 = IoGetFileObjectGenericMapping();
        TxfAccessCheck(
          a1,
          v30,
          v28,
          *(_QWORD *)(a1 + 200),
          1,
          1,
          64,
          0,
          (__int64)&v57,
          (__int64)v39,
          v27,
          (__int64)v54,
          0LL,
          (__int64)&v49,
          0LL);
      }
    }
    goto LABEL_60;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2035300LL);
  return 3222863873LL;
}
