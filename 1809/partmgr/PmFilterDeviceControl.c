/*
 * XREFs of PmFilterDeviceControl @ 0x1C0003B70
 * Callers:
 *     <none>
 * Callees:
 *     PmIoctlIsClustered @ 0x1C00043C4 (PmIoctlIsClustered.c)
 *     PmIoctlAreVolumesReady @ 0x1C0004608 (PmIoctlAreVolumesReady.c)
 *     PmIoctlReauctionDisk @ 0x1C000D97C (PmIoctlReauctionDisk.c)
 *     PmIoctlGetDriveLayoutEx @ 0x1C001B4C0 (PmIoctlGetDriveLayoutEx.c)
 *     PmIoctlQueryProperty @ 0x1C001B8A0 (PmIoctlQueryProperty.c)
 *     PmIoctlGetDiskAttributes @ 0x1C001BE90 (PmIoctlGetDiskAttributes.c)
 *     PmIoctlGetDriveGeometryEx @ 0x1C001BF40 (PmIoctlGetDriveGeometryEx.c)
 *     PmIoctlGetPerformanceInfo @ 0x1C001C0D4 (PmIoctlGetPerformanceInfo.c)
 *     PmIoctlPerformance @ 0x1C001C590 (PmIoctlPerformance.c)
 *     PmIoctlRedirect @ 0x1C001C6A4 (PmIoctlRedirect.c)
 *     PmIoctlIsWritable @ 0x1C001CB5C (PmIoctlIsWritable.c)
 *     PmIoctlQueryDeviceState @ 0x1C001CDD8 (PmIoctlQueryDeviceState.c)
 *     PmIoctlCreateDisk @ 0x1C001D784 (PmIoctlCreateDisk.c)
 *     PmIoctlSetDriveLayoutEx @ 0x1C001D858 (PmIoctlSetDriveLayoutEx.c)
 *     PmIoctlCreateSpacesMetadata @ 0x1C001DFB4 (PmIoctlCreateSpacesMetadata.c)
 *     PmIoctlDeleteSpacesMetadata @ 0x1C001E0C8 (PmIoctlDeleteSpacesMetadata.c)
 *     PmIoctlGetClusterInfo @ 0x1C001E128 (PmIoctlGetClusterInfo.c)
 *     PmEtwControlComplete @ 0x1C001E934 (PmEtwControlComplete.c)
 *     PmEtwControlStart @ 0x1C001EA04 (PmEtwControlStart.c)
 *     PmIoctlQueryDiskSignature @ 0x1C001EA70 (PmIoctlQueryDiskSignature.c)
 *     PmIoctlSetDiskAttributes @ 0x1C0020724 (PmIoctlSetDiskAttributes.c)
 *     PmIoctlDeleteDriveLayout @ 0x1C0023934 (PmIoctlDeleteDriveLayout.c)
 *     PmIoctlGetDriveLayout @ 0x1C0023B18 (PmIoctlGetDriveLayout.c)
 *     PmIoctlGetPartitionInfo @ 0x1C0023CB4 (PmIoctlGetPartitionInfo.c)
 *     PmIoctlGetPartitionInfoEx @ 0x1C0023DA4 (PmIoctlGetPartitionInfoEx.c)
 *     PmIoctlGetReliabilityInfo @ 0x1C0023EEC (PmIoctlGetReliabilityInfo.c)
 *     PmIoctlGetSnapshotInfo @ 0x1C0024064 (PmIoctlGetSnapshotInfo.c)
 *     PmIoctlGrowPartition @ 0x1C0024190 (PmIoctlGrowPartition.c)
 *     PmIoctlPerformanceOff @ 0x1C0024810 (PmIoctlPerformanceOff.c)
 *     PmIoctlResetReliabilityInfo @ 0x1C002484C (PmIoctlResetReliabilityInfo.c)
 *     PmIoctlResetSnapshotInfo @ 0x1C00248C4 (PmIoctlResetSnapshotInfo.c)
 *     PmIoctlSetClusterInfo @ 0x1C0024944 (PmIoctlSetClusterInfo.c)
 *     PmIoctlSetDriveLayout @ 0x1C0024A68 (PmIoctlSetDriveLayout.c)
 *     PmIoctlSetSnapshotInfo @ 0x1C0024D60 (PmIoctlSetSnapshotInfo.c)
 *     PmIoctlStitchPartition @ 0x1C0024E20 (PmIoctlStitchPartition.c)
 *     PmIoctlUpdateDriveSize @ 0x1C0024F04 (PmIoctlUpdateDriveSize.c)
 *     PmIoctlUpdateProperties @ 0x1C0024F8C (PmIoctlUpdateProperties.c)
 */

