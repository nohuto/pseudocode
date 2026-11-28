/*
 * XREFs of ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x18009AB14
 * Callers:
 *     ?RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z @ 0x18009A938 (-RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z.c)
 *     ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x1803BA74C (-_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@.c)
 *     ?_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@AEBUCRect@Geometry@@@Z @ 0x1803BC17C (-_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@AEBUCRect@Ge.c)
 *     ?DetermineSnapRegionForView@SnapLayoutHelpers@@YA?AW4SnapRegion@@PEAUIApplicationView@@@Z @ 0x1803BF8B0 (-DetermineSnapRegionForView@SnapLayoutHelpers@@YA-AW4SnapRegion@@PEAUIApplicationView@@@Z.c)
 *     ?ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA?AUCRect@Geometry@@PEAUIApplicationView@@AEBU23@1@Z @ 0x1803BFA28 (-ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA-AUCRect@Geometry@@PEAUIApplicationView@@AEBU23.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ @ 0x1803BEDF8 (-AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ.c)
 */

__int64 __fastcall SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(
        const Geometry::CRect *rcWindow,
        IImmersiveMonitor *pMonitor)
{
  unsigned int v4; // ebx
  HRESULT (__fastcall *GetWorkArea)(IImmersiveMonitor *, tagRECT *); // rax
  HRESULT v6; // eax
  int v7; // edi
  int v8; // r12d
  int top; // r13d
  int right; // eax
  unsigned int v11; // ebp
  int bottom; // esi
  unsigned int v13; // r14d
  unsigned int v14; // r11d
  unsigned int v15; // r10d
  unsigned int v16; // r9d
  unsigned int v17; // r8d
  int v18; // ecx
  int v19; // edx
  int v21; // [rsp+20h] [rbp-48h] BYREF
  int nNumerator; // [rsp+24h] [rbp-44h] BYREF
  Geometry::CRect rcWorkArea; // [rsp+28h] [rbp-40h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v4 = 0;
  GetWorkArea = pMonitor->GetWorkArea;
  rcWorkArea = 0LL;
  v6 = GetWorkArea(pMonitor, &rcWorkArea);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0x108u, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", v6);
  }
  else if ( rcWindow->left < rcWindow->right && rcWindow->top < rcWindow->bottom )
  {
    v7 = 5;
    v8 = 5;
    if ( pMonitor->GetEffectiveDpi(pMonitor, (unsigned int *)&nNumerator, (unsigned int *)&v21) >= 0 )
      v8 = MulDiv(5, nNumerator, 96);
    top = rcWindow->top;
    nNumerator = rcWindow->left;
    right = rcWindow->right;
    v11 = nNumerator - (rcWorkArea.left - v8);
    bottom = rcWindow->bottom;
    v13 = 2 * v8;
    v14 = 2 * v8;
    v15 = right - (rcWorkArea.right - v8);
    v21 = right;
    v16 = 2 * v8;
    v17 = bottom - (rcWorkArea.bottom - v8);
    if ( top - (rcWorkArea.top - v8) > (unsigned int)(2 * v8) )
    {
      if ( v17 <= v16 )
      {
        if ( v11 > v13 || v15 > v14 || top <= rcWorkArea.top )
        {
          if ( nNumerator >= rcWorkArea.left && v15 <= v14 && top > rcWorkArea.top )
            return v7 & (unsigned int)-SnapLayoutHelpers::AreQuadrantsEnabled();
          if ( v11 <= v13 && v21 < rcWorkArea.right && top > rcWorkArea.top )
          {
            v7 = 7;
            return v7 & (unsigned int)-SnapLayoutHelpers::AreQuadrantsEnabled();
          }
        }
        else
        {
          return 6;
        }
      }
    }
    else
    {
      if ( v11 <= v13 )
      {
        if ( v15 <= v14 && bottom < rcWorkArea.bottom )
          return 2;
        v18 = rcWorkArea.right;
        v19 = v21;
        if ( v21 < rcWorkArea.right && bottom < rcWorkArea.bottom && v17 > v16 )
        {
          v7 = 1;
          return v7 & (unsigned int)-SnapLayoutHelpers::AreQuadrantsEnabled();
        }
      }
      else
      {
        v18 = rcWorkArea.right;
        v19 = v21;
      }
      if ( v15 <= v14 && nNumerator > rcWorkArea.left && bottom < rcWorkArea.bottom && v17 > v16 )
      {
        v7 = 3;
        return v7 & (unsigned int)-SnapLayoutHelpers::AreQuadrantsEnabled();
      }
      if ( v11 > v13 || v19 >= v18 || v17 > v16 )
      {
        if ( v15 <= v14 && nNumerator > rcWorkArea.left && v17 <= v16 )
          return 4;
      }
      else
      {
        return 8;
      }
    }
  }
  return v4;
}
