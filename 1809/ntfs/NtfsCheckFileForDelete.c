/*
 * XREFs of NtfsCheckFileForDelete @ 0x1C00B2D00
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00B1BF4 (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C0001A20 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsGetNextChildScb @ 0x1C0005638 (NtfsGetNextChildScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00AD048 (NtfsDecrementScbCloseCount.c)
 *     NtfsCheckShareAccess @ 0x1C00B1A70 (NtfsCheckShareAccess.c)
 *     TxfCheckForLockConflict @ 0x1C00C8C40 (TxfCheckForLockConflict.c)
 *     NtfsEffectiveMode @ 0x1C00CBEC0 (NtfsEffectiveMode.c)
 *     NtfsCreateLcb @ 0x1C00FA170 (NtfsCreateLcb.c)
 *     TxfAccessCheck @ 0x1C00FB940 (TxfAccessCheck.c)
 *     NtfsIsFileDeleteable @ 0x1C0122C88 (NtfsIsFileDeleteable.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C012DE30 (NtfsLoadSecurityDescriptor.c)
 */

__int64 NtfsCheckFileForDelete(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, char a7, ...)
{
  int v7; // esi
  __int64 v9; // r12
  __int64 v10; // r14
  __int64 v11; // rbx
  unsigned int v12; // r10d
  __int64 Lcb; // r13
  char v14; // r9
  int v16; // eax
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // eax
  char IsFileDeleteable; // al
  __int64 v24; // r8
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  char v26; // al
  __int64 v27; // r14
  volatile signed __int32 *NextChildScb; // rax
  __int64 v29; // rcx
  char v30; // cl
  __int64 v31; // r8
  PGENERIC_MAPPING v32; // rax
  PGENERIC_MAPPING v33; // rax
  char v34; // [rsp+80h] [rbp-88h]
  unsigned int v35; // [rsp+84h] [rbp-84h] BYREF
  char v36[8]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v37; // [rsp+90h] [rbp-78h]
  __int16 v38; // [rsp+98h] [rbp-70h] BYREF
  __int16 v39; // [rsp+9Ah] [rbp-6Eh]
  __int64 v40; // [rsp+A0h] [rbp-68h]
  __int64 v41; // [rsp+A8h] [rbp-60h] BYREF
  char v42[4]; // [rsp+B0h] [rbp-58h] BYREF
  char v43[4]; // [rsp+B4h] [rbp-54h] BYREF
  volatile signed __int32 *v44; // [rsp+B8h] [rbp-50h]
  __int64 v45; // [rsp+C0h] [rbp-48h]
  char v46; // [rsp+118h] [rbp+10h]
  int v47; // [rsp+120h] [rbp+18h]
  __int64 v49; // [rsp+148h] [rbp+40h] BYREF
  va_list va; // [rsp+148h] [rbp+40h]
  __int64 v51; // [rsp+150h] [rbp+48h]
  __int64 v52; // [rsp+158h] [rbp+50h]
  va_list va1; // [rsp+160h] [rbp+58h] BYREF

  va_start(va1, a7);
  va_start(va, a7);
  v49 = va_arg(va1, _QWORD);
  v51 = va_arg(va1, _QWORD);
  v52 = va_arg(va1, _QWORD);
  v47 = a3;
  v7 = a3;
  v9 = v49;
  v45 = *(_QWORD *)(a3 + 168);
  v10 = *(_QWORD *)(a2 + 184);
  LOBYTE(v49) = 0;
  v35 = 0;
  v11 = *(_QWORD *)(a1 + 360);
  v46 = NtfsEffectiveMode(a2);
  v12 = 0;
  v34 = 0;
  v41 = 0LL;
  Lcb = 0LL;
  v37 = 0LL;
  if ( *(_DWORD *)(a5 + 276) )
  {
    if ( !(_BYTE)v51 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v17 = 2035383LL;
      goto LABEL_40;
    }
    v38 = 2 * *(unsigned __int8 *)(v9 + 80);
    v39 = v38;
    v40 = v9 + 82;
    Lcb = NtfsCreateLcb(a1, v7, a5, (unsigned int)&v38, *(_BYTE *)(v9 + 81), (__int64)va);
    v37 = Lcb;
    v14 = 0;
    if ( !(_BYTE)v49 )
      v14 = 4;
    if ( v11 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2035359LL);
      return 3222863873LL;
    }
    if ( !a6 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v17 = 2035378LL;
      goto LABEL_40;
    }
    v16 = NtfsCheckShareAccess(0x10000LL, 4LL, 0LL, v14, a6, Lcb, 14);
    v12 = 0;
    if ( v16 < 0 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v17 = 2035373LL;
      goto LABEL_40;
    }
  }
  if ( v11 )
  {
    v18 = TxfCheckForLockConflict(a1, *(_QWORD *)(v11 + 232), a5, 0x10000, 7, 0, 0);
    v35 = v18;
    v12 = 0;
    if ( v18 >= 0 )
    {
      v19 = *(_QWORD *)(a5 + 320);
      if ( v19 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v19 + 136), 1u);
        v20 = *(_QWORD *)(a5 + 320);
        v21 = v20;
        if ( *(_QWORD *)(v20 + 24) && *(_WORD *)(v20 + 144) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2035418LL);
          v35 = -1073741790;
          v21 = *(_QWORD *)(a5 + 320);
          Lcb = v37;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v21 + 136));
        v18 = v35;
        v12 = 0;
      }
    }
    if ( v18 < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v17 = 2035430LL;
LABEL_40:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v17);
        return 3221225506LL;
      }
      return 3221225506LL;
    }
  }
  v22 = *(_DWORD *)(a5 + 176);
  if ( (v22 & 0x20000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v17 = 2035440LL;
      goto LABEL_40;
    }
    return 3221225506LL;
  }
  if ( (v22 & 0x10000000) != 0 )
  {
    if ( !(_BYTE)v51 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v17 = 2035453LL;
        goto LABEL_40;
      }
      return 3221225506LL;
    }
    IsFileDeleteable = NtfsIsFileDeleteable(a1);
    v12 = 0;
    if ( !IsFileDeleteable )
    {
      if ( NtfsStatusDebugFlags )
      {
        v17 = 2035472LL;
        goto LABEL_40;
      }
      return 3221225506LL;
    }
  }
  if ( (*(_DWORD *)(a5 + 176) & 1) == 0 || (*(_BYTE *)(v10 + 2) & 0x40) != 0 )
    goto LABEL_54;
  if ( (_BYTE)v52 )
  {
    if ( v46 == 1 && (*(_WORD *)(a4 + 104) & 0x210) == 0 )
    {
      SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 168));
      v34 = 1;
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      v26 = TxfAccessCheck(
              a1,
              1,
              0,
              256,
              0,
              0LL,
              (__int64)FileObjectGenericMapping,
              1,
              (__int64)v43,
              0LL,
              (__int64)v42,
              0LL);
      v12 = 0;
      if ( !v26 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_48;
        v24 = 2035531LL;
        goto LABEL_47;
      }
    }
