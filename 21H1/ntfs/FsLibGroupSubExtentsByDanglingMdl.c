/*
 * XREFs of FsLibGroupSubExtentsByDanglingMdl @ 0x1C028FA20
 * Callers:
 *     NtfsAreClustersDangling @ 0x1C0030D34 (NtfsAreClustersDangling.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C013A674 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 *     FsLibAppendExtent @ 0x1C028F3E4 (FsLibAppendExtent.c)
 *     FsLibGetAddressRangesForSingleVolumeExtent @ 0x1C028F494 (FsLibGetAddressRangesForSingleVolumeExtent.c)
 */

__int64 __fastcall FsLibGroupSubExtentsByDanglingMdl(
        const void *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5,
        _QWORD *a6,
        char *a7)
{
  unsigned int v10; // ebx
  PVOID v11; // rsi
  unsigned __int64 v12; // r13
  _DWORD *v13; // r12
  __int64 v14; // rcx
  __int64 v15; // rax
  int AddressRangesForSingleVolumeExtent; // eax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rsi
  unsigned __int64 v20; // r12
  unsigned __int64 v21; // rsi
  __int64 v22; // r12
  unsigned __int64 v23; // r13
  unsigned __int64 v24; // rax
  int appended; // eax
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  signed __int64 v28; // r13
  unsigned __int64 v29; // rdx
  int v30; // eax
  unsigned __int64 v31; // rsi
  int v32; // eax
  const CHAR *v33; // r8
  int v35[2]; // [rsp+28h] [rbp-D0h]
  char v36; // [rsp+40h] [rbp-B8h]
  PVOID v37; // [rsp+48h] [rbp-B0h]
  _DWORD *v38; // [rsp+50h] [rbp-A8h]
  int v39; // [rsp+58h] [rbp-A0h]
  __int64 v40; // [rsp+60h] [rbp-98h]
  __int64 v41; // [rsp+68h] [rbp-90h]
  unsigned __int64 IsExtentDangling; // [rsp+70h] [rbp-88h]
  unsigned __int64 v43; // [rsp+98h] [rbp-60h]
  char v45; // [rsp+108h] [rbp+10h]
  unsigned __int64 v46; // [rsp+108h] [rbp+10h]
  unsigned __int64 v47; // [rsp+108h] [rbp+10h]
  unsigned __int64 v48; // [rsp+110h] [rbp+18h]
  unsigned int v49; // [rsp+118h] [rbp+20h]

  v10 = -1073741823;
  v45 = 0;
  v48 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v36 = 0;
  if ( a3 <= 0 || !a5 && !a6 && !a7 )
    return 3221225485LL;
  v13 = ExAllocateFromNPagedLookasideList(&FsLibExtentsDescriptorLookasideList);
  v38 = v13;
  if ( v13 )
  {
    v11 = ExAllocateFromNPagedLookasideList(&FsLibDsmBufferLookasideList);
    v37 = v11;
    if ( !v11 )
    {
      DbgPrintEx(
        0x9Au,
        2u,
        "FsLibGroupSubExtentsByDanglingMdl: Failed to allocate DsmBuffer from the non-paged lookaside list.\n");
      goto LABEL_7;
    }
    v49 = a4 >> 12;
    v14 = a2 * (a4 >> 12);
    v41 = v14;
    v15 = a3 * (a4 >> 12);
    v40 = v15;
    while ( v15 > 0 )
    {
      v13[1] = 0;
      *v13 = 65532;
      DbgPrintEx(
        0x9Au,
        2u,
        "FsLibGroupSubExtentsByDanglingMdl: StartingPageToQuery: 0x%llx, RemainingPagesToQuery: 0x%llx\n",
        v14,
        v15);
      AddressRangesForSingleVolumeExtent = FsLibGetAddressRangesForSingleVolumeExtent(
                                             a1,
                                             v41 << 12,
                                             v40 << 12,
                                             0x10000000,
                                             (__int64)v11,
                                             0x100000u,
                                             v13,
                                             0xFFFD0u);
      v10 = AddressRangesForSingleVolumeExtent;
      if ( AddressRangesForSingleVolumeExtent < 0 )
      {
        DbgPrintEx(
          0x9Au,
          2u,
          "FsLibGroupSubExtentsByDanglingMdl: FsLibGetAddressRangesForSingleVolumeExtent failed with 0x%08x\n",
          AddressRangesForSingleVolumeExtent);
        goto LABEL_59;
      }
      v17 = 0LL;
      v39 = 0;
      while ( (unsigned int)v17 < v13[1] )
      {
        v18 = 2 * v17;
        v19 = *(_QWORD *)&v13[2 * v18 + 2];
        v20 = *(_QWORD *)&v13[2 * v18 + 4];
        v40 -= v20;
        v41 += v20;
        DbgPrintEx(0x9Au, 2u, "StartPage: %I64x, PageCount: %I64x, PagesToSkip: %I64x\n", v19, v20, v12);
        if ( v20 > v12 )
        {
          v21 = v12 + v19;
          v22 = v20 - v12;
          v12 = 0LL;
          v43 = 0LL;
          while ( 1 )
          {
            if ( !v22 )
              goto LABEL_46;
            v23 = v21;
            IsExtentDangling = FsRtlIsExtentDangling(v21, v22, 0LL);
            DbgPrintEx(0x9Au, 2u, "DanglingPage: %I64x\n", IsExtentDangling);
            if ( !v45 )
              goto LABEL_30;
            if ( IsExtentDangling - v21 >= v49 )
            {
              v24 = v48 / v49;
              v46 = v24;
              if ( a5 )
              {
                appended = FsLibAppendExtent(a5, a2, v24);
                v10 = appended;
                if ( appended < 0 )
                {
                  v35[0] = appended;
                  DbgPrintEx(
                    0x9Au,
                    0,
                    "Case 2: FAILED to add to ExtentsWithDanglingMdl. StartCluster: %I64x, ClusterCount: %I64x, Status: %08x\n",
                    a2,
                    v46,
                    *(_QWORD *)v35);
LABEL_26:
                  v13 = v38;
                  goto LABEL_58;
                }
                v24 = v48 / v49;
              }
              DbgPrintEx(0x9Au, 2u, "Case 2: Found dangling MDL. StartCluster: %I64x, ClusterCount: %I64x\n", a2, v24);
              a2 += v46;
              v45 = 0;
              v48 = 0LL;
              DbgPrintEx(0x9Au, 2u, "Case 2: Update SubExtentClusterStart: %I64x\n", a2);
            }
            else
            {
              v48 += v49;
              v23 = v49 + v21;
              DbgPrintEx(0x9Au, 2u, "Case 1: Update SubExtentPageCount: %I64x, NextStartPage: %I64x\n", v48, v23);
            }
            if ( !v45 )
            {
LABEL_30:
              if ( IsExtentDangling >= v22 + v21 )
              {
                v48 += v22;
                v23 += v22;
                DbgPrintEx(0x9Au, 2u, "Case 4: Update SubExtentPageCount: %I64x, NextStartPage: %I64x\n", v48, v23);
              }
              else
              {
                v26 = v48 + IsExtentDangling - v21;
                v27 = v49;
                v48 = v49;
                v28 = v26 / v49;
                if ( !v36 )
                {
                  v36 = 1;
                  if ( !a5 && !a6 )
                  {
                    DbgPrintEx(
                      0x9Au,
                      0,
                      "Case 3: Found first dangling MDL.  Caller is not interested in sub extents that dangle or not. Dan"
                      "gling cluster: %I64x, Status: %08x\n",
                      a2 + v28,
                      v10);
                    goto LABEL_26;
                  }
                }
                v29 = v49 - v26 % v49;
                v47 = v29;
                if ( v28 > 0 )
                {
                  if ( a6 )
                  {
                    v30 = FsLibAppendExtent(a6, a2, v28);
                    v10 = v30;
                    if ( v30 < 0 )
                    {
                      v35[0] = v30;
                      DbgPrintEx(
                        0x9Au,
                        0,
                        "Case 3: FAILED to add to ExtentsWithoutDanglingMdl. StartCluster: %I64x, ClusterCount: %I64x, Status: %08x\n",
                        a2,
                        v28,
                        *(_QWORD *)v35);
                      goto LABEL_26;
                    }
                  }
                  DbgPrintEx(
                    0x9Au,
                    2u,
                    "Case 3: Non-dangling range: StartCluster: %I64x, ClusterCount: %I64x\n",
                    a2,
                    v28);
                  v27 = v49;
                  v29 = v47;
                }
                a2 += v28;
                v45 = 1;
                v23 = v29 + IsExtentDangling;
                DbgPrintEx(
                  0x9Au,
                  2u,
                  "Case 3: Update SubExtentClusterStart: %I64x, SubExtentPageCount: %I64x, NextStartPage: %I64x\n",
                  a2,
                  v27,
                  v29 + IsExtentDangling);
              }
            }
            if ( v23 < v22 + v21 )
            {
              v22 += v21 - v23;
              v21 = v23;
              v12 = v43;
            }
            else
            {
              v12 = v23 - v22 - v21;
              v43 = v12;
              v22 = 0LL;
            }
            DbgPrintEx(
              0x9Au,
              2u,
              "End of iteration. StartPage: %I64x, PageCount: %I64x, PagesToSkip: %I64x\n",
              v21,
              v22,
              v12);
          }
        }
        v12 -= v20;
LABEL_46:
        v17 = (unsigned int)++v39;
        v13 = v38;
      }
      v11 = v37;
      v15 = v40;
      v14 = v41;
    }
    v31 = v48 / v49;
    if ( v45 )
    {
      if ( !a5 || (v32 = FsLibAppendExtent(a5, a2, v48 / v49), v10 = v32, v32 >= 0) )
      {
        DbgPrintEx(0x9Au, 2u, "End: Dangling range: StartCluster: %I64x, ClusterCount: %I64x\n", a2, v31);
        goto LABEL_58;
      }
      v33 = "End: FAILED to add to ExtentsWithDanglingMdl. StartCluster: %I64x, ClusterCount: %I64x, Status: %08x\n";
    }
    else
    {
      if ( !a6 || (v32 = FsLibAppendExtent(a6, a2, v48 / v49), v10 = v32, v32 >= 0) )
      {
        DbgPrintEx(0x9Au, 2u, "End: Non-dangling range: StartCluster: %I64x, ClusterCount: %I64x\n", a2, v31);
        goto LABEL_58;
      }
      v33 = "End: FAILED to add to ExtentsWithoutDanglingMdl. StartCluster: %I64x, ClusterCount: %I64x, Status: %08x\n";
    }
    v35[0] = v32;
    DbgPrintEx(0x9Au, 0, v33, a2, v31, *(_QWORD *)v35);
LABEL_58:
    v11 = v37;
    goto LABEL_59;
  }
  DbgPrintEx(
    0x9Au,
    2u,
    "FsLibGroupSubExtentsByDanglingMdl: Failed to allocate ExtentsDescriptor from the lookaside list.\n");
LABEL_7:
  v10 = -1073741670;
LABEL_59:
  if ( v13 )
    ExFreeToNPagedLookasideList(&FsLibExtentsDescriptorLookasideList, v13);
  if ( v11 )
    ExFreeToNPagedLookasideList(&FsLibDsmBufferLookasideList, v11);
  if ( a7 )
    *a7 = v36;
  return v10;
}
