/*
 * XREFs of ?SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@Z @ 0x180292BBC
 * Callers:
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x180291F94 (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x180289644 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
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
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8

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
    result = DestroyInteractionContext(*(_QWORD *)(a1 + 40), v10, v11);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  v12 = *(_QWORD *)(a1 + 104);
  if ( v12 )
  {
    StopInteractionContext(v12);
    result = DestroyInteractionContext(*(_QWORD *)(a1 + 104), v13, v14);
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  return result;
}
