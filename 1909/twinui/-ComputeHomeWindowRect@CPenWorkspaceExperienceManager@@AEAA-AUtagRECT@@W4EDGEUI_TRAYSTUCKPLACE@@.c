/*
 * XREFs of ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@H@Z @ 0x1800BF434
 * Callers:
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180212884 (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ @ 0x1800AF9B8 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ.c)
 *     Mirror_IsThreadRTL @ 0x18041A244 (Mirror_IsThreadRTL.c)
 */

int *__fastcall CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
        __int64 a1,
        int *a2,
        int a3,
        int a4,
        int a5,
        int *a6,
        int a7)
{
  int *v11; // r8
  int v12; // r9d
  int v13; // ecx
  int v14; // ebx
  int IsThreadRTL; // eax
  int v16; // eax
  int v17; // edx
  int v18; // r9d
  int v19; // ecx
  int v20; // eax
  int v21; // eax
  int v22; // eax

  if ( wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::__private_IsEnabled() && *(_BYTE *)(a1 + 636) )
  {
    v11 = a6;
    v12 = a6[3] - a5 - a7;
    v13 = (a6[2] - *a6 - a4) / 2;
  }
  else if ( a3 )
  {
    v14 = a3 - 1;
    if ( v14 )
    {
      if ( v14 == 1 )
      {
        v11 = a6;
        v12 = a6[3] - a5 - a7;
        v13 = a6[2] - a4 - a7;
      }
      else
      {
        IsThreadRTL = Mirror_IsThreadRTL();
        v11 = a6;
        if ( IsThreadRTL )
          v13 = a7 + *a6;
        else
          v13 = a6[2] - a4 - a7;
        v12 = a6[3] - a5 - a7;
      }
    }
    else
    {
      v16 = Mirror_IsThreadRTL();
      v11 = a6;
      if ( v16 )
        v13 = a7 + *a6;
      else
        v13 = a6[2] - a4 - a7;
      v12 = a7 + a6[1];
    }
  }
  else
  {
    v11 = a6;
    v12 = a6[3] - a5 - a7;
    v13 = *a6 + a7;
  }
  *a2 = v13;
  v17 = v12;
  a2[1] = v12;
  v18 = a5 + v12;
  v19 = *a2;
  a2[3] = v18;
  v20 = v19 + a4;
  if ( v19 + a4 > v11[2] )
    v20 = v11[2];
  a2[2] = v20;
  if ( v19 < *v11 )
    *a2 = *v11;
  v21 = v11[1];
  if ( v17 < v21 )
    a2[1] = v21;
  v22 = v18;
  if ( v18 > v11[3] )
    v22 = v11[3];
  a2[3] = v22;
  return a2;
}
