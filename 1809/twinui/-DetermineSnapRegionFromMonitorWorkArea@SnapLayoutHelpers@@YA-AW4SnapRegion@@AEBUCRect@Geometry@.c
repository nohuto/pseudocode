/*
 * XREFs of ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x18039E9F4
 * Callers:
 *     ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x180399A8C (-_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@.c)
 *     ?_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@AEBUCRect@Geometry@@@Z @ 0x18039B3CC (-_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@AEBUCRect@Ge.c)
 *     ?DetermineSnapRegionForView@SnapLayoutHelpers@@YA?AW4SnapRegion@@PEAUIApplicationView@@@Z @ 0x18039E92C (-DetermineSnapRegionForView@SnapLayoutHelpers@@YA-AW4SnapRegion@@PEAUIApplicationView@@@Z.c)
 *     ?ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA?AUCRect@Geometry@@PEAUIApplicationView@@AEBU23@1@Z @ 0x18039ECBC (-ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA-AUCRect@Geometry@@PEAUIApplicationView@@AEBU23.c)
 *     ?RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z @ 0x1803A0118 (-RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180090C40 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ @ 0x18039DE28 (-AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ.c)
 *     ?ComputeSnapErrorThresholdForMonitor@SnapLayoutHelpers@@YAHPEAUIImmersiveMonitor@@@Z @ 0x18039DF00 (-ComputeSnapErrorThresholdForMonitor@SnapLayoutHelpers@@YAHPEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(
        Geometry::CRect *a1,
        SnapLayoutHelpers *a2)
{
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(SnapLayoutHelpers *, __int128 *); // rax
  int v6; // eax
  struct IImmersiveMonitor *v7; // rdx
  unsigned int v8; // eax
  int v9; // r15d
  unsigned int v10; // esi
  unsigned int v11; // r14d
  unsigned int v12; // r11d
  unsigned int v13; // edi
  unsigned int v14; // r10d
  unsigned int v15; // r9d
  SnapLayoutHelpers *v16; // rcx
  int v17; // edi
  __int128 v20; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = 0;
  v5 = *(__int64 (__fastcall **)(SnapLayoutHelpers *, __int128 *))(*(_QWORD *)a2 + 88LL);
  v20 = 0LL;
  v6 = v5(a2, &v20);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x108,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)v6);
    return v4;
  }
  if ( Geometry::CRect::IsEmpty(a1) )
    return v4;
  v8 = SnapLayoutHelpers::ComputeSnapErrorThresholdForMonitor(a2, v7);
  v9 = *((_DWORD *)a1 + 1);
  v10 = *(_DWORD *)a1 - (v20 - v8);
  v11 = 2 * v8;
  v12 = *((_DWORD *)a1 + 2) - (DWORD2(v20) - v8);
  v13 = 2 * v8;
  v14 = 2 * v8;
  v15 = *((_DWORD *)a1 + 3) - (HIDWORD(v20) - v8);
  if ( v9 - (DWORD1(v20) - v8) > 2 * v8 )
  {
    if ( v15 > v14 )
      return v4;
    if ( v10 <= v11 && v12 <= v13 && v9 > SDWORD1(v20) )
      return 6;
    v16 = a1;
    if ( *(_DWORD *)a1 >= (int)v20 && v12 <= v13 && v9 > SDWORD1(v20) )
    {
      v17 = 5;
      return v17 & (unsigned int)-(SnapLayoutHelpers::AreQuadrantsEnabled(v16, (enum _TABLETMODESTATE *)v8) != 0);
    }
    if ( v10 <= v11 && *((_DWORD *)a1 + 2) < SDWORD2(v20) && v9 > SDWORD1(v20) )
    {
      v17 = 7;
      return v17 & (unsigned int)-(SnapLayoutHelpers::AreQuadrantsEnabled(v16, (enum _TABLETMODESTATE *)v8) != 0);
    }
  }
  else
  {
    v16 = a1;
    if ( v10 <= v11 )
    {
      if ( v12 <= v13 && *((_DWORD *)a1 + 3) < SHIDWORD(v20) )
        return 2;
      if ( *((_DWORD *)a1 + 2) < SDWORD2(v20) && *((_DWORD *)a1 + 3) < SHIDWORD(v20) && v15 > v14 )
      {
        v17 = 1;
        return v17 & (unsigned int)-(SnapLayoutHelpers::AreQuadrantsEnabled(v16, (enum _TABLETMODESTATE *)v8) != 0);
      }
    }
    if ( *(_DWORD *)a1 > (int)v20 && v12 <= v13 && *((_DWORD *)a1 + 3) < SHIDWORD(v20) && v15 > v14 )
    {
      v17 = 3;
      return v17 & (unsigned int)-(SnapLayoutHelpers::AreQuadrantsEnabled(v16, (enum _TABLETMODESTATE *)v8) != 0);
    }
    if ( v10 > v11 || *((_DWORD *)a1 + 2) >= SDWORD2(v20) || v15 > v14 )
    {
      if ( *(_DWORD *)a1 > (int)v20 && v12 <= v13 && v15 <= v14 )
        return 4;
    }
    else
    {
      return 8;
    }
  }
  return v4;
}
