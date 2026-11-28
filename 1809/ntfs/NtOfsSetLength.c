/*
 * XREFs of NtOfsSetLength @ 0x1C010D6C0
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C0029AB4 (NtfsSetDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C005B2E0 (EfsResetStreamTransition.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00F05DC (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtOfsPutData @ 0x1C0110924 (NtOfsPutData.c)
 *     EfsSetStreamTransition @ 0x1C024FED0 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x1C0252F68 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C02530F0 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C025395C (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C0256388 (SetEfsData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsSetCcFileSizes @ 0x1C001C0AC (NtfsSetCcFileSizes.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00B4A48 (NtfsConvertToNonresident.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1C00B9058 (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtOfsSetLength(__int64 a1, __int64 a2, __int64 a3)
{
  _FILE_OBJECT *v6; // r12
  __int64 v7; // rbx
  __int64 v8; // r15
  int v9; // r9d
  unsigned int v10; // r8d
  __int64 v11; // r15
  int v12; // ecx
  int v13; // ecx
  int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rax
  int v18; // ecx
  struct _CC_FILE_SIZES *v19; // r8
  __int128 v20; // xmm1
  __int64 v21; // rcx
  __int64 v22; // r8
  char v23; // r10
  int v24; // ecx
  char v25; // bl
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rdi
  int v30; // ecx
  signed __int64 v31; // rdx
  bool v32; // zf
  signed __int64 v33; // r15
  signed __int64 v34; // rcx
  bool v35; // zf
  signed __int64 v36; // rdi
  int v37; // ecx
  signed __int64 v38; // rdx
  bool v39; // zf
  signed __int64 v40; // rdi
  __int64 v41; // rdi
  int v42; // edx
  signed __int64 v43; // rcx
  bool v44; // zf
  signed __int64 v45; // r15
  char v46; // [rsp+50h] [rbp-D8h]
  int v47[24]; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v48; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v49; // [rsp+E0h] [rbp-48h]

  v6 = *(_FILE_OBJECT **)(a2 + 264);
  v7 = *(_QWORD *)(a2 + 168);
  v8 = *(_QWORD *)(a2 + 176);
  v46 = 0;
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
  {
    memset(v47, 0, 0x58uLL);
    v46 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            v7,
            (_DWORD *)(v7 + 8),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v47)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2884267, v9, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002C02ABLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2884267LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2884267LL);
    }
    if ( a3 < *(unsigned int *)(*(_QWORD *)(a2 + 176) + 352LL) )
    {
      v10 = *(_DWORD *)(a2 + 32);
      if ( (unsigned int)a3 <= v10 )
        v10 = a3;
      NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, v7, v10, 0LL, a3 - v10, 1, 0, 0, 0, (__int64 *)v47);
      v11 = a2 + 104;
      FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
      v12 = *(_DWORD *)(a2 + 184);
      if ( (v12 & 0x20000) == 0 || *(_QWORD *)(a2 + 32) >= a3 )
        goto LABEL_7;
      v29 = a3;
      if ( a3 >= *(_QWORD *)(a2 + 448) )
        v29 = *(_QWORD *)(a2 + 448);
      if ( v29 <= *(_QWORD *)(a2 + 40) )
      {
LABEL_7:
        *(_QWORD *)(a2 + 32) = a3;
        v13 = *(_DWORD *)(a2 + 184);
        if ( (v13 & 8) == 0 )
        {
          if ( (*(_DWORD *)(a2 + 184) & 4) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a2 + 184), 4u);
          goto LABEL_13;
        }
        *(_DWORD *)(a2 + 24) = (a3 + 7) & 0xFFFFFFF8;
        if ( *(_QWORD *)(a2 + 40) == 0x7FFFFFFFFFFFFFFFLL )
        {
LABEL_12:
          *(_QWORD *)(a2 + 456) = *(_QWORD *)(a2 + 24);
LABEL_13:
          FsRtlReleaseHeaderMutex(v11, a2 + 144);
          NtfsSetCcFileSizes(v6, a2, (struct _CC_FILE_SIZES *)(a2 + 24));
          v15 = *(_QWORD *)(*(_QWORD *)(a2 + 272) + 24LL);
          *(_QWORD *)(v15 + 40) = a3;
          goto LABEL_151;
        }
        if ( (v13 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2884329LL);
        v14 = *(_DWORD *)(a2 + 184);
        if ( (v14 & 0x20000) == 0 )
        {
LABEL_11:
          *(_QWORD *)(a2 + 40) = a3;
          goto LABEL_12;
        }
        v34 = *(_QWORD *)(a2 + 448);
        if ( v34 >= a3 )
        {
          if ( *(_QWORD *)(a2 + 40) <= a3 )
            goto LABEL_11;
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && a3 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v36 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v36 < v34 )
            {
              if ( (v14 & 0x200) != 0 && v34 != v36 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884329LL);
              *(_QWORD *)(a2 + 448) = v36;
            }
            goto LABEL_11;
          }
          if ( (v14 & 0x200) == 0 )
          {
LABEL_92:
            *(_QWORD *)(a2 + 448) = a3;
            goto LABEL_11;
          }
          v35 = v34 == a3;
        }
        else
        {
          v35 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        }
        if ( !v35 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884329LL);
        goto LABEL_92;
      }
      if ( (v12 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2884318LL);
      v30 = *(_DWORD *)(a2 + 184);
      if ( (v30 & 0x20000) != 0 )
      {
        v31 = *(_QWORD *)(a2 + 448);
        if ( v31 < v29 )
        {
          v32 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
          goto LABEL_69;
        }
        if ( *(_QWORD *)(a2 + 40) > v29 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
          {
            if ( v29 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v30 & 0x200) != 0 && v31 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884318LL);
              *(_QWORD *)(a2 + 448) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v33 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v33 < v31 )
              {
                if ( (v30 & 0x200) != 0 && v31 != v33 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884318LL);
                *(_QWORD *)(a2 + 448) = v33;
              }
              v11 = a2 + 104;
            }
            goto LABEL_73;
          }
          if ( (v30 & 0x200) == 0 )
            goto LABEL_72;
          v32 = v31 == v29;
LABEL_69:
          if ( !v32 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884318LL);
LABEL_72:
          *(_QWORD *)(a2 + 448) = v29;
        }
      }
LABEL_73:
      *(_QWORD *)(a2 + 40) = v29;
      goto LABEL_7;
    }
    NtfsConvertToNonresident(a1, v7, *(int **)v47, 0, v47);
  }
  v16 = *(_QWORD *)(a2 + 24);
  if ( a3 > v16 )
  {
    v22 = a3;
    if ( a2 == *(_QWORD *)(v8 + 40) )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v8 + 7952), 1u);
      v25 = *(_BYTE *)(v8 + 7928);
      ExReleaseResourceLite((PERESOURCE)(v8 + 7952));
      if ( (v25 & 1) != 0 )
        v26 = *(_QWORD *)(v8 + 1888);
      else
        v26 = (unsigned int)(*(_DWORD *)(v8 + 348) << 7);
      if ( v26 > *(_QWORD *)(v8 + 296) << (*(_BYTE *)(v8 + 480) - 2) )
        v26 = *(_QWORD *)(v8 + 296) << (*(_BYTE *)(v8 + 480) - 2);
      if ( v26 > *(_QWORD *)(v8 + 1888) )
        v26 = *(_QWORD *)(v8 + 1888);
      v16 = *(_QWORD *)(a2 + 24);
      v27 = v16 + v26;
      if ( v27 < a3 )
        v27 = a3;
      if ( v27 > 0x7FFFFFFFFFFF0000LL )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 2884453LL);
        NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 2884453LL);
      }
      v24 = *(_DWORD *)(a2 + 436);
      v28 = v27 + v24 - 1;
    }
    else
    {
      v23 = 1;
      if ( *(_QWORD *)(a2 + 16) )
      {
LABEL_26:
        NtfsAddAllocation(
          a1,
          v6,
          a2,
          (*(unsigned int *)(*(_QWORD *)(a2 + 176) + 472LL) + v16) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 480LL),
          (v22 + *(unsigned int *)(*(_QWORD *)(a2 + 176) + 472LL) - v16) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 480LL),
          v23,
          0LL);
        FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
        goto LABEL_18;
      }
      v24 = *(_DWORD *)(a2 + 436);
      if ( !v24 )
      {
LABEL_25:
        v23 = 0;
        goto LABEL_26;
      }
      v28 = a3 + v24 - 1;
    }
    v22 = -v24 & (unsigned __int64)v28;
    goto LABEL_25;
  }
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
  v17 = *(_QWORD *)(a2 + 40);
  if ( a3 < v17 && v17 != 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2884569LL);
    v37 = *(_DWORD *)(a2 + 184);
    if ( (v37 & 0x20000) == 0 )
      goto LABEL_122;
    v38 = *(_QWORD *)(a2 + 448);
    if ( v38 >= a3 )
    {
      if ( *(_QWORD *)(a2 + 40) <= a3 )
      {
LABEL_122:
        *(_QWORD *)(a2 + 40) = a3;
        goto LABEL_17;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && a3 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v40 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v40 < v38 )
        {
          if ( (v37 & 0x200) != 0 && v38 != v40 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884569LL);
          *(_QWORD *)(a2 + 448) = v40;
        }
        goto LABEL_122;
      }
      if ( (v37 & 0x200) == 0 )
      {
LABEL_121:
        *(_QWORD *)(a2 + 448) = a3;
        goto LABEL_122;
      }
      v39 = v38 == a3;
    }
    else
    {
      v39 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v39 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884569LL);
    goto LABEL_121;
  }
LABEL_17:
  if ( *(_BYTE *)(a2 + 444) && a3 < *(_QWORD *)(a2 + 448) )
    *(_QWORD *)(a2 + 448) = a3;
LABEL_18:
  v18 = *(_DWORD *)(a2 + 184);
  if ( (v18 & 0x20000) == 0 || *(_QWORD *)(a2 + 32) >= a3 )
    goto LABEL_19;
  v41 = a3;
  if ( a3 >= *(_QWORD *)(a2 + 448) )
    v41 = *(_QWORD *)(a2 + 448);
  if ( v41 <= *(_QWORD *)(a2 + 40) )
    goto LABEL_19;
  if ( (v18 & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2884585LL);
  v42 = *(_DWORD *)(a2 + 184);
  if ( (v42 & 0x20000) != 0 )
  {
    v43 = *(_QWORD *)(a2 + 448);
    if ( v43 < v41 )
    {
      v44 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
      goto LABEL_146;
    }
    if ( *(_QWORD *)(a2 + 40) > v41 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v41 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v45 = (v41 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v45 < v43 )
        {
          if ( (v42 & 0x200) != 0 && v43 != v45 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884585LL);
          *(_QWORD *)(a2 + 448) = v45;
        }
        goto LABEL_150;
      }
      if ( (v42 & 0x200) == 0 )
        goto LABEL_149;
      v44 = v43 == v41;
LABEL_146:
      if ( !v44 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884585LL);
LABEL_149:
      *(_QWORD *)(a2 + 448) = v41;
    }
  }
LABEL_150:
  *(_QWORD *)(a2 + 40) = v41;
LABEL_19:
  *(_QWORD *)(a2 + 32) = a3;
  FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
  NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
  v19 = (struct _CC_FILE_SIZES *)(a2 + 24);
  if ( (*(_DWORD *)(a2 + 496) & 1) != 0 )
  {
    v20 = *(_OWORD *)&v19->AllocationSize.LowPart;
    v48 = v20;
    v49 = *(_QWORD *)(a2 + 40);
    v21 = *(_QWORD *)(a2 + 176);
    *(_QWORD *)&v48 = v20;
    *(_QWORD *)&v48 = v20 - *(_QWORD *)(v21 + 1936);
    *((_QWORD *)&v48 + 1) = *((_QWORD *)&v20 + 1) - *(_QWORD *)(v21 + 1936);
    v19 = (struct _CC_FILE_SIZES *)&v48;
  }
  NtfsSetCcFileSizes(v6, a2, v19);
LABEL_151:
  if ( v46 )
    NtfsCleanupAttributeContext(v15, v47);
}
