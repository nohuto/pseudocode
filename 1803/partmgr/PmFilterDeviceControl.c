/*
 * XREFs of PmFilterDeviceControl @ 0x1C0002620
 * Callers:
 *     <none>
 * Callees:
 *     PmIoctlIsClustered @ 0x1C0003178 (PmIoctlIsClustered.c)
 *     PmIoctlAreVolumesReady @ 0x1C0006C70 (PmIoctlAreVolumesReady.c)
 *     PmIoctlReauctionDisk @ 0x1C000C5F0 (PmIoctlReauctionDisk.c)
 *     PmIoctlQueryProperty @ 0x1C001A808 (PmIoctlQueryProperty.c)
 *     PmIoctlGetPerformanceInfo @ 0x1C001ABF8 (PmIoctlGetPerformanceInfo.c)
 *     PmIoctlGetDriveLayoutEx @ 0x1C001B154 (PmIoctlGetDriveLayoutEx.c)
 *     PmIoctlRedirect @ 0x1C001B254 (PmIoctlRedirect.c)
 *     PmIoctlPerformance @ 0x1C001B698 (PmIoctlPerformance.c)
 *     PmIoctlGetClusterInfo @ 0x1C001B7A4 (PmIoctlGetClusterInfo.c)
 *     PmIoctlIsWritable @ 0x1C001BB40 (PmIoctlIsWritable.c)
 *     PmIoctlGetDriveGeometryEx @ 0x1C001BBC4 (PmIoctlGetDriveGeometryEx.c)
 *     PmIoctlSetDriveLayoutEx @ 0x1C001C1B8 (PmIoctlSetDriveLayoutEx.c)
 *     PmIoctlCreateDisk @ 0x1C001C2E0 (PmIoctlCreateDisk.c)
 *     PmIoctlCreateSpacesMetadata @ 0x1C001CE88 (PmIoctlCreateSpacesMetadata.c)
 *     PmIoctlDeleteSpacesMetadata @ 0x1C001CFA0 (PmIoctlDeleteSpacesMetadata.c)
 *     PmIoctlQueryDeviceState @ 0x1C001D03C (PmIoctlQueryDeviceState.c)
 *     PmIoctlGetSnapshotInfo @ 0x1C001D530 (PmIoctlGetSnapshotInfo.c)
 *     PmIoctlSetDiskAttributes @ 0x1C001DFF4 (PmIoctlSetDiskAttributes.c)
 *     PmIoctlGetDiskAttributes @ 0x1C0021020 (PmIoctlGetDiskAttributes.c)
 *     PmIoctlQueryDiskSignature @ 0x1C002113C (PmIoctlQueryDiskSignature.c)
 *     PmEtwControlComplete @ 0x1C0021908 (PmEtwControlComplete.c)
 *     PmEtwControlStart @ 0x1C002197C (PmEtwControlStart.c)
 *     PmIoctlDeleteDriveLayout @ 0x1C0022AEC (PmIoctlDeleteDriveLayout.c)
 *     PmIoctlGetDriveLayout @ 0x1C0022CC4 (PmIoctlGetDriveLayout.c)
 *     PmIoctlGetPartitionInfo @ 0x1C0022E4C (PmIoctlGetPartitionInfo.c)
 *     PmIoctlGetPartitionInfoEx @ 0x1C0022F28 (PmIoctlGetPartitionInfoEx.c)
 *     PmIoctlGetReliabilityInfo @ 0x1C0023060 (PmIoctlGetReliabilityInfo.c)
 *     PmIoctlGrowPartition @ 0x1C00231C0 (PmIoctlGrowPartition.c)
 *     PmIoctlPerformanceOff @ 0x1C0023760 (PmIoctlPerformanceOff.c)
 *     PmIoctlResetReliabilityInfo @ 0x1C002379C (PmIoctlResetReliabilityInfo.c)
 *     PmIoctlResetSnapshotInfo @ 0x1C0023808 (PmIoctlResetSnapshotInfo.c)
 *     PmIoctlSetClusterInfo @ 0x1C002387C (PmIoctlSetClusterInfo.c)
 *     PmIoctlSetDriveLayout @ 0x1C0023988 (PmIoctlSetDriveLayout.c)
 *     PmIoctlSetSnapshotInfo @ 0x1C0023C50 (PmIoctlSetSnapshotInfo.c)
 *     PmIoctlStitchPartition @ 0x1C0023D04 (PmIoctlStitchPartition.c)
 *     PmIoctlUpdateDriveSize @ 0x1C0023DD0 (PmIoctlUpdateDriveSize.c)
 *     PmIoctlUpdateProperties @ 0x1C0023E48 (PmIoctlUpdateProperties.c)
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
  unsigned int PerformanceInfo; // eax
  NTSTATUS Property; // eax
  unsigned int v15; // edi
  unsigned int v17; // eax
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
      goto LABEL_17;
    }
    if ( v9 >= 0x7C219 && v9 < 0x2D1400 )
    {
LABEL_16:
      ++*(_BYTE *)(a2 + 67);
      *(_QWORD *)(a2 + 184) += 72LL;
      Property = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
LABEL_17:
      v15 = Property;
LABEL_18:
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 128), (PVOID)a2, 0x20u);
      return v15;
    }
    if ( v9 == 459300 )
    {
      PerformanceInfo = PmIoctlGetPerformanceInfo(a1, a2);
      goto LABEL_29;
    }
    if ( v9 <= 0x7C010 )
    {
      if ( v9 == 507920 )
      {
        PerformanceInfo = PmIoctlSetDriveLayout(a1, a2);
      }
      else if ( v9 > 0x70060 )
      {
        if ( v9 == 459284 )
        {
          PerformanceInfo = PmIoctlGetClusterInfo(a1, a2);
        }
        else if ( v9 > 0x70214 )
        {
          v25 = v9 - 475140;
          if ( v25 )
          {
            v26 = v25 - 8;
            if ( v26 )
            {
              v27 = v26 - 508;
              if ( v27 )
              {
                if ( v27 == 20 )
                {
                  Property = PmIoctlAreVolumesReady(a1, a2);
                  goto LABEL_17;
                }
                goto LABEL_16;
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
          v20 = v9 - 458912;
          if ( v20 )
          {
            v21 = v20 - 80;
            if ( v21 )
            {
              v28 = v21 - 8;
              if ( v28 )
              {
                if ( v28 != 72 )
                  goto LABEL_16;
                PerformanceInfo = PmIoctlUpdateProperties(a1);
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
      }
      else
      {
        if ( v9 != 458848 )
        {
          if ( v9 > 0x4D048 )
          {
            v10 = v9 - 458784;
            if ( v10 )
            {
              v11 = v10 - 4;
              if ( v11 )
              {
                v12 = v11 - 36;
                if ( v12 )
                {
                  if ( v12 != 8 )
                    goto LABEL_16;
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
            goto LABEL_29;
          }
          if ( v9 != 315464 )
          {
            v29 = v9 - 315396;
            if ( v29 )
            {
              v30 = v29 - 16;
              if ( v30 )
              {
                v31 = v30 - 24;
                if ( v31 )
                {
                  v32 = v31 - 4;
                  if ( v32 )
                  {
                    if ( v32 != 20 )
                      goto LABEL_16;
                  }
                }
              }
            }
          }
LABEL_65:
          Property = PmIoctlRedirect(a1, a2);
          goto LABEL_17;
        }
        PerformanceInfo = PmIoctlPerformanceOff(a1);
      }
LABEL_29:
      v15 = PerformanceInfo;
LABEL_30:
      *(_DWORD *)(a2 + 48) = v15;
      IofCompleteRequest((PIRP)a2, 0);
      goto LABEL_18;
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
                goto LABEL_16;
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
        v22 = v9 - 5636144;
        if ( v22 )
        {
          v23 = v22 - 1703904;
          if ( v23 )
          {
            v24 = v23 - 4;
            if ( v24 )
            {
              if ( v24 != 16372 )
                goto LABEL_16;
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
      goto LABEL_29;
    }
    if ( v9 == 2987012 )
      goto LABEL_65;
    if ( v9 <= 0x7C0F4 )
    {
      if ( v9 != 508148 )
      {
        v33 = v9 - 507988;
        if ( v33 )
        {
          v34 = v33 - 4;
          if ( v34 )
          {
            v38 = v34 - 12;
            if ( !v38 )
            {
              v15 = -1073741808;
              goto LABEL_30;
            }
            v39 = v38 - 100;
            if ( v39 )
            {
              if ( v39 != 8 )
                goto LABEL_16;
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
        goto LABEL_29;
      }
      PmEtwControlStart(v2, a2);
      v40 = PmIoctlSetDiskAttributes(a1, a2);
    }
    else
    {
      v17 = v9 - 508160;
      if ( !v17 )
      {
        PerformanceInfo = PmIoctlDeleteDriveLayout(a1);
        goto LABEL_29;
      }
      v18 = v17 - 268;
      if ( !v18 )
      {
        PerformanceInfo = PmIoctlSetSnapshotInfo(a1, a2);
        goto LABEL_29;
      }
      v19 = v18 - 4;
      if ( !v19 )
      {
        PerformanceInfo = PmIoctlResetSnapshotInfo(a1);
        goto LABEL_29;
      }
      if ( v19 != 8 )
        goto LABEL_16;
      PmEtwControlStart(v2, a2);
      v40 = PmIoctlSetClusterInfo(a1, a2);
    }
    v15 = v40;
    PmEtwControlComplete(v2, a2, v40);
    *(_DWORD *)(a2 + 48) = v15;
    IofCompleteRequest((PIRP)a2, 0);
    goto LABEL_18;
  }
  *(_DWORD *)(a2 + 48) = v6;
  IofCompleteRequest((PIRP)a2, 0);
  return v8;
}
