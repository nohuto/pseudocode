/*
 * XREFs of ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x1800AB584
 * Callers:
 *     ?RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z @ 0x1800AB388 (-RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z.c)
 *     ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x180385AA0 (-_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@.c)
 *     ?_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@AEBUCRect@Geometry@@@Z @ 0x180387340 (-_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@AEBUCRect@Ge.c)
 *     ?DetermineSnapRegionForView@SnapLayoutHelpers@@YA?AW4SnapRegion@@PEAUIApplicationView@@@Z @ 0x18038A8C0 (-DetermineSnapRegionForView@SnapLayoutHelpers@@YA-AW4SnapRegion@@PEAUIApplicationView@@@Z.c)
 *     ?ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA?AUCRect@Geometry@@PEAUIApplicationView@@AEBU23@1@Z @ 0x18038AA3C (-ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA-AUCRect@Geometry@@PEAUIApplicationView@@AEBU23.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ @ 0x180389E00 (-AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ.c)
 */

__int64 __fastcall SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(int *a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(__int64, __int128 *); // rax
  int v6; // eax
  int v7; // edi
  int v8; // r12d
  int v9; // r13d
  int v10; // eax
  unsigned int v11; // ebp
  int v12; // esi
  unsigned int v13; // r14d
  unsigned int v14; // r11d
  unsigned int v15; // r10d
  unsigned __int64 v16; // rcx
  unsigned int v17; // r9d
  unsigned int v18; // r8d
  int v19; // edx
  int v21; // [rsp+20h] [rbp-48h] BYREF
  int nNumerator; // [rsp+24h] [rbp-44h] BYREF
  __int128 v23; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = 0;
  v5 = *(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 88LL);
  v23 = 0LL;
  v6 = v5(a2, &v23);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x108,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)v6);
  }
  else if ( *a1 < a1[2] && a1[1] < a1[3] )
  {
    v7 = 5;
    v8 = 5;
    if ( (*(int (__fastcall **)(__int64, int *, int *))(*(_QWORD *)a2 + 112LL))(a2, &nNumerator, &v21) >= 0 )
      v8 = MulDiv(5, nNumerator, 96);
    v9 = a1[1];
    nNumerator = *a1;
    v10 = a1[2];
    v11 = nNumerator - (v23 - v8);
    v12 = a1[3];
    v13 = 2 * v8;
    v14 = 2 * v8;
    v15 = v10 - (DWORD2(v23) - v8);
    v21 = v10;
    v16 = (unsigned int)(HIDWORD(v23) - v8);
    v17 = 2 * v8;
    v18 = v12 - v16;
    if ( v9 - (DWORD1(v23) - v8) > (unsigned int)(2 * v8) )
    {
      if ( v18 <= v17 )
      {
        if ( v11 > v13 || v15 > v14 || v9 <= SDWORD1(v23) )
        {
          if ( nNumerator >= (int)v23 && v15 <= v14 && v9 > SDWORD1(v23) )
            return v7 & (unsigned int)-SnapLayoutHelpers::AreQuadrantsEnabled((SnapLayoutHelpers *)v16);
          if ( v11 <= v13 && v21 < SDWORD2(v23) && v9 > SDWORD1(v23) )
          {
            v7 = 7;
            return v7 & (unsigned int)-SnapLayoutHelpers::AreQuadrantsEnabled((SnapLayoutHelpers *)v16);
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
        if ( v15 <= v14 && v12 < SHIDWORD(v23) )
          return 2;
        v16 = DWORD2(v23);
        v19 = v21;
        if ( v21 < SDWORD2(v23) && v12 < SHIDWORD(v23) && v18 > v17 )
        {
          v7 = 1;
          return v7 & (unsigned int)-SnapLayoutHelpers::AreQuadrantsEnabled((SnapLayoutHelpers *)v16);
        }
      }
      else
      {
        v16 = DWORD2(v23);
        v19 = v21;
      }
      if ( v15 <= v14 && nNumerator > (int)v23 && v12 < SHIDWORD(v23) && v18 > v17 )
      {
        v7 = 3;
        return v7 & (unsigned int)-SnapLayoutHelpers::AreQuadrantsEnabled((SnapLayoutHelpers *)v16);
      }
      if ( v11 > v13 || v19 >= (int)v16 || v18 > v17 )
      {
        if ( v15 <= v14 && nNumerator > (int)v23 && v18 <= v17 )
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
