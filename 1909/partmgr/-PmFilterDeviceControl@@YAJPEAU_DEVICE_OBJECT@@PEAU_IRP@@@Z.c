/*
 * XREFs of ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0003B90
 * Callers:
 *     <none>
 * Callees:
 *     PmIoctlIsClustered @ 0x1C0002860 (PmIoctlIsClustered.c)
 *     PmIoctlAreVolumesReady @ 0x1C000473C (PmIoctlAreVolumesReady.c)
 *     PmIoctlReauctionDisk @ 0x1C000D48C (PmIoctlReauctionDisk.c)
 *     PmIoctlGetDriveLayoutEx @ 0x1C001B718 (PmIoctlGetDriveLayoutEx.c)
 *     PmIoctlQueryProperty @ 0x1C001BAD8 (PmIoctlQueryProperty.c)
 *     PmIoctlGetPerformanceInfo @ 0x1C001BF18 (PmIoctlGetPerformanceInfo.c)
 *     PmIoctlGetDiskAttributes @ 0x1C001C3E0 (PmIoctlGetDiskAttributes.c)
 *     PmIoctlGetDriveGeometryEx @ 0x1C001C490 (PmIoctlGetDriveGeometryEx.c)
 *     PmIoctlPerformance @ 0x1C001C624 (PmIoctlPerformance.c)
 *     PmIoctlDsm @ 0x1C001C730 (PmIoctlDsm.c)
 *     PmIoctlRedirect @ 0x1C001C834 (PmIoctlRedirect.c)
 *     PmIoctlQueryDeviceState @ 0x1C001CE2C (PmIoctlQueryDeviceState.c)
 *     PmIoctlDeleteSpacesMetadata @ 0x1C001D8B8 (PmIoctlDeleteSpacesMetadata.c)
 *     PmIoctlCreateSpacesMetadata @ 0x1C001D9A8 (PmIoctlCreateSpacesMetadata.c)
 *     PmIoctlCreateDisk @ 0x1C001DEE4 (PmIoctlCreateDisk.c)
 *     PmIoctlSetDriveLayoutEx @ 0x1C001E02C (PmIoctlSetDriveLayoutEx.c)
 *     PmIoctlUpdateProperties @ 0x1C001E2B4 (PmIoctlUpdateProperties.c)
 *     PmIoctlGetClusterInfo @ 0x1C001E4B4 (PmIoctlGetClusterInfo.c)
 *     PmIoctlIsWritable @ 0x1C001E55C (PmIoctlIsWritable.c)
 *     PmEtwControlComplete @ 0x1C001F12C (PmEtwControlComplete.c)
 *     PmEtwControlStart @ 0x1C001F2C4 (PmEtwControlStart.c)
 *     PmIoctlSetDiskAttributes @ 0x1C00213AC (PmIoctlSetDiskAttributes.c)
 *     PmIoctlDeleteDriveLayout @ 0x1C0024518 (PmIoctlDeleteDriveLayout.c)
 *     PmIoctlGetDriveLayout @ 0x1C00246E4 (PmIoctlGetDriveLayout.c)
 *     PmIoctlGetPartitionInfo @ 0x1C0024860 (PmIoctlGetPartitionInfo.c)
 *     PmIoctlGetPartitionInfoEx @ 0x1C0024954 (PmIoctlGetPartitionInfoEx.c)
 *     PmIoctlGetReliabilityInfo @ 0x1C0024AA0 (PmIoctlGetReliabilityInfo.c)
 *     PmIoctlGetSnapshotInfo @ 0x1C0024C18 (PmIoctlGetSnapshotInfo.c)
 *     PmIoctlGrowPartition @ 0x1C0024D3C (PmIoctlGrowPartition.c)
 *     PmIoctlPerformanceOff @ 0x1C0025550 (PmIoctlPerformanceOff.c)
 *     PmIoctlQueryDiskSignature @ 0x1C002558C (PmIoctlQueryDiskSignature.c)
 *     PmIoctlResetReliabilityInfo @ 0x1C0025648 (PmIoctlResetReliabilityInfo.c)
 *     PmIoctlResetSnapshotInfo @ 0x1C00256C0 (PmIoctlResetSnapshotInfo.c)
 *     PmIoctlSetClusterInfo @ 0x1C002573C (PmIoctlSetClusterInfo.c)
 *     PmIoctlSetDriveLayout @ 0x1C0025854 (PmIoctlSetDriveLayout.c)
 *     PmIoctlSetSnapshotInfo @ 0x1C0025B14 (PmIoctlSetSnapshotInfo.c)
 *     PmIoctlStitchPartition @ 0x1C0025BC0 (PmIoctlStitchPartition.c)
 *     PmIoctlUpdateDriveSize @ 0x1C0025CA4 (PmIoctlUpdateDriveSize.c)
 */

