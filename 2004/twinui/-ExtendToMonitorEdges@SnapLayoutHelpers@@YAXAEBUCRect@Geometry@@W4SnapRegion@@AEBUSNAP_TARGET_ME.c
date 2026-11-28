/*
 * XREFs of ?ExtendToMonitorEdges@SnapLayoutHelpers@@YAXAEBUCRect@Geometry@@W4SnapRegion@@AEBUSNAP_TARGET_METRICS@1@PEAU23@@Z @ 0x18038ABA4
 * Callers:
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x180389EDC (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PE.c)
 * Callees:
 *     ?HasCornerTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QEBA_NXZ @ 0x18038B1DC (-HasCornerTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QEBA_NXZ.c)
 *     ?HasHorizontalTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QEBA_NXZ @ 0x18038B20C (-HasHorizontalTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QEBA_NXZ.c)
 *     ?HasVerticalTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QEBA_NXZ @ 0x18038B2F0 (-HasVerticalTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QEBA_NXZ.c)
 */

void __fastcall SnapLayoutHelpers::ExtendToMonitorEdges(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r11
  bool HasCornerTargets; // al
  bool HasHorizontalTargets; // al
  __int64 v7; // r9
  __int64 v8; // r11
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx
  bool v16; // al
  _DWORD *v17; // r9
  _DWORD *v18; // r11
  bool HasVerticalTargets; // al
  _DWORD *v20; // r9
  _DWORD *v21; // r11
  __int64 v22; // r8

  switch ( a2 )
  {
    case 1:
      goto LABEL_18;
    case 2:
      HasHorizontalTargets = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasHorizontalTargets((SnapLayoutHelpers::SNAP_TARGET_METRICS *)a3);
      goto LABEL_19;
    case 3:
LABEL_18:
      HasHorizontalTargets = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasCornerTargets((SnapLayoutHelpers::SNAP_TARGET_METRICS *)a3);
LABEL_19:
      if ( HasHorizontalTargets )
        *(_DWORD *)(v7 + 4) = *(_DWORD *)(v8 + 4);
      goto LABEL_21;
    case 4:
      goto LABEL_9;
    case 5:
      goto LABEL_14;
    case 6:
      HasCornerTargets = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasHorizontalTargets((SnapLayoutHelpers::SNAP_TARGET_METRICS *)a3);
      goto LABEL_15;
    case 7:
LABEL_14:
      HasCornerTargets = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasCornerTargets((SnapLayoutHelpers::SNAP_TARGET_METRICS *)a3);
LABEL_15:
      if ( !HasCornerTargets )
        goto LABEL_21;
      goto LABEL_16;
  }
  if ( a2 != 8 )
    goto LABEL_21;
LABEL_9:
  if ( SnapLayoutHelpers::SNAP_TARGET_METRICS::HasVerticalTargets((SnapLayoutHelpers::SNAP_TARGET_METRICS *)a3)
    && (!*(_DWORD *)(a3 + 16) || *(float *)(a3 + 24) == 0.0) )
  {
    *(_DWORD *)(v3 + 4) = *(_DWORD *)(v4 + 4);
LABEL_16:
    *(_DWORD *)(v3 + 12) = *(_DWORD *)(v4 + 12);
  }
LABEL_21:
  v9 = a2 - 1;
  if ( !v9 )
    goto LABEL_38;
  v10 = v9 - 1;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( !v12 )
      {
        HasVerticalTargets = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasVerticalTargets((SnapLayoutHelpers::SNAP_TARGET_METRICS *)a3);
        goto LABEL_32;
      }
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            if ( v15 != 1 )
              return;
            v16 = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasVerticalTargets((SnapLayoutHelpers::SNAP_TARGET_METRICS *)a3);
            goto LABEL_39;
          }
LABEL_38:
          v16 = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasCornerTargets((SnapLayoutHelpers::SNAP_TARGET_METRICS *)a3);
LABEL_39:
          if ( v16 )
            *v17 = *v18;
          return;
        }
        goto LABEL_34;
      }
    }
    HasVerticalTargets = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasCornerTargets((SnapLayoutHelpers::SNAP_TARGET_METRICS *)a3);
LABEL_32:
    if ( !HasVerticalTargets )
      return;
    goto LABEL_33;
  }
LABEL_34:
  if ( SnapLayoutHelpers::SNAP_TARGET_METRICS::HasHorizontalTargets((SnapLayoutHelpers::SNAP_TARGET_METRICS *)a3)
    && (!*(_DWORD *)(v22 + 32) || *(float *)(v22 + 40) == 0.0) )
  {
    *v20 = *v21;
LABEL_33:
    v20[2] = v21[2];
  }
}
