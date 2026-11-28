/*
 * XREFs of NtOfsSetLength @ 0x1C00EB09C
 * Callers:
 *     EfsResetStreamTransition @ 0x1C002CA00 (EfsResetStreamTransition.c)
 *     NtfsSetDesiredStorageClass @ 0x1C00407DC (NtfsSetDesiredStorageClass.c)
 *     NtOfsPutData @ 0x1C00EAC34 (NtOfsPutData.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C011CD24 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     EfsSetStreamTransition @ 0x1C0225E10 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x1C0228A44 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C0228B9C (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C0229294 (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C022B390 (SetEfsData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsSetCcFileSizes @ 0x1C0014EFC (NtfsSetCcFileSizes.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     NtfsAddAllocation @ 0x1C00EFFAC (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

int __fastcall NtOfsSetLength(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // r13
  __int64 v9; // rdi
  __int64 v10; // r10
  __int64 v11; // r13
  __int64 v12; // rax
  int v13; // eax
  struct _CC_FILE_SIZES *v14; // r8
  __int128 v15; // xmm2
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r9
  unsigned __int8 v20; // r8
  int v21; // ecx
  char v22; // bl
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // r9
  unsigned int v26; // r8d
  int v27; // ecx
  int v28; // ecx
  signed __int64 v29; // rdx
  bool v30; // zf
  signed __int64 v31; // r15
  int v32; // ecx
  _DWORD *v33; // r15
  int v34; // edx
  signed __int64 v35; // rcx
  bool v36; // zf
  signed __int64 v37; // rdi
  int v38; // ecx
  signed __int64 v39; // rdx
  bool v40; // zf
  signed __int64 v41; // r15
  __int64 v42; // rdi
  int v43; // edx
  signed __int64 v44; // rcx
  bool v45; // zf
  signed __int64 v46; // r15
  char v48; // [rsp+50h] [rbp-D8h]
  _FILE_OBJECT *v49; // [rsp+60h] [rbp-C8h]
  __int64 v51[12]; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v52; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v53; // [rsp+E0h] [rbp-48h]

  v49 = *(_FILE_OBJECT **)(a2 + 264);
  v6 = *(_QWORD *)(a2 + 168);
  v7 = *(_QWORD *)(a2 + 176);
  v48 = 0;
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
  {
    memset(v51, 0, 0x58uLL);
    v48 = 1;
    v9 = a3;
    if ( !NtfsLookupInFileRecord(
            a1,
            v6,
            (_DWORD *)(v6 + 8),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v51) )
    {
      v9 = a3;
      if ( (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2884266, 0, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002C02AALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2884266LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2884266LL);
      }
    }
    if ( a3 >= *(unsigned int *)(*(_QWORD *)(a2 + 176) + 352LL) )
    {
      NtfsConvertToNonresident(a1, v6, (__int64)v51);
      goto LABEL_5;
    }
    v26 = *(_DWORD *)(a2 + 32);
    if ( (unsigned int)a3 <= v26 )
      v26 = a3;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, v6, v26, 0LL, a3 - v26, 1, 0, 0, 0, v51);
    FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
    v27 = *(_DWORD *)(a2 + 184);
    if ( (v27 & 0x20000) == 0 || *(_QWORD *)(a2 + 32) >= v9 )
      goto LABEL_66;
    if ( v9 >= *(_QWORD *)(a2 + 448) )
      v9 = *(_QWORD *)(a2 + 448);
    if ( v9 <= *(_QWORD *)(a2 + 40) )
    {
LABEL_66:
      *(_QWORD *)(a2 + 32) = a3;
      v32 = *(_DWORD *)(a2 + 184);
      v33 = (_DWORD *)(a2 + 24);
      if ( (v32 & 8) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a2 + 184), 4u);
        goto LABEL_92;
      }
      *v33 = (a3 + 7) & 0xFFFFFFF8;
      if ( *(_QWORD *)(a2 + 40) == 0x7FFFFFFFFFFFFFFFLL )
      {
LABEL_90:
        *(_QWORD *)(a2 + 456) = *(_QWORD *)v33;
LABEL_92:
        FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
        NtfsSetCcFileSizes(v49, a2, (struct _CC_FILE_SIZES *)(a2 + 24));
        v17 = *(_QWORD *)(a2 + 272);
        v18 = *(_QWORD *)(v17 + 24);
        *(_QWORD *)(v18 + 40) = a3;
        goto LABEL_149;
      }
      if ( (v32 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2884328LL);
      v34 = *(_DWORD *)(a2 + 184);
      if ( (v34 & 0x20000) != 0 )
      {
        v35 = *(_QWORD *)(a2 + 448);
        if ( v35 < a3 )
        {
          v36 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
          goto LABEL_85;
        }
        if ( *(_QWORD *)(a2 + 40) > a3 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && a3 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v37 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v37 < v35 )
            {
              if ( (v34 & 0x200) != 0 && v35 != v37 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884328LL);
              *(_QWORD *)(a2 + 448) = v37;
            }
            goto LABEL_89;
          }
          if ( (v34 & 0x200) == 0 )
            goto LABEL_88;
          v36 = v35 == a3;
LABEL_85:
          if ( !v36 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884328LL);
LABEL_88:
          *(_QWORD *)(a2 + 448) = a3;
        }
      }
LABEL_89:
      *(_QWORD *)(a2 + 40) = a3;
      goto LABEL_90;
    }
    if ( (v27 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2884317LL);
    v28 = *(_DWORD *)(a2 + 184);
    if ( (v28 & 0x20000) != 0 )
    {
      v29 = *(_QWORD *)(a2 + 448);
      if ( v29 < v9 )
      {
        v30 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        goto LABEL_61;
      }
      if ( *(_QWORD *)(a2 + 40) > v9 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
        {
          if ( v9 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v28 & 0x200) != 0 && v29 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884317LL);
            *(_QWORD *)(a2 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v31 = (v9 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v31 < v29 )
            {
              if ( (v28 & 0x200) != 0 && v29 != v31 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884317LL);
              *(_QWORD *)(a2 + 448) = v31;
            }
          }
          goto LABEL_65;
        }
        if ( (v28 & 0x200) == 0 )
          goto LABEL_64;
        v30 = v29 == v9;
LABEL_61:
        if ( !v30 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884317LL);
LABEL_64:
        *(_QWORD *)(a2 + 448) = v9;
      }
    }
LABEL_65:
    *(_QWORD *)(a2 + 40) = v9;
    goto LABEL_66;
  }
LABEL_5:
  v10 = *(_QWORD *)(a2 + 24);
  if ( a3 > v10 )
  {
    v19 = a3;
    v20 = 1;
    if ( a2 == *(_QWORD *)(v7 + 40) )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v7 + 7672), 1u);
      v22 = *(_BYTE *)(v7 + 7648);
      ExReleaseResourceLite((PERESOURCE)(v7 + 7672));
      if ( (v22 & 1) != 0 )
        v23 = *(_QWORD *)(v7 + 1888);
      else
        v23 = (unsigned int)(*(_DWORD *)(v7 + 348) << 7);
      if ( v23 > *(_QWORD *)(v7 + 296) << (*(_BYTE *)(v7 + 480) - 2) )
        v23 = *(_QWORD *)(v7 + 296) << (*(_BYTE *)(v7 + 480) - 2);
      if ( v23 > *(_QWORD *)(v7 + 1888) )
        v23 = *(_QWORD *)(v7 + 1888);
      v10 = *(_QWORD *)(a2 + 24);
      v24 = v10 + v23;
      if ( v24 < a3 )
        v24 = a3;
      if ( v24 > 0x7FFFFFFFFFFF0000LL )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 2884452LL);
        NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 2884452LL);
      }
      v21 = *(_DWORD *)(a2 + 436);
      v25 = v24 + v21 - 1;
    }
    else
    {
      if ( *(_QWORD *)(a2 + 16) )
      {
LABEL_16:
        NtfsAddAllocation(
          a1,
          (v19 + *(unsigned int *)(*(_QWORD *)(a2 + 176) + 472LL) - v10) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 480LL),
          v20,
          0LL);
        v11 = a2 + 144;
        FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
        goto LABEL_8;
      }
      v21 = *(_DWORD *)(a2 + 436);
      if ( !v21 )
      {
LABEL_15:
        v20 = 0;
        goto LABEL_16;
      }
      v25 = a3 + v21 - 1;
    }
    v19 = -v21 & (unsigned __int64)v25;
    goto LABEL_15;
  }
  v11 = a2 + 144;
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
  v12 = *(_QWORD *)(a2 + 40);
  if ( a3 < v12 && v12 != 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2884568LL);
    v38 = *(_DWORD *)(a2 + 184);
    if ( (v38 & 0x20000) == 0 )
      goto LABEL_120;
    v39 = *(_QWORD *)(a2 + 448);
    if ( v39 >= a3 )
    {
      if ( *(_QWORD *)(a2 + 40) <= a3 )
      {
LABEL_120:
        *(_QWORD *)(a2 + 40) = a3;
        goto LABEL_7;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && a3 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v41 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v41 < v39 )
        {
          if ( (v38 & 0x200) != 0 && v39 != v41 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884568LL);
          *(_QWORD *)(a2 + 448) = v41;
        }
        goto LABEL_120;
      }
      if ( (v38 & 0x200) == 0 )
      {
LABEL_119:
        *(_QWORD *)(a2 + 448) = a3;
        goto LABEL_120;
      }
      v40 = v39 == a3;
    }
    else
    {
      v40 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v40 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884568LL);
    goto LABEL_119;
  }
LABEL_7:
  if ( *(_BYTE *)(a2 + 444) && a3 < *(_QWORD *)(a2 + 448) )
    *(_QWORD *)(a2 + 448) = a3;
LABEL_8:
  v13 = *(_DWORD *)(a2 + 184);
  if ( (v13 & 0x20000) == 0 || *(_QWORD *)(a2 + 32) >= a3 )
    goto LABEL_9;
  v42 = *(_QWORD *)(a2 + 448);
  if ( a3 < v42 )
    v42 = a3;
  if ( v42 <= *(_QWORD *)(a2 + 40) )
    goto LABEL_9;
  if ( (v13 & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2884584LL);
  v43 = *(_DWORD *)(a2 + 184);
  if ( (v43 & 0x20000) != 0 )
  {
    v44 = *(_QWORD *)(a2 + 448);
    if ( v44 < v42 )
    {
      v45 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
      goto LABEL_144;
    }
    if ( *(_QWORD *)(a2 + 40) > v42 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v42 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v46 = (v42 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v46 < v44 )
        {
          if ( (v43 & 0x200) != 0 && v44 != v46 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884584LL);
          *(_QWORD *)(a2 + 448) = v46;
        }
        goto LABEL_148;
      }
      if ( (v43 & 0x200) == 0 )
        goto LABEL_147;
      v45 = v44 == v42;
LABEL_144:
      if ( !v45 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884584LL);
LABEL_147:
      *(_QWORD *)(a2 + 448) = v42;
    }
  }
LABEL_148:
  *(_QWORD *)(a2 + 40) = v42;
LABEL_9:
  *(_QWORD *)(a2 + 32) = a3;
  FsRtlReleaseHeaderMutex(a2 + 104, v11);
  NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
  v14 = (struct _CC_FILE_SIZES *)(a2 + 24);
  if ( (*(_DWORD *)(a2 + 496) & 1) != 0 )
  {
    v15 = *(_OWORD *)&v14->AllocationSize.LowPart;
    v52 = v15;
    v53 = *(_QWORD *)(a2 + 40);
    v16 = *(_QWORD *)(a2 + 176);
    *(_QWORD *)&v52 = v15;
    *(_QWORD *)&v52 = v15 - *(_QWORD *)(v16 + 1936);
    *((_QWORD *)&v52 + 1) = *((_QWORD *)&v15 + 1) - *(_QWORD *)(v16 + 1936);
    v14 = (struct _CC_FILE_SIZES *)&v52;
  }
  LODWORD(v17) = NtfsSetCcFileSizes(v49, a2, v14);
LABEL_149:
  if ( v48 )
    LODWORD(v17) = NtfsCleanupAttributeContext(v18, v51);
  return v17;
}
