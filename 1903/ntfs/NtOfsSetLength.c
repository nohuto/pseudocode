/*
 * XREFs of NtOfsSetLength @ 0x1C00C2F44
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C002AAC8 (NtfsSetDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C005B760 (EfsResetStreamTransition.c)
 *     NtOfsPutData @ 0x1C00C2754 (NtOfsPutData.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00CC118 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     EfsSetStreamTransition @ 0x1C025AE20 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x1C025DE4C (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C025DFD4 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C025E888 (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C02611D4 (SetEfsData.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0005BC8 (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00B74A8 (NtfsConvertToNonresident.c)
 *     NtfsAddAllocation @ 0x1C00BB6A8 (NtfsAddAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

int __fastcall NtOfsSetLength(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // r15
  int v8; // r9d
  __int64 v9; // r8
  __int64 v10; // r15
  int v11; // ecx
  int v12; // ecx
  int v13; // edx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rax
  int v18; // ecx
  __int128 v19; // xmm1
  __int64 v20; // rcx
  struct _CC_FILE_SIZES *v21; // r8
  __int64 v22; // r8
  int v23; // r10d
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
  __int64 v47; // [rsp+28h] [rbp-100h]
  int v48; // [rsp+30h] [rbp-F8h]
  int v49; // [rsp+38h] [rbp-F0h]
  int v50; // [rsp+40h] [rbp-E8h]
  char v51; // [rsp+50h] [rbp-D8h]
  _FILE_OBJECT *v52; // [rsp+60h] [rbp-C8h]
  int v53[24]; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v54; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v55; // [rsp+E0h] [rbp-48h]

  memset(v53, 0, 0x58uLL);
  v52 = *(_FILE_OBJECT **)(a2 + 264);
  v6 = *(_QWORD *)(a2 + 168);
  v7 = *(_QWORD *)(a2 + 176);
  v51 = 0;
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
  {
    v51 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v6, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, 0, (__int64)v53)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2884267, v8, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002C02ABLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2884267LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2884267LL);
    }
    if ( a3 < *(unsigned int *)(*(_QWORD *)(a2 + 176) + 360LL) )
    {
      v9 = *(unsigned int *)(a2 + 32);
      if ( (unsigned int)a3 <= (unsigned int)v9 )
        v9 = (unsigned int)a3;
      LOBYTE(v50) = 0;
      LOBYTE(v49) = 0;
      LOBYTE(v48) = 0;
      LOBYTE(v47) = 1;
      NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, v6, v9, 0LL, a3 - v9, v47, v48, v49, v50, v53);
      v10 = a2 + 104;
      FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
      v11 = *(_DWORD *)(a2 + 184);
      if ( (v11 & 0x20000) == 0 || *(_QWORD *)(a2 + 32) >= a3 )
        goto LABEL_7;
      v29 = a3;
      if ( a3 >= *(_QWORD *)(a2 + 448) )
        v29 = *(_QWORD *)(a2 + 448);
      if ( v29 <= *(_QWORD *)(a2 + 40) )
      {
LABEL_7:
        *(_QWORD *)(a2 + 32) = a3;
        v12 = *(_DWORD *)(a2 + 184);
        if ( (v12 & 8) == 0 )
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
          FsRtlReleaseHeaderMutex(v10, a2 + 144);
          NtfsSetCcFileSizes(v52, a2, (struct _CC_FILE_SIZES *)(a2 + 24));
          v14 = *(_QWORD *)(a2 + 272);
          v15 = *(_QWORD *)(v14 + 24);
          *(_QWORD *)(v15 + 40) = a3;
          goto LABEL_152;
        }
        if ( (v12 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2884329LL);
        v13 = *(_DWORD *)(a2 + 184);
        if ( (v13 & 0x20000) == 0 )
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
              if ( (v13 & 0x200) != 0 && v34 != v36 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884329LL);
              *(_QWORD *)(a2 + 448) = v36;
            }
            goto LABEL_11;
          }
          if ( (v13 & 0x200) == 0 )
          {
LABEL_93:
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
        goto LABEL_93;
      }
      if ( (v11 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2884318LL);
      v30 = *(_DWORD *)(a2 + 184);
      if ( (v30 & 0x20000) != 0 )
      {
        v31 = *(_QWORD *)(a2 + 448);
        if ( v31 < v29 )
        {
          v32 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
          goto LABEL_70;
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
              v10 = a2 + 104;
            }
            goto LABEL_74;
          }
          if ( (v30 & 0x200) == 0 )
            goto LABEL_73;
          v32 = v31 == v29;
LABEL_70:
          if ( !v32 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884318LL);
LABEL_73:
          *(_QWORD *)(a2 + 448) = v29;
        }
      }
LABEL_74:
      *(_QWORD *)(a2 + 40) = v29;
      goto LABEL_7;
    }
    NtfsConvertToNonresident(a1, v6, *(__int64 *)v53, 0, v53);
  }
  v16 = *(_QWORD *)(a2 + 24);
  if ( a3 > v16 )
  {
    v22 = a3;
    if ( a2 == *(_QWORD *)(v7 + 40) )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v7 + 7952), 1u);
      v25 = *(_BYTE *)(v7 + 7928);
      ExReleaseResourceLite((PERESOURCE)(v7 + 7952));
      if ( (v25 & 1) != 0 )
        v26 = *(_QWORD *)(v7 + 1896);
      else
        v26 = (unsigned int)(*(_DWORD *)(v7 + 356) << 7);
      if ( v26 > *(_QWORD *)(v7 + 304) << (*(_BYTE *)(v7 + 488) - 2) )
        v26 = *(_QWORD *)(v7 + 304) << (*(_BYTE *)(v7 + 488) - 2);
      if ( v26 > *(_QWORD *)(v7 + 1896) )
        v26 = *(_QWORD *)(v7 + 1896);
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
LABEL_27:
        LODWORD(v47) = v23;
        NtfsAddAllocation(
          a1,
          v52,
          a2,
          (*(unsigned int *)(*(_QWORD *)(a2 + 176) + 480LL) + v16) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 488LL),
          (v22 + *(unsigned int *)(*(_QWORD *)(a2 + 176) + 480LL) - v16) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 488LL),
          v47,
          0LL);
        FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
        goto LABEL_18;
      }
      v24 = *(_DWORD *)(a2 + 436);
      if ( !v24 )
      {
LABEL_26:
        v23 = 0;
        goto LABEL_27;
      }
      v28 = a3 + v24 - 1;
    }
    v22 = -v24 & (unsigned __int64)v28;
    goto LABEL_26;
  }
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
  v17 = *(_QWORD *)(a2 + 40);
  if ( a3 < v17 && v17 != 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2884569LL);
    v37 = *(_DWORD *)(a2 + 184);
    if ( (v37 & 0x20000) == 0 )
      goto LABEL_123;
    v38 = *(_QWORD *)(a2 + 448);
    if ( v38 >= a3 )
    {
      if ( *(_QWORD *)(a2 + 40) <= a3 )
      {
LABEL_123:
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
        goto LABEL_123;
      }
      if ( (v37 & 0x200) == 0 )
      {
LABEL_122:
        *(_QWORD *)(a2 + 448) = a3;
        goto LABEL_123;
      }
      v39 = v38 == a3;
    }
    else
    {
      v39 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v39 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884569LL);
    goto LABEL_122;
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
      goto LABEL_147;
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
        goto LABEL_151;
      }
      if ( (v42 & 0x200) == 0 )
        goto LABEL_150;
      v44 = v43 == v41;
LABEL_147:
      if ( !v44 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884585LL);
LABEL_150:
      *(_QWORD *)(a2 + 448) = v41;
    }
  }
LABEL_151:
  *(_QWORD *)(a2 + 40) = v41;
LABEL_19:
  *(_QWORD *)(a2 + 32) = a3;
  FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
  NtfsWriteFileSizes(a1, a2, 0, 0, 1, 1);
  if ( (*(_DWORD *)(a2 + 496) & 1) != 0 )
  {
    v19 = *(_OWORD *)(a2 + 24);
    v54 = v19;
    v55 = *(_QWORD *)(a2 + 40);
    v20 = *(_QWORD *)(a2 + 176);
    *(_QWORD *)&v54 = v19;
    *(_QWORD *)&v54 = v19 - *(_QWORD *)(v20 + 1944);
    *((_QWORD *)&v54 + 1) = *((_QWORD *)&v19 + 1) - *(_QWORD *)(v20 + 1944);
    v21 = (struct _CC_FILE_SIZES *)&v54;
  }
  else
  {
    v21 = (struct _CC_FILE_SIZES *)(a2 + 24);
  }
  LODWORD(v14) = NtfsSetCcFileSizes(v52, a2, v21);
LABEL_152:
  if ( v51 )
    LODWORD(v14) = NtfsCleanupAttributeContext(v15, v53);
  return v14;
}
