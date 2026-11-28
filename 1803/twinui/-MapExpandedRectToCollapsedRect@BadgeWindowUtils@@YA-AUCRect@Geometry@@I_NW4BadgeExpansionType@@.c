/*
 * XREFs of ?MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YA?AUCRect@Geometry@@I_NW4BadgeExpansionType@@AEBUBadgeWindowMetrics@@AEBU23@@Z @ 0x18018F5D0
 * Callers:
 *     ?ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AEBUCRect@Geometry@@W4BadgeState@@W4BadgeExpansionType@@PEAI@Z @ 0x18018F254 (-ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AE.c)
 * Callees:
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x18018AC40 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 */

int *__fastcall BadgeWindowUtils::MapExpandedRectToCollapsedRect(int *a1, int a2, char a3, int a4, __int64 a5, int *a6)
{
  __int128 v9; // xmm1
  int v10; // edx
  int v11; // ecx
  int v12; // r10d
  int v13; // r11d
  int v14; // eax
  int v15; // eax
  int v16; // r8d
  int v17; // eax
  _OWORD v19[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v20; // [rsp+40h] [rbp-18h]

  v9 = *(_OWORD *)(a5 + 16);
  v19[0] = *(_OWORD *)a5;
  v20 = *(_QWORD *)(a5 + 32);
  v19[1] = v9;
  BadgeWindowMetrics::ConvertToPhysicalMetrics((BadgeWindowMetrics *)v19, a2);
  v10 = *a6;
  v11 = *a6 + *(_DWORD *)a5;
  v12 = a6[1];
  v13 = v12 + *(_DWORD *)(a5 + 4);
  *a1 = *a6;
  a1[1] = v12;
  a1[2] = v11;
  a1[3] = v13;
  if ( a4 == 2 )
  {
    v14 = a6[2] - v10;
    a1[3] = v13;
    v15 = v14 - LODWORD(v19[0]);
    v11 += v15;
    a1[1] = v12;
    a1[2] = v11;
    v16 = v10 + v15;
    *a1 = v10 + v15;
  }
  else
  {
    v16 = v10;
  }
  if ( a3 )
  {
    v17 = v10 + a6[2] - v11;
    *a1 = v17;
    a1[2] = v17 + v11 - v16;
  }
  return a1;
}
