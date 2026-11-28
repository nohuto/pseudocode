/*
 * XREFs of ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800CC98C
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800784E0 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800BAFD0 (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800CA098 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1800CDDC4 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800CE214 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     _lambda_bd953adf2a48e90ebaf54daa422736f6_::operator() @ 0x1801283C4 (_lambda_bd953adf2a48e90ebaf54daa422736f6_--operator().c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x18007B254 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x180080924 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800809B8 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800CCC68 (-UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x1800CCC98 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800CD6F0 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800CD760 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?CalculateOptimalRowSpacing@@YAHHH@Z @ 0x1800CD9CC (-CalculateOptimalRowSpacing@@YAHHH@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z @ 0x18042B340 (-FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::UpdateIconSpacing(CListViewHost *this)
{
  unsigned int PhysicalIconSizeAdjustedForDPI; // r15d
  LONG v3; // r14d
  LONG v4; // esi
  unsigned int v5; // ebx
  int SystemMetrics; // ebx
  CListViewHost *v7; // rcx
  bool v8; // r14
  void *v9; // rdx
  int v10; // r9d
  int v11; // ecx
  LONG cx; // ebx
  LONG cy; // esi
  int v14; // ecx
  void *v15; // rcx
  int updated; // eax
  unsigned int v17; // ebx
  int OptimalSpacing; // eax
  void *v20; // rcx
  struct tagSIZE v21; // [rsp+30h] [rbp-40h] BYREF
  struct tagSIZE v22; // [rsp+38h] [rbp-38h]
  unsigned __int64 v23; // [rsp+40h] [rbp-30h] BYREF
  void **p_lpMem; // [rsp+48h] [rbp-28h]
  struct tagLVWORKAREAWITHDPI *v25; // [rsp+50h] [rbp-20h] BYREF
  char v26; // [rsp+58h] [rbp-18h]
  void *lpMem; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( LogicalViewModeFromViewMode(*((enum FOLDERVIEWMODE *)this + 251)) == FLVM_ICONS )
  {
    PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI(this, 96);
    v3 = MulDiv(9, PhysicalIconSizeAdjustedForDPI - 16, 240) + PhysicalIconSizeAdjustedForDPI + 6;
    v4 = v3;
    v22.cx = v3;
    v5 = v3;
    v22.cy = v3;
    if ( (*((_DWORD *)this + 250) & 0x20000) == 0 )
    {
      LODWORD(lpMem) = GetSystemMetrics(38);
      SystemMetrics = GetSystemMetrics(39);
      v21.cx = SystemMetrics - GetSystemMetrics(12);
      SHPhysicalToLogicalDPI(0LL, (int *)&lpMem, (int *)&v21);
      if ( v3 <= (int)lpMem )
        v4 = (int)lpMem;
      v22.cx = v4;
      v5 = v3 + v21.cx;
      v22.cy = v3 + v21.cx;
    }
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      v23 = 0LL;
      lpMem = 0LL;
      p_lpMem = &lpMem;
      v25 = 0LL;
      v26 = 1;
      v8 = (int)CListViewHost::GetWorkAreasWithDPI(v7, &v23, &v25) >= 0;
      if ( v26 )
      {
        v9 = *p_lpMem;
        *p_lpMem = v25;
        if ( v9 )
          CZeroInitNew::operator delete(v9);
      }
      if ( v8 )
      {
        v21 = 0LL;
        if ( v23 == 1 )
        {
          v10 = 96 * (*((_DWORD *)lpMem + 3) - *((_DWORD *)lpMem + 1)) / *((_DWORD *)lpMem + 4);
          v11 = 96 * (*((_DWORD *)lpMem + 2) - *(_DWORD *)lpMem) / *((_DWORD *)lpMem + 4) / v4;
          if ( v11 <= 0 )
            v11 = 1;
          cx = 96 * (*((_DWORD *)lpMem + 2) - *(_DWORD *)lpMem) / *((_DWORD *)lpMem + 4) % v4 / v11 + v4;
          v21.cx = cx;
          cy = CalculateOptimalRowSpacing(v10, v22.cy);
          v21.cy = cy;
        }
        else
        {
          OptimalSpacing = FindOptimalSpacing((const struct tagLVWORKAREAWITHDPI *)lpMem, v23, v22, &v21);
          v17 = OptimalSpacing;
          if ( OptimalSpacing < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xE18,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)OptimalSpacing);
            v20 = lpMem;
            lpMem = 0LL;
            if ( v20 )
              CZeroInitNew::operator delete(v20);
            return v17;
          }
          cy = v21.cy;
          cx = v21.cx;
        }
        v22 = v21;
        SHComputeDPI(*((HWND *)this + 105), (int *)&v21, 0LL);
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 110) + 320LL))(
          *((_QWORD *)this + 110),
          (unsigned int)(v21.cx * cx / 96),
          (unsigned int)(v21.cx * cy / 96),
          0LL,
          0LL);
        v5 = v22.cy;
        v4 = v22.cx;
      }
      v14 = *((_DWORD *)this + 218);
      *((_QWORD *)this + 50) = *((_QWORD *)this + 49);
      *((_DWORD *)this + 98) = v4;
      *((_DWORD *)this + 99) = v5;
      *((_DWORD *)this + 102) = v14;
      *((_DWORD *)this + 103) = PhysicalIconSizeAdjustedForDPI;
      v15 = lpMem;
      lpMem = 0LL;
      if ( v15 )
        CZeroInitNew::operator delete(v15);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 110) + 320LL))(
        *((_QWORD *)this + 110),
        (unsigned int)v4,
        v5,
        0LL,
        0LL);
    }
  }
  updated = CListViewHost::UpdateImagesPerWorkArea(this);
  v17 = updated;
  if ( updated >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE2B,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)updated);
  return v17;
}
