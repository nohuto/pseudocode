/*
 * XREFs of NtfsCheckFileForDelete @ 0x1C00A5D88
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00A613C (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C0001154 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckShareAccess @ 0x1C00AD9C8 (NtfsCheckShareAccess.c)
 *     NtfsEffectiveMode @ 0x1C00DFD00 (NtfsEffectiveMode.c)
 *     NtfsCreateLcb @ 0x1C00F14C0 (NtfsCreateLcb.c)
 *     TxfAccessCheck @ 0x1C00F47E0 (TxfAccessCheck.c)
 *     TxfCheckForLockConflict @ 0x1C00F7130 (TxfCheckForLockConflict.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C011BD4C (NtfsLoadSecurityDescriptor.c)
 */

__int64 NtfsCheckFileForDelete(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, char a7, ...)
{
  __int64 v8; // r13
  __int64 v9; // r11
  __int64 v10; // rbx
  __int64 Lcb; // r15
  __int64 v12; // r12
  int v13; // ecx
  __int64 i; // rbx
  volatile signed __int32 *NextChildScb; // rax
  char v16; // cl
  char v17; // r15
  __int64 v18; // rcx
  __int64 v19; // rbx
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  int v21; // esi
  __int64 v22; // rax
  __int64 v23; // rbx
  PGENERIC_MAPPING v24; // rax
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // r8
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // r8
  char v34; // [rsp+80h] [rbp-68h] BYREF
  char v35; // [rsp+81h] [rbp-67h]
  unsigned int v36; // [rsp+84h] [rbp-64h] BYREF
  __int64 v37; // [rsp+88h] [rbp-60h] BYREF
  __int64 v38; // [rsp+90h] [rbp-58h]
  __int16 v39; // [rsp+98h] [rbp-50h] BYREF
  __int16 v40; // [rsp+9Ah] [rbp-4Eh]
  __int64 v41; // [rsp+A0h] [rbp-48h]
  int v43; // [rsp+100h] [rbp+18h]
  __int64 v45; // [rsp+128h] [rbp+40h] BYREF
  va_list va; // [rsp+128h] [rbp+40h]
  __int64 v47; // [rsp+130h] [rbp+48h]
  va_list va1; // [rsp+138h] [rbp+50h] BYREF

  va_start(va1, a7);
  va_start(va, a7);
  v45 = va_arg(va1, _QWORD);
  v47 = va_arg(va1, _QWORD);
  v43 = a3;
  v38 = *(_QWORD *)(a3 + 168);
  v8 = *(_QWORD *)(a2 + 184);
  v9 = 0LL;
  v34 = 0;
  v36 = 0;
  v10 = *(_QWORD *)(a1 + 360);
  v35 = 0;
  v37 = 0LL;
  Lcb = 0LL;
  v12 = v45;
  if ( !*(_DWORD *)(a5 + 260) )
    goto LABEL_2;
  if ( !(_BYTE)v47 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v28 = 2035028LL;
    goto LABEL_59;
  }
  v39 = 2 * *(unsigned __int8 *)(v45 + 80);
  v40 = v39;
  v41 = v45 + 82;
  Lcb = NtfsCreateLcb(a1, a3, a5, (unsigned int)&v39, *(_BYTE *)(v45 + 81), (__int64)&v34);
  if ( !v10 )
  {
    if ( a6 )
    {
      v27 = NtfsCheckShareAccess(0x10000, 4, 0, 0, a6, Lcb, 14);
      v9 = 0LL;
      if ( v27 >= 0 )
      {
LABEL_2:
        if ( v10 )
        {
          v29 = TxfCheckForLockConflict(a1, *(_QWORD *)(v10 + 232), a5, 0x10000, 7, 0, 0);
          v36 = v29;
          v9 = 0LL;
          if ( v29 >= 0 )
          {
            v30 = *(_QWORD *)(a5 + 304);
            if ( v30 )
            {
              ExAcquireResourceSharedLite(*(PERESOURCE *)(v30 + 128), 1u);
              v31 = *(_QWORD *)(a5 + 304);
              v32 = v31;
              if ( *(_QWORD *)(v31 + 24) && *(_WORD *)(v31 + 136) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2035063LL);
                v36 = -1073741790;
                v32 = *(_QWORD *)(a5 + 304);
              }
              ExReleaseResourceLite(*(PERESOURCE *)(v32 + 128));
              v29 = v36;
              v9 = 0LL;
            }
          }
          if ( v29 < 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v28 = 2035075LL;
              goto LABEL_59;
            }
            return 3221225506LL;
          }
        }
        v13 = *(_DWORD *)(a5 + 160);
        if ( (v13 & 0x10000000) != 0 || (v13 & 1) != 0 && (*(_BYTE *)(v8 + 2) & 0x40) == 0 || (v13 & 0x20000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v28 = 2035088LL;
            goto LABEL_59;
          }
          return 3221225506LL;
        }
        if ( *(_WORD *)(a5 + 172) == 1 )
        {
          for ( i = 0LL; ; _InterlockedDecrement((volatile signed __int32 *)(i + 196)) )
          {
            NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(a5, i, 0);
            i = (__int64)NextChildScb;
            if ( !NextChildScb )
              break;
            _InterlockedAdd(NextChildScb + 49, 1u);
            if ( *((_DWORD *)NextChildScb + 60) == 128 && (NextChildScb[124] & 0x40) == 0 )
            {
              if ( TxfCantFlushDefaultReaderImageSection((__int64)NextChildScb, MmFlushForDelete)
                || (v26 = *(_QWORD *)(i + 272), *(_QWORD *)(v26 + 32))
                && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v26 + 16), MmFlushForDelete) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(i + 196));
                if ( !NtfsStatusDebugFlags )
                  return 3221225506LL;
                v28 = 2035120LL;
                goto LABEL_59;
              }
            }
          }
        }
        if ( a7 == (_BYTE)v9 )
          goto LABEL_12;
        v16 = *(_BYTE *)(v12 + 81);
        if ( (v16 & 3) != 0 )
        {
          if ( (*(_DWORD *)(a5 + 4) & 0x20) == 0 )
            goto LABEL_12;
          if ( NtfsStatusDebugFlags )
          {
            v33 = 2035142LL;
LABEL_65:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, v33);
          }
        }
        else
        {
          if ( !Lcb
            && (v39 = 2 * *(unsigned __int8 *)(v12 + 80),
                v40 = v39,
                v41 = v12 + 82,
                Lcb = NtfsCreateLcb(a1, v43, a5, (unsigned int)&v39, v16, (__int64)&v34),
                v9 = 0LL,
                !Lcb)
            || (*(_DWORD *)(Lcb + 4) & 1) == 0 )
          {
LABEL_12:
            if ( (*(_BYTE *)(a4 + 104) & 0x10) != 0 )
              return 0LL;
            if ( *(_QWORD *)(a5 + 192) == v9 )
              NtfsLoadSecurityDescriptor(a1, a5);
            v17 = NtfsEffectiveMode(a2);
            SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 168));
            v35 = 1;
            v18 = *(_QWORD *)(a1 + 360);
            if ( v18 )
              v19 = *(_QWORD *)(v18 + 232);
            else
              LODWORD(v19) = 0;
            FileObjectGenericMapping = IoGetFileObjectGenericMapping();
            if ( !(unsigned __int8)TxfAccessCheck(
                                     a1,
                                     v19,
                                     a5,
                                     *(_QWORD *)(a1 + 168),
                                     1,
                                     0,
                                     0x10000,
                                     0,
                                     (__int64)&v37,
                                     (__int64)FileObjectGenericMapping,
                                     v17,
                                     (__int64)va,
                                     0LL,
                                     (__int64)&v36,
                                     0LL) )
            {
              v21 = v38;
              if ( !*(_QWORD *)(v38 + 192) )
                NtfsLoadSecurityDescriptor(a1, v38);
              v22 = *(_QWORD *)(a1 + 360);
              if ( v22 )
                v23 = *(_QWORD *)(v22 + 232);
              else
                LODWORD(v23) = 0;
              v24 = IoGetFileObjectGenericMapping();
              TxfAccessCheck(
                a1,
                v23,
                v21,
                *(_QWORD *)(a1 + 168),
                1,
                1,
                64,
                0,
                (__int64)&v37,
                (__int64)v24,
                v17,
                (__int64)va,
                0LL,
                (__int64)&v36,
                0LL);
            }
            SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 168));
            return v36;
          }
          if ( NtfsStatusDebugFlags )
          {
            v33 = 2035176LL;
            goto LABEL_65;
          }
        }
        return 3221225558LL;
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v28 = 2035018LL;
    }
    else
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v28 = 2035023LL;
    }
LABEL_59:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v28);
    return 3221225506LL;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2035004LL);
  return 3222863873LL;
}
