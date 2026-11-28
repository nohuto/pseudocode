/*
 * XREFs of ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x180053AC0
 * Callers:
 *     ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x180053684 (-s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEA.c)
 *     ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x180337CFC (-_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@.c)
 *     ?_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@AEBUCRect@Geometry@@@Z @ 0x1803398A4 (-_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@AEBUCRect@Ge.c)
 *     ?DetermineSnapRegionForView@SnapLayoutHelpers@@YA?AW4SnapRegion@@PEAUIApplicationView@@@Z @ 0x18033D24C (-DetermineSnapRegionForView@SnapLayoutHelpers@@YA-AW4SnapRegion@@PEAUIApplicationView@@@Z.c)
 *     ?ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA?AUCRect@Geometry@@PEAUIApplicationView@@AEBU23@1@Z @ 0x18033D3BC (-ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA-AUCRect@Geometry@@PEAUIApplicationView@@AEBU23.c)
 * Callees:
 *     ?GetEffectiveDpi@CImmersiveMonitor@@EEAAJPEAI0@Z @ 0x18002CE20 (-GetEffectiveDpi@CImmersiveMonitor@@EEAAJPEAI0@Z.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x18002CFF0 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ @ 0x18033C7C4 (-AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ.c)
 */

__int64 __fastcall SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(LONG *a1, CImmersiveMonitor *a2)
{
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(CImmersiveMonitor *, struct tagRECT *); // rax
  int WorkArea; // eax
  int v7; // edi
  int v8; // r13d
  __int64 (__fastcall *v9)(CImmersiveMonitor *, unsigned int *, unsigned int *); // rax
  int EffectiveDpi; // eax
  LONG v11; // esi
  unsigned int v12; // esi
  unsigned int v13; // r15d
  unsigned int v14; // r11d
  unsigned __int32 v15; // r10d
  unsigned int v16; // r9d
  unsigned __int32 v17; // r8d
  unsigned __int64 v18; // rcx
  LONG right; // edx
  LONG v20; // edi
  LONG v21; // r13d
  int nNumerator; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v24; // [rsp+24h] [rbp-1Ch] BYREF
  struct tagRECT v25; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v4 = 0;
  v5 = *(__int64 (__fastcall **)(CImmersiveMonitor *, struct tagRECT *))(*(_QWORD *)a2 + 88LL);
  v25 = 0LL;
  if ( v5 == CImmersiveMonitor::GetWorkArea )
    WorkArea = CImmersiveMonitor::GetWorkArea(a2, &v25);
  else
    WorkArea = v5(a2, &v25);
  if ( WorkArea < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x108,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)WorkArea,
      nNumerator);
  }
  else if ( *a1 < a1[2] && a1[1] < a1[3] )
  {
    v7 = 5;
    v8 = 5;
    v9 = *(__int64 (__fastcall **)(CImmersiveMonitor *, unsigned int *, unsigned int *))(*(_QWORD *)a2 + 112LL);
    if ( v9 == CImmersiveMonitor::GetEffectiveDpi )
      EffectiveDpi = CImmersiveMonitor::GetEffectiveDpi(a2, (unsigned int *)&nNumerator, &v24);
    else
      EffectiveDpi = v9(a2, (unsigned int *)&nNumerator, &v24);
    if ( EffectiveDpi >= 0 )
      v8 = MulDiv(5, nNumerator, 96);
    v11 = *a1;
    v24 = a1[2];
    v12 = v11 - (v25.left - v8);
    v13 = 2 * v8;
    nNumerator = a1[3];
    v14 = 2 * v8;
    v15 = v24 - (v25.right - v8);
    v16 = 2 * v8;
    v17 = nNumerator - (v25.bottom - v8);
    v18 = (unsigned int)a1[1];
    if ( a1[1] - (v25.top - v8) > (unsigned int)(2 * v8) )
    {
      if ( v17 <= v16 )
      {
        if ( v12 > v13 || v15 > v14 || (int)v18 <= v25.top )
        {
          if ( *a1 >= v25.left && v15 <= v14 && (int)v18 > v25.top )
            return v7 & (unsigned int)-SnapLayoutHelpers::AreQuadrantsEnabled((SnapLayoutHelpers *)v18);
          if ( v12 <= v13 && a1[2] < v25.right && (int)v18 > v25.top )
          {
            v7 = 7;
            return v7 & (unsigned int)-SnapLayoutHelpers::AreQuadrantsEnabled((SnapLayoutHelpers *)v18);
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
      if ( v12 <= v13 )
      {
        if ( v15 > v14 )
        {
          v18 = (unsigned int)nNumerator;
        }
        else
        {
          v18 = (unsigned int)a1[3];
          if ( (int)v18 < v25.bottom )
            return 2;
        }
        right = v25.right;
        v20 = a1[2];
        if ( v20 < v25.right && (int)v18 < v25.bottom && v17 > v16 )
        {
          v7 = 1;
          return v7 & (unsigned int)-SnapLayoutHelpers::AreQuadrantsEnabled((SnapLayoutHelpers *)v18);
        }
      }
      else
      {
        v18 = (unsigned int)nNumerator;
        right = v25.right;
        v20 = v24;
      }
      v21 = *a1;
      if ( v15 <= v14 && v21 > v25.left && (int)v18 < v25.bottom && v17 > v16 )
      {
        v7 = 3;
        return v7 & (unsigned int)-SnapLayoutHelpers::AreQuadrantsEnabled((SnapLayoutHelpers *)v18);
      }
      if ( v12 > v13 || v20 >= right || v17 > v16 )
      {
        if ( v15 <= v14 && v21 > v25.left && v17 <= v16 )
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