__int64 __fastcall PmFilterDeviceControl(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v3; // rdi
  NTSTATUS v6; // eax
  __int64 v7; // r8
  unsigned __int32 v8; // r14d
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int PerformanceInfo; // eax
  unsigned int v15; // edi
  NTSTATUS Property; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // eax
  unsigned int v41; // eax

  v2 = *(_QWORD *)(a1 + 64);
  v3 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(a2 + 56) = 0LL;
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 128), (PVOID)a2, File, 1u, 0x20u);
  v8 = v6;
  if ( v6 >= 0 )
  {
    v9 = *(_DWORD *)(v3 + 24);
    if ( v9 == 2954240 )
    {
      Property = PmIoctlQueryProperty(a1, a2);
LABEL_18:
      v15 = Property;
      goto LABEL_19;
    }
    if ( v9 >= 0x7C219 && v9 < 0x2D1400 )
    {
LABEL_21:
      ++*(_BYTE *)(a2 + 67);
      *(_QWORD *)(a2 + 184) += 72LL;
      Property = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
      goto LABEL_18;
    }
    if ( v9 <= 0x7C010 )
    {
      if ( v9 == 507920 )
      {
        PerformanceInfo = PmIoctlSetDriveLayout(a1, a2);
      }
      else
      {
        if ( v9 > 0x70060 )
        {
          if ( v9 == 459300 )
          {
            PerformanceInfo = PmIoctlGetPerformanceInfo(a1, a2);
          }
          else if ( v9 > 0x70224 )
          {
            v26 = v9 - 475140;
            if ( v26 )
            {
              v27 = v26 - 8;
              if ( v27 )
              {
                v28 = v27 - 508;
                if ( v28 )
                {
                  if ( v28 == 20 )
                  {
                    Property = PmIoctlAreVolumesReady(a1, a2);
                    goto LABEL_18;
                  }
                  goto LABEL_21;
                }
                PerformanceInfo = PmIoctlGetSnapshotInfo(a1, a2);
              }
              else
              {
                PerformanceInfo = PmIoctlGetDriveLayout(a1, a2);
              }
            }
            else
            {
              PerformanceInfo = PmIoctlGetPartitionInfo(a1, a2);
            }
          }
          else
          {
            v10 = v9 - 458912;
            if ( v10 )
            {
              v11 = v10 - 80;
              if ( v11 )
              {
                v12 = v11 - 8;
                if ( v12 )
                {
                  v13 = v12 - 72;
                  if ( v13 )
                  {
                    if ( v13 != 212 )
                      goto LABEL_21;
                    PerformanceInfo = PmIoctlGetClusterInfo(a1, a2);
                  }
                  else
                  {
                    PerformanceInfo = PmIoctlUpdateProperties(a1);
                  }
                }
                else
                {
                  PerformanceInfo = PmIoctlIsClustered(a1, a2, 0LL);
                }
              }
              else
              {
                PerformanceInfo = PmIoctlGetDiskAttributes(a1, a2);
              }
            }
            else
            {
              PerformanceInfo = PmIoctlGetDriveGeometryEx(a1, a2);
            }
          }
          goto LABEL_15;
        }
        if ( v9 != 458848 )
        {
          if ( v9 > 0x4D048 )
          {
            v18 = v9 - 458784;
            if ( v18 )
            {
              v19 = v18 - 4;
              if ( v19 )
              {
                v20 = v19 - 36;
                if ( v20 )
                {
                  if ( v20 != 8 )
                    goto LABEL_21;
                  PerformanceInfo = PmIoctlGetDriveLayoutEx(a1, a2);
                }
                else
                {
                  PerformanceInfo = PmIoctlGetPartitionInfoEx(a1, a2);
                }
              }
              else
              {
                PerformanceInfo = PmIoctlIsWritable(a1, a2);
              }
            }
            else
            {
              PerformanceInfo = PmIoctlPerformance(a1, a2);
            }
            goto LABEL_15;
          }
          if ( v9 != 315464 )
          {
            v30 = v9 - 315396;
            if ( v30 )
            {
              v31 = v30 - 16;
              if ( v31 )
              {
                v32 = v31 - 24;
                if ( v32 )
                {
                  v33 = v32 - 4;
                  if ( v33 )
                  {
                    if ( v33 != 20 )
                      goto LABEL_21;
                  }
                }
              }
            }
          }
LABEL_63:
          Property = PmIoctlRedirect(a1, a2);
          goto LABEL_18;
        }
        PerformanceInfo = PmIoctlPerformanceOff(a1);
      }
LABEL_15:
      v15 = PerformanceInfo;
LABEL_16:
      *(_DWORD *)(a2 + 48) = v15;
      IofCompleteRequest((PIRP)a2, 0);
LABEL_19:
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 128), (PVOID)a2, 0x20u);
      return v15;
    }
    if ( v9 > 0x2D9404 )
    {
      if ( v9 > 0x70C018 )
      {
        v35 = v9 - 7389212;
        if ( v35 )
        {
          v36 = v35 - 4;
          if ( v36 )
          {
            v37 = v36 - 4;
            if ( v37 )
            {
              if ( v37 != 12 )
                goto LABEL_21;
              PerformanceInfo = PmIoctlStitchPartition(a1, a2);
            }
            else
            {
              PerformanceInfo = PmIoctlDeleteSpacesMetadata(a1);
            }
          }
          else
          {
            PerformanceInfo = PmIoctlCreateSpacesMetadata(a1, a2);
          }
        }
        else
        {
          PerformanceInfo = PmIoctlReauctionDisk(a1);
        }
      }
      else if ( v9 == 7389208 )
      {
        PerformanceInfo = PmIoctlResetReliabilityInfo(a1);
      }
      else
      {
        v24 = v9 - 5636144;
        if ( v24 )
        {
          v25 = v24 - 1703904;
          if ( v25 )
          {
            v29 = v25 - 4;
            if ( v29 )
            {
              if ( v29 != 16372 )
                goto LABEL_21;
              PerformanceInfo = PmIoctlQueryDiskSignature(a1, a2);
            }
            else
            {
              PerformanceInfo = PmIoctlGetReliabilityInfo(a1, a2);
            }
          }
          else
          {
            PerformanceInfo = PmIoctlQueryDeviceState(a1, a2);
          }
        }
        else
        {
          LOBYTE(v7) = 1;
          PerformanceInfo = PmIoctlIsClustered(a1, a2, v7);
        }
      }
      goto LABEL_15;
    }
    if ( v9 == 2987012 )
      goto LABEL_63;
    if ( v9 <= 0x7C0F4 )
    {
      if ( v9 != 508148 )
      {
        v34 = v9 - 507988;
        if ( v34 )
        {
          v38 = v34 - 4;
          if ( v38 )
          {
            v39 = v38 - 12;
            if ( !v39 )
            {
              v15 = -1073741808;
              goto LABEL_16;
            }
            v40 = v39 - 100;
            if ( v40 )
            {
              if ( v40 != 8 )
                goto LABEL_21;
              PerformanceInfo = PmIoctlGrowPartition(a1, a2);
            }
            else
            {
              PerformanceInfo = PmIoctlUpdateDriveSize(a1, a2);
            }
          }
          else
          {
            PerformanceInfo = PmIoctlCreateDisk(a1, a2);
          }
        }
        else
        {
          PerformanceInfo = PmIoctlSetDriveLayoutEx(a1, a2);
        }
        goto LABEL_15;
      }
      PmEtwControlStart(v2, a2);
      v41 = PmIoctlSetDiskAttributes(a1, a2);
    }
    else
    {
      v21 = v9 - 508160;
      if ( !v21 )
      {
        PerformanceInfo = PmIoctlDeleteDriveLayout(a1);
        goto LABEL_15;
      }
      v22 = v21 - 268;
      if ( !v22 )
      {
        PerformanceInfo = PmIoctlSetSnapshotInfo(a1, a2);
        goto LABEL_15;
      }
      v23 = v22 - 4;
      if ( !v23 )
      {
        PerformanceInfo = PmIoctlResetSnapshotInfo(a1);
        goto LABEL_15;
      }
      if ( v23 != 8 )
        goto LABEL_21;
      PmEtwControlStart(v2, a2);
      v41 = PmIoctlSetClusterInfo(a1, a2);
    }
    v15 = v41;
    PmEtwControlComplete(v2, a2, v41);
    goto LABEL_16;
  }
  *(_DWORD *)(a2 + 48) = v6;
  IofCompleteRequest((PIRP)a2, 0);
  return v8;
}
