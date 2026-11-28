/*
 * XREFs of NtfsCheckFileForDelete @ 0x1C01308D4
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00D2D78 (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C001BB20 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsGetNextChildScb @ 0x1C001BCF0 (NtfsGetNextChildScb.c)
 *     NtfsCheckShareAccess @ 0x1C00D2B28 (NtfsCheckShareAccess.c)
 *     NtfsCreateLcb @ 0x1C00D8DF0 (NtfsCreateLcb.c)
 *     NtfsEffectiveMode @ 0x1C011E1D0 (NtfsEffectiveMode.c)
 *     TxfCheckForLockConflict @ 0x1C0128470 (TxfCheckForLockConflict.c)
 *     TxfAccessCheck @ 0x1C012A200 (TxfAccessCheck.c)
 *     NtfsIsFileDeleteable @ 0x1C014D648 (NtfsIsFileDeleteable.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C015C228 (NtfsLoadSecurityDescriptor.c)
 */

__int64 NtfsCheckFileForDelete(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, char a7, ...)
{
  __int64 v8; // r13
  __int64 v9; // r12
  __int64 v10; // rbx
  __int64 v11; // r10
  _QWORD *Lcb; // r15
  __int64 v13; // rsi
  char v14; // r14
  int v15; // eax
  __int64 v16; // r12
  __int64 i; // rdx
  volatile signed __int32 *NextChildScb; // r14
  char v19; // cl
  __int64 v20; // rax
  __int64 v21; // rbx
  PGENERIC_MAPPING v22; // rax
  char v23; // r14
  _QWORD *v24; // rsi
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // r15
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rax
  __int64 v31; // r14
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  char v33; // al
  __int64 v34; // r8
  PGENERIC_MAPPING v35; // rax
  unsigned int v37; // ecx
  int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // r8
  char IsFileDeleteable; // al
  char v44; // [rsp+80h] [rbp-88h]
  int v45; // [rsp+84h] [rbp-84h] BYREF
  KPROCESSOR_MODE v46; // [rsp+88h] [rbp-80h]
  int v47; // [rsp+8Ch] [rbp-7Ch] BYREF
  __int128 v48; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v49; // [rsp+A0h] [rbp-68h] BYREF
  int v50; // [rsp+A4h] [rbp-64h] BYREF
  _QWORD *v51; // [rsp+A8h] [rbp-60h]
  volatile signed __int32 *v52; // [rsp+B0h] [rbp-58h]
  __int64 v53; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD *v54; // [rsp+C0h] [rbp-48h]
  char v55; // [rsp+118h] [rbp+10h] BYREF
  __int64 v56; // [rsp+120h] [rbp+18h]
  __int64 v57; // [rsp+128h] [rbp+20h]
  __int64 v58; // [rsp+148h] [rbp+40h] BYREF
  va_list va; // [rsp+148h] [rbp+40h]
  __int64 v60; // [rsp+150h] [rbp+48h]
  __int64 v61; // [rsp+158h] [rbp+50h]
  va_list va1; // [rsp+160h] [rbp+58h] BYREF

  va_start(va1, a7);
  va_start(va, a7);
  v58 = va_arg(va1, _QWORD);
  v60 = va_arg(va1, _QWORD);
  v61 = va_arg(va1, _QWORD);
  v57 = a4;
  v56 = a3;
  v8 = v58;
  v48 = 0LL;
  v54 = *(_QWORD **)(a3 + 168);
  v9 = *(_QWORD *)(a2 + 184);
  LOBYTE(v58) = 1;
  v47 = 0;
  v45 = 0;
  v10 = *(_QWORD *)(a1 + 392);
  v46 = NtfsEffectiveMode(a2);
  v11 = 0LL;
  v44 = 0;
  v53 = 0LL;
  Lcb = 0LL;
  v51 = 0LL;
  v13 = a5;
  if ( v10 && *(_DWORD *)(a5 + 276) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2034811LL);
    return 3222863873LL;
  }
  v14 = v60;
  if ( (_BYTE)v60 )
  {
    LOWORD(v48) = 2 * *(unsigned __int8 *)(v8 + 80);
    WORD1(v48) = v48;
    *((_QWORD *)&v48 + 1) = v8 + 82;
    Lcb = NtfsCreateLcb(a1, v56, a5, (const void **)&v48, *(_BYTE *)(v8 + 81), (__int64)va);
    v51 = Lcb;
    v45 = NtfsCheckShareAccess(0x10000u, 4LL, 0LL, 8, a6, (__int64)Lcb, 14);
    v11 = 0LL;
    if ( v45 < 0 )
    {
      v37 = v45;
      if ( NtfsStatusDebugFlags
        && ((v45 - 294) & 0xFFFFFFFA) != 0
        && (unsigned int)v45 < 0xFFFFFFED
        && v45 != -1073741608
        && v45 != -1073741802
        && (unsigned int)(v45 + 2147483643) > 1 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v45, 2034855LL);
        return (unsigned int)v45;
      }
      return v37;
    }
  }
  if ( v10 )
  {
    v38 = TxfCheckForLockConflict(a1, *(_QWORD *)(v10 + 232), v13, 0x10000, 7, 0, 0);
    v45 = v38;
    v11 = 0LL;
    if ( v38 >= 0 )
    {
      v39 = *(_QWORD *)(v13 + 320);
      if ( v39 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v39 + 136), 1u);
        v40 = *(_QWORD *)(v13 + 320);
        v41 = v40;
        if ( *(_QWORD *)(v40 + 24) && *(_WORD *)(v40 + 144) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2034890LL);
          v45 = -1073741790;
          v41 = *(_QWORD *)(v13 + 320);
          Lcb = v51;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v41 + 136));
        v38 = v45;
        v11 = 0LL;
      }
    }
    if ( v38 < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v42 = 2034902LL;
LABEL_100:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v42);
        return 3221225506LL;
      }
      return 3221225506LL;
    }
  }
  v15 = *(_DWORD *)(v13 + 176);
  if ( (v15 & 0x20000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v42 = 2034912LL;
      goto LABEL_100;
    }
    return 3221225506LL;
  }
  if ( (v15 & 0x10000000) == 0 )
    goto LABEL_30;
  v55 = 0;
  if ( !v14 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v42 = 2034925LL;
      goto LABEL_100;
    }
    return 3221225506LL;
  }
  IsFileDeleteable = NtfsIsFileDeleteable(a1, v13, &v55);
  v11 = 0LL;
  if ( IsFileDeleteable )
  {
LABEL_30:
    if ( (*(_DWORD *)(v13 + 176) & 1) == 0 || (*(_BYTE *)(v9 + 2) & 0x40) != 0 )
    {
      v16 = v57;
    }
    else
    {
      if ( !(_BYTE)v61 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_35:
          v45 = -1073741790;
LABEL_61:
          if ( v44 )
            SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
          return (unsigned int)v45;
        }
        v29 = 2034963LL;
LABEL_34:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v29);
        goto LABEL_35;
      }
      v16 = v57;
      if ( v46 == 1 && (*(_WORD *)(v57 + 104) & 0x210) == 0 )
      {
        v50 = 0;
        v49 = 0;
        SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
        v44 = 1;
        v30 = *(_QWORD *)(a1 + 392);
        v31 = v30 ? *(_QWORD *)(v30 + 232) : 0LL;
        FileObjectGenericMapping = IoGetFileObjectGenericMapping();
        v33 = TxfAccessCheck(
                a1,
                v31,
                (_QWORD *)v13,
                *(_QWORD *)(a1 + 200),
                1u,
                0,
                0x100u,
                0,
                0LL,
                (__int64)FileObjectGenericMapping,
                1,
                (__int64)&v50,
                0LL,
                &v49,
                0LL);
        v11 = 0LL;
        if ( !v33 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_35;
          v29 = 2035003LL;
          goto LABEL_34;
        }
      }
    }
    if ( *(_WORD *)(v13 + 188) == 1 )
    {
      for ( i = 0LL; ; i = (__int64)v52 )
      {
        NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v13, i, 0);
        v52 = NextChildScb;
        if ( !NextChildScb )
        {
          v16 = v57;
          goto LABEL_12;
        }
        _InterlockedAdd(NextChildScb + 49, 1u);
        v27 = (__int64)v52;
        if ( *((_DWORD *)v52 + 60) == 128 && (v52[124] & 0x40) == 0 )
        {
          if ( TxfCantFlushDefaultReaderImageSection((__int64)v52, MmFlushForDelete) )
            break;
          v28 = *(_QWORD *)(v27 + 272);
          if ( *(_QWORD *)(v28 + 32) )
          {
            if ( !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v28 + 16), MmFlushForDelete) )
              break;
          }
        }
        _InterlockedDecrement(NextChildScb + 49);
        Lcb = v51;
      }
      _InterlockedDecrement(NextChildScb + 49);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_35;
      v29 = 2035039LL;
      goto LABEL_34;
    }
