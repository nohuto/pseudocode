/*
 * XREFs of ?DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YA?AUCRect@Geometry@@W4SnapRegion@@AEBU23@@Z @ 0x18033CE6C
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUtagRECT@@2@Z @ 0x180335F60 (-OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUt.c)
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x18033B200 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x18033D654 (-GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SnapLayoutHelpers::DetermineDefaultSnapRegionRect(__int64 a1, int a2, __int64 a3)
{
  float v3; // xmm2_4
  float *v4; // rax
  float v5; // xmm3_4

  v3 = FLOAT_N1_0;
  v4 = (float *)&unk_1804CA300;
  v5 = FLOAT_N1_0;
  while ( *(_DWORD *)v4 != a2 )
  {
    v4 += 3;
    if ( v4 == (float *)"shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp" )
      goto LABEL_6;
  }
  v3 = v4[1];
  v5 = v4[2];
LABEL_6:
  *(_OWORD *)a1 = *(_OWORD *)a3;
  if ( a2 > 0 )
  {
    if ( a2 <= 3 )
    {
      if ( a2 == 1 )
      {
        *(_DWORD *)(a1 + 8) = (int)(float)((float)((float)(*(_DWORD *)(a3 + 8) - *(_DWORD *)a3) * v3) + (float)*(int *)a3);
      }
      else if ( a2 == 3 )
      {
        *(_DWORD *)a1 = (int)(float)((float)*(int *)(a3 + 8) - (float)((float)(*(_DWORD *)(a3 + 8) - *(_DWORD *)a3) * v3));
      }
      *(_DWORD *)(a1 + 12) = (int)(float)((float)((float)(*(_DWORD *)(a3 + 12) - *(_DWORD *)(a3 + 4)) * v5)
                                        + (float)*(int *)(a3 + 4));
    }
    else if ( a2 == 4 )
    {
      *(_DWORD *)a1 = (int)(float)((float)*(int *)(a3 + 8) - (float)((float)(*(_DWORD *)(a3 + 8) - *(_DWORD *)a3) * v3));
    }
    else if ( a2 <= 7 )
    {
      if ( a2 == 5 )
      {
        *(_DWORD *)a1 = (int)(float)((float)*(int *)(a3 + 8) - (float)((float)(*(_DWORD *)(a3 + 8) - *(_DWORD *)a3) * v3));
      }
      else if ( a2 == 7 )
      {
        *(_DWORD *)(a1 + 8) = (int)(float)((float)((float)(*(_DWORD *)(a3 + 8) - *(_DWORD *)a3) * v3) + (float)*(int *)a3);
      }
      *(_DWORD *)(a1 + 4) = (int)(float)((float)*(int *)(a3 + 12)
                                       - (float)((float)(*(_DWORD *)(a3 + 12) - *(_DWORD *)(a3 + 4)) * v5));
    }
    else if ( a2 == 8 )
    {
      *(_DWORD *)(a1 + 8) = (int)(float)((float)((float)(*(_DWORD *)(a3 + 8) - *(_DWORD *)a3) * v3) + (float)*(int *)a3);
    }
  }
  return a1;
}