__int64 __fastcall PmFilterDeviceControl(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // r15
  __int64 v3; // rdi
  NTSTATUS v6; // eax
  unsigned __int32 v7; // r14d
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int DriveLayout; // eax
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

  v2 = *((_QWORD *)a1 + 8);
  v3 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), a2, File, 1u, 0x20u);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = *(_DWORD *)(v3 + 24);
    if ( v8 == 2954240 )
    {
      Property = PmIoctlQueryProperty(a1, a2);
LABEL_16:
      v15 = Property;
LABEL_17:
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), a2, 0x20u);
      return v15;
    }
    if ( v8 >= 0x7C219 && v8 < 0x2D1400 )
    {
LABEL_19:
      ++*((_BYTE *)a2 + 67);
      *((_QWORD *)a2 + 23) += 72LL;
      Property = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), a2);
      goto LABEL_16;
    }
    if ( v8 <= 0x7C010 )
    {
      if ( v8 == 507920 )
      {
        DriveLayout = PmIoctlSetDriveLayout(a1, a2);
      }
      else if ( v8 <= 0x70060 )
      {
        if ( v8 == 458848 )
        {
          DriveLayout = PmIoctlPerformanceOff(a1);
        }
        else
        {
          if ( v8 <= 0x4D048 )
          {
            if ( v8 == 315464
              || (v29 = v8 - 315396) == 0
              || (v30 = v29 - 16) == 0
              || (v31 = v30 - 24) == 0
              || (v32 = v31 - 4) == 0
              || v32 == 20 )
            {
              Property = PmIoctlRedirect(a1, a2);
              goto LABEL_16;
            }
            goto LABEL_19;
          }
          v17 = v8 - 458784;
          if ( v17 )
          {
            v18 = v17 - 4;
            if ( v18 )
            {
              v19 = v18 - 36;
              if ( v19 )
              {
                if ( v19 != 8 )
                  goto LABEL_19;
                DriveLayout = PmIoctlGetDriveLayoutEx(a1, a2);
              }
              else
              {
                DriveLayout = PmIoctlGetPartitionInfoEx(a1, a2);
              }
            }
            else
            {
              DriveLayout = PmIoctlIsWritable(a1, a2);
            }
          }
          else
          {
            DriveLayout = PmIoctlPerformance(a1, a2);
          }
        }
      }
      else if ( v8 == 459300 )
      {
        DriveLayout = PmIoctlGetPerformanceInfo(a1, a2);
      }
      else if ( v8 > 0x70224 )
      {
        v25 = v8 - 475140;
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
                goto LABEL_16;
              }
              goto LABEL_19;
            }
            DriveLayout = PmIoctlGetSnapshotInfo(a1, a2);
          }
          else
          {
            DriveLayout = PmIoctlGetDriveLayout(a1, a2);
          }
        }
        else
        {
          DriveLayout = PmIoctlGetPartitionInfo(a1, a2);
        }
      }
      else
      {
        v9 = v8 - 458912;
        if ( v9 )
        {
          v10 = v9 - 80;
          if ( v10 )
          {
            v11 = v10 - 8;
            if ( v11 )
            {
              v12 = v11 - 72;
              if ( v12 )
              {
                if ( v12 != 212 )
                  goto LABEL_19;
                DriveLayout = PmIoctlGetClusterInfo(a1, a2);
              }
              else
              {
                DriveLayout = PmIoctlUpdateProperties(a1);
              }
            }
            else
            {
              DriveLayout = PmIoctlIsClustered((__int64)a1, a2, 0);
            }
          }
          else
          {
            DriveLayout = PmIoctlGetDiskAttributes(a1, a2);
          }
        }
        else
        {
          DriveLayout = PmIoctlGetDriveGeometryEx(a1, a2);
        }
      }
      goto LABEL_28;
    }
    if ( v8 > 0x2D9404 )
    {
      if ( v8 > 0x70C018 )
      {
        v35 = v8 - 7389212;
        if ( v35 )
        {
          v36 = v35 - 4;
          if ( v36 )
          {
            v37 = v36 - 4;
            if ( v37 )
            {
              if ( v37 != 12 )
                goto LABEL_19;
              DriveLayout = PmIoctlStitchPartition(a1, a2);
            }
            else
            {
              DriveLayout = PmIoctlDeleteSpacesMetadata(a1);
            }
          }
          else
          {
            DriveLayout = PmIoctlCreateSpacesMetadata(a1, a2);
          }
        }
        else
        {
          DriveLayout = PmIoctlReauctionDisk(a1);
        }
      }
      else if ( v8 == 7389208 )
      {
        DriveLayout = PmIoctlResetReliabilityInfo(a1);
      }
      else
      {
        v23 = v8 - 5636144;
        if ( v23 )
        {
          v24 = v23 - 1703904;
          if ( v24 )
          {
            v28 = v24 - 4;
            if ( v28 )
            {
              if ( v28 != 16372 )
                goto LABEL_19;
              DriveLayout = PmIoctlQueryDiskSignature(a1, a2);
            }
            else
            {
              DriveLayout = PmIoctlGetReliabilityInfo(a1, a2);
            }
          }
          else
          {
            DriveLayout = PmIoctlQueryDeviceState(a1, a2);
          }
        }
        else
        {
          DriveLayout = PmIoctlIsClustered((__int64)a1, a2, 1);
        }
      }
    }
    else
    {
      if ( v8 == 2987012 )
      {
        Property = PmIoctlDsm(a1, a2);
        goto LABEL_16;
      }
      if ( v8 <= 0x7C0F4 )
      {
        if ( v8 != 508148 )
        {
          v33 = v8 - 507988;
          if ( v33 )
          {
            v34 = v33 - 4;
            if ( v34 )
            {
              v38 = v34 - 12;
              if ( !v38 )
              {
                v15 = -1073741808;
                goto LABEL_29;
              }
              v39 = v38 - 100;
              if ( v39 )
              {
                if ( v39 != 8 )
                  goto LABEL_19;
                DriveLayout = PmIoctlGrowPartition(a1, a2);
              }
              else
              {
                DriveLayout = PmIoctlUpdateDriveSize(a1, a2);
              }
            }
            else
            {
              DriveLayout = PmIoctlCreateDisk(a1, a2);
            }
          }
          else
          {
            DriveLayout = PmIoctlSetDriveLayoutEx(a1, a2);
          }
          goto LABEL_28;
        }
        PmEtwControlStart(v2, a2);
        v40 = PmIoctlSetDiskAttributes(a1, a2);
LABEL_67:
        v15 = v40;
        PmEtwControlComplete(v2, a2, v40);
        goto LABEL_29;
      }
      v20 = v8 - 508160;
      if ( v20 )
      {
        v21 = v20 - 268;
        if ( v21 )
        {
          v22 = v21 - 4;
          if ( v22 )
          {
            if ( v22 != 8 )
              goto LABEL_19;
            PmEtwControlStart(v2, a2);
            v40 = PmIoctlSetClusterInfo(a1, a2);
            goto LABEL_67;
          }
          DriveLayout = PmIoctlResetSnapshotInfo(a1);
        }
        else
        {
          DriveLayout = PmIoctlSetSnapshotInfo(a1, a2);
        }
      }
      else
      {
        DriveLayout = PmIoctlDeleteDriveLayout(a1);
      }
    }
LABEL_28:
    v15 = DriveLayout;
LABEL_29:
    *((_DWORD *)a2 + 12) = v15;
    IofCompleteRequest(a2, 0);
    goto LABEL_17;
  }
  *((_DWORD *)a2 + 12) = v6;
  IofCompleteRequest(a2, 0);
  return v7;
}
