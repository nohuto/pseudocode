/*
 * XREFs of ?SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@Z @ 0x1802AE0BC
 * Callers:
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x1802AD4E4 (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x1802A6514 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 */

int __fastcall CCrossSlideGestureProvider::SetDistanceThresholds(__int64 a1, unsigned int a2)
{
  int ScaleFactorForPart; // eax
  int v4; // ebx
  int v5; // edx
  int v6; // eax
  int v7; // edx
  int result; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx

  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(a1, a2);
  v4 = ScaleFactorForPart;
  v5 = 100;
  if ( ScaleFactorForPart > 100 )
    v5 = ScaleFactorForPart;
  v6 = MulDiv(8, v5, 100);
  v7 = 100;
  *(_DWORD *)(a1 + 340) = v6;
  if ( v4 > 100 )
    v7 = v4;
  *(_DWORD *)(a1 + 344) = MulDiv(9, v7, 100);
  *(_DWORD *)(a1 + 348) = MulDiv(10, v4, 100);
  result = MulDiv(11, v4, 100);
  v9 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 352) = result;
  if ( v9 )
  {
    StopInteractionContext(v9);
    result = DestroyInteractionContext(*(_QWORD *)(a1 + 40));
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  v10 = *(_QWORD *)(a1 + 104);
  if ( v10 )
  {
    StopInteractionContext(v10);
    result = DestroyInteractionContext(*(_QWORD *)(a1 + 104));
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  return result;
}