LABEL_54:
    if ( *(_WORD *)(a5 + 188) == 1 )
    {
      v27 = 0LL;
      while ( 1 )
      {
        NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(a5, v27, 0);
        v44 = NextChildScb;
        if ( !NextChildScb )
          break;
        _InterlockedAdd(NextChildScb + 49, 1u);
        v27 = (__int64)v44;
        if ( *((_DWORD *)v44 + 60) == 128 && (v44[124] & 0x40) == 0 )
        {
          if ( TxfCantFlushDefaultReaderImageSection((__int64)v44, MmFlushForDelete)
            || (v29 = *(_QWORD *)(v27 + 272), *(_QWORD *)(v29 + 32))
            && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v29 + 16), MmFlushForDelete) )
          {
            NtfsDecrementScbCloseCount((volatile signed __int32 *)v27);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2035567LL);
            v35 = -1073741790;
            goto LABEL_86;
          }
        }
        NtfsDecrementScbCloseCount((volatile signed __int32 *)v27);
        Lcb = v37;
      }
    }
    if ( a7 != (_BYTE)v12 )
    {
      v30 = *(_BYTE *)(v9 + 81);
      if ( (v30 & 3) != 0 )
      {
        if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
          {
LABEL_72:
            v35 = -1073741738;
            goto LABEL_86;
          }
          v31 = 2035590LL;
LABEL_71:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, v31);
          goto LABEL_72;
        }
      }
      else if ( Lcb
             || (v38 = 2 * *(unsigned __int8 *)(v9 + 80),
                 v39 = v38,
                 v40 = v9 + 82,
                 Lcb = NtfsCreateLcb(a1, v47, a5, (unsigned int)&v38, v30, (__int64)va),
                 v12 = 0,
                 Lcb) )
      {
        if ( (*(_DWORD *)(Lcb + 4) & 1) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_72;
          v31 = 2035625LL;
          goto LABEL_71;
        }
      }
    }
    if ( (*(_BYTE *)(a4 + 104) & 0x10) != 0 )
    {
      v35 = v12;
    }
    else
    {
      if ( v34 == (_BYTE)v12 )
      {
        SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 168));
        v34 = 1;
      }
      v32 = IoGetFileObjectGenericMapping();
      if ( !(unsigned __int8)TxfAccessCheck(
                               a1,
                               1,
                               0,
                               0x10000,
                               0,
                               (__int64)&v41,
                               (__int64)v32,
                               v46,
                               (__int64)v36,
                               0LL,
                               (__int64)&v35,
                               0LL) )
      {
        if ( !*(_QWORD *)(v45 + 208) )
          NtfsLoadSecurityDescriptor(a1);
        v33 = IoGetFileObjectGenericMapping();
        TxfAccessCheck(a1, 1, 1, 64, 0, (__int64)&v41, (__int64)v33, v46, (__int64)v36, 0LL, (__int64)&v35, 0LL);
      }
    }
    goto LABEL_86;
  }
  if ( NtfsStatusDebugFlags )
  {
    v24 = 2035491LL;
LABEL_47:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v24);
  }
LABEL_48:
  v35 = -1073741790;
LABEL_86:
  if ( v34 )
    SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 168));
  return v35;
}