LABEL_12:
    if ( a7 != (_BYTE)v11 )
    {
      v19 = *(_BYTE *)(v8 + 81);
      if ( (v19 & 3) != 0 )
      {
        if ( (*(_DWORD *)(v13 + 4) & 0x20) == 0 )
          goto LABEL_15;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_52:
          v45 = -1073741738;
          goto LABEL_61;
        }
        v34 = 2035062LL;
LABEL_51:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, v34);
        goto LABEL_52;
      }
      if ( Lcb
        || (LOWORD(v48) = 2 * *(unsigned __int8 *)(v8 + 80),
            WORD1(v48) = v48,
            *((_QWORD *)&v48 + 1) = v8 + 82,
            LOBYTE(v58) = v11,
            Lcb = NtfsCreateLcb(a1, v56, v13, (const void **)&v48, v19, (__int64)va),
            v11 = 0LL,
            Lcb) )
      {
        if ( (*((_DWORD *)Lcb + 1) & 1) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_52;
          v34 = 2035099LL;
          goto LABEL_51;
        }
      }
    }
LABEL_15:
    if ( (*(_BYTE *)(v16 + 104) & 0x10) != 0 )
    {
      v45 = v11;
    }
    else
    {
      if ( v44 == (_BYTE)v11 )
      {
        SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
        v44 = 1;
        v11 = 0LL;
      }
      v20 = *(_QWORD *)(a1 + 392);
      if ( v20 )
        v21 = *(_QWORD *)(v20 + 232);
      else
        v21 = v11;
      v22 = IoGetFileObjectGenericMapping();
      v23 = v46;
      if ( !(unsigned __int8)TxfAccessCheck(
                               a1,
                               v21,
                               (_QWORD *)v13,
                               *(_QWORD *)(a1 + 200),
                               1u,
                               0,
                               0x10000u,
                               0,
                               (__int64)&v53,
                               (__int64)v22,
                               v46,
                               (__int64)&v47,
                               0LL,
                               (unsigned int *)&v45,
                               0LL) )
      {
        v24 = v54;
        if ( !v54[26] )
          NtfsLoadSecurityDescriptor(a1, v54);
        v25 = *(_QWORD *)(a1 + 392);
        if ( v25 )
          v26 = *(_QWORD *)(v25 + 232);
        else
          v26 = 0LL;
        v35 = IoGetFileObjectGenericMapping();
        TxfAccessCheck(
          a1,
          v26,
          v24,
          *(_QWORD *)(a1 + 200),
          1u,
          1,
          0x40u,
          0,
          (__int64)&v53,
          (__int64)v35,
          v23,
          (__int64)&v47,
          0LL,
          (unsigned int *)&v45,
          0LL);
      }
    }
    goto LABEL_61;
  }
  if ( !v55 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v42 = 2034944LL;
      goto LABEL_100;
    }
    return 3221225506LL;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225729LL, 2034940LL);
  return 3221225729LL;
}
