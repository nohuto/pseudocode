/*
 * XREFs of FsLibGroupSubExtentsByDanglingMdl @ 0x1C0263708
 * Callers:
 *     NtfsAreClustersDangling @ 0x1C002D90C (NtfsAreClustersDangling.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00C81A0 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00154F8 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     FsLibAppendExtent @ 0x1C02630B4 (FsLibAppendExtent.c)
 *     FsLibGetAddressRangesForSingleVolumeExtent @ 0x1C0263164 (FsLibGetAddressRangesForSingleVolumeExtent.c)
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
  unsigned int v9; // ebx
  PVOID v10; // rsi
  unsigned __int64 v11; // r13
  _DWORD *v12; // r12
  __int64 v13; // rax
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
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // rtt
  signed __int64 v31; // r13
  unsigned __int64 v32; // rax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  int v37[2]; // [rsp+28h] [rbp-D0h]
  char v38; // [rsp+40h] [rbp-B8h]
  _DWORD *v39; // [rsp+48h] [rbp-B0h]
  PVOID v40; // [rsp+50h] [rbp-A8h]
  int v41; // [rsp+58h] [rbp-A0h]
  __int64 v42; // [rsp+60h] [rbp-98h]
  __int64 v43; // [rsp+68h] [rbp-90h]
  unsigned __int64 IsExtentDangling; // [rsp+70h] [rbp-88h]
  unsigned __int64 v45; // [rsp+98h] [rbp-60h]
  char v47; // [rsp+108h] [rbp+10h]
  unsigned __int64 v48; // [rsp+108h] [rbp+10h]
  unsigned __int64 v49; // [rsp+108h] [rbp+10h]
  unsigned __int64 v50; // [rsp+110h] [rbp+18h]
  unsigned int v52; // [rsp+118h] [rbp+20h]

  v9 = -1073741823;
  v47 = 0;
  v50 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v38 = 0;
  if ( a3 <= 0 || !a5 && !a6 && !a7 )
    return 3221225485LL;
  v12 = ExAllocateFromNPagedLookasideList(&FsLibExtentsDescriptorLookasideList);
  v39 = v12;
  if ( v12 )
  {
    v10 = ExAllocateFromNPagedLookasideList(&FsLibDsmBufferLookasideList);
    v40 = v10;
    if ( v10 )
    {
      v13 = a4 >> 12;
      v52 = v13;
      v14 = a2 * (unsigned int)v13;
      v43 = v14;
      v15 = a3 * v13;
      v42 = v15;
      while ( v15 > 0 )
      {
        v12[1] = 0;
        *v12 = 65532;
        DbgPrintEx(
          0x9Au,
          2u,
          "FsLibGroupSubExtentsByDanglingMdl: StartingPageToQuery: 0x%llx, RemainingPagesToQuery: 0x%llx\n",
          v14,
          v15);
        AddressRangesForSingleVolumeExtent = FsLibGetAddressRangesForSingleVolumeExtent(
                                               a1,
                                               v43 << 12,
                                               v42 << 12,
                                               0x10000000,
                                               (__int64)v10,
                                               0x100000u,
                                               v12,
                                               0xFFFD0u);
        v9 = AddressRangesForSingleVolumeExtent;
        if ( AddressRangesForSingleVolumeExtent < 0 )
        {
          DbgPrintEx(
            0x9Au,
            2u,
            "FsLibGroupSubExtentsByDanglingMdl: FsLibGetAddressRangesForSingleVolumeExtent failed with 0x%08x\n",
            AddressRangesForSingleVolumeExtent);
          goto LABEL_58;
        }
        v17 = 0LL;
        v41 = 0;
        while ( (unsigned int)v17 < v12[1] )
        {
          v18 = 2 * v17;
          v19 = *(_QWORD *)&v12[2 * v18 + 2];
          v20 = *(_QWORD *)&v12[2 * v18 + 4];
          v42 -= v20;
          v43 += v20;
          DbgPrintEx(0x9Au, 2u, "StartPage: %I64x, PageCount: %I64x, PagesToSkip: %I64x\n", v19, v20, v11);
          if ( v20 > v11 )
          {
            v21 = v11 + v19;
            v22 = v20 - v11;
            v11 = 0LL;
            v45 = 0LL;
            while ( v22 )
            {
              v23 = v21;
              IsExtentDangling = FsRtlIsExtentDangling(v21, v22, 0LL);
              DbgPrintEx(0x9Au, 2u, "DanglingPage: %I64x\n", IsExtentDangling);
              if ( !v47 )
                goto LABEL_30;
              if ( IsExtentDangling - v21 >= v52 )
              {
                v24 = v50 / v52;
                v48 = v24;
                if ( a5 )
                {
                  appended = FsLibAppendExtent(a5, a2, v24);
                  v9 = appended;
                  if ( appended < 0 )
                  {
                    v37[0] = appended;
                    DbgPrintEx(
                      0x9Au,
                      0,
                      "Case 2: FAILED to add to ExtentsWithDanglingMdl. StartCluster: %I64x, ClusterCount: %I64x, Status: %08x\n",
                      a2,
                      v48,
                      *(_QWORD *)v37);
                    goto LABEL_57;
                  }
                  v24 = v50 / v52;
                }
                DbgPrintEx(0x9Au, 2u, "Case 2: Found dangling MDL. StartCluster: %I64x, ClusterCount: %I64x\n", a2, v24);
                a2 += v48;
                v47 = 0;
                v50 = 0LL;
                DbgPrintEx(0x9Au, 2u, "Case 2: Update SubExtentClusterStart: %I64x\n", a2);
              }
              else
              {
                v50 += v52;
                v23 = v52 + v21;
                DbgPrintEx(0x9Au, 2u, "Case 1: Update SubExtentPageCount: %I64x, NextStartPage: %I64x\n", v50, v23);
              }
              if ( !v47 )
              {
LABEL_30:
                if ( IsExtentDangling >= v22 + v21 )
                {
                  v50 += v22;
                  v23 += v22;
                  DbgPrintEx(0x9Au, 2u, "Case 4: Update SubExtentPageCount: %I64x, NextStartPage: %I64x\n", v50, v23);
                }
                else
                {
                  v26 = v50 + IsExtentDangling - v21;
                  v27 = v52;
                  v50 = v52;
                  v30 = v26;
                  v28 = v26 / v52;
                  v29 = v30 % v52;
                  v31 = v30 / v52;
                  if ( !v38 )
                  {
                    v38 = 1;
                    if ( !a5 && !a6 )
                    {
                      DbgPrintEx(
                        0x9Au,
                        0,
                        "Case 3: Found first dangling MDL.  Caller is not interested in sub extents that dangle or not. D"
                        "angling cluster: %I64x, Status: %08x\n",
                        a2 + v28,
                        v9);
                      goto LABEL_57;
                    }
                  }
                  v32 = v52 - v29;
                  v49 = v32;
                  if ( v31 > 0 )
                  {
                    if ( a6 )
                    {
                      v33 = FsLibAppendExtent(a6, a2, v31);
                      v9 = v33;
                      if ( v33 < 0 )
                      {
                        v37[0] = v33;
                        DbgPrintEx(
                          0x9Au,
                          0,
                          "Case 3: FAILED to add to ExtentsWithoutDanglingMdl. StartCluster: %I64x, ClusterCount: %I64x, Status: %08x\n",
                          a2,
                          v31,
                          *(_QWORD *)v37);
                        goto LABEL_57;
                      }
                    }
                    DbgPrintEx(
                      0x9Au,
                      2u,
                      "Case 3: Non-dangling range: StartCluster: %I64x, ClusterCount: %I64x\n",
                      a2,
                      v31);
                    v27 = v52;
                    v32 = v49;
                  }
                  a2 += v31;
                  v47 = 1;
                  v23 = v32 + IsExtentDangling;
                  DbgPrintEx(
                    0x9Au,
                    2u,
                    "Case 3: Update SubExtentClusterStart: %I64x, SubExtentPageCount: %I64x, NextStartPage: %I64x\n",
                    a2,
                    v27,
                    v32 + IsExtentDangling);
                }
              }
              if ( v23 < v22 + v21 )
              {
                v22 += v21 - v23;
                v21 = v23;
                v11 = v45;
              }
              else
              {
                v11 = v23 - v22 - v21;
                v45 = v11;
                v22 = 0LL;
              }
              DbgPrintEx(
                0x9Au,
                2u,
                "End of iteration. StartPage: %I64x, PageCount: %I64x, PagesToSkip: %I64x\n",
                v21,
                v22,
                v11);
            }
          }
          else
          {
            v11 -= v20;
          }
          v17 = (unsigned int)++v41;
          v12 = v39;
        }
        v10 = v40;
        v15 = v42;
        v14 = v43;
      }
      if ( v47 )
      {
        if ( a5 && (v34 = FsLibAppendExtent(a5, a2, v50 / v52), v9 = v34, v34 < 0) )
        {
          v37[0] = v34;
          DbgPrintEx(
            0x9Au,
            0,
            "End: FAILED to add to ExtentsWithDanglingMdl. StartCluster: %I64x, ClusterCount: %I64x, Status: %08x\n",
            a2,
            v50 / v52,
            *(_QWORD *)v37);
        }
        else
        {
          DbgPrintEx(0x9Au, 2u, "End: Dangling range: StartCluster: %I64x, ClusterCount: %I64x\n", a2, v50 / v52);
        }
      }
      else if ( a6 && (v35 = FsLibAppendExtent(a6, a2, v50 / v52), v9 = v35, v35 < 0) )
      {
        v37[0] = v35;
        DbgPrintEx(
          0x9Au,
          0,
          "End: FAILED to add to ExtentsWithoutDanglingMdl. StartCluster: %I64x, ClusterCount: %I64x, Status: %08x\n",
          a2,
          v50 / v52,
          *(_QWORD *)v37);
      }
      else
      {
        DbgPrintEx(0x9Au, 2u, "End: Non-dangling range: StartCluster: %I64x, ClusterCount: %I64x\n", a2, v50 / v52);
      }
LABEL_57:
      v12 = v39;
      v10 = v40;
      goto LABEL_58;
    }
    DbgPrintEx(
      0x9Au,
      2u,
      "FsLibGroupSubExtentsByDanglingMdl: Failed to allocate DsmBuffer from the non-paged lookaside list.\n");
  }
  else
  {
    DbgPrintEx(
      0x9Au,
      2u,
      "FsLibGroupSubExtentsByDanglingMdl: Failed to allocate ExtentsDescriptor from the lookaside list.\n");
  }
  v9 = -1073741670;
LABEL_58:
  if ( v12 )
    ExFreeToNPagedLookasideList(&FsLibExtentsDescriptorLookasideList, v12);
  if ( v10 )
    ExFreeToNPagedLookasideList(&FsLibDsmBufferLookasideList, v10);
  if ( a7 )
    *a7 = v38;
  return v9;
}
