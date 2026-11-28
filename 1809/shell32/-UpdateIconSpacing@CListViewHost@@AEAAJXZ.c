/*
 * XREFs of ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18009E274
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x18002C440 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x18009CF2C (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800BF290 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1800BF718 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800CCCE0 (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     _lambda_4647dbec847d9ad6becb00683304c3cc_::operator() @ 0x180408908 (_lambda_4647dbec847d9ad6becb00683304c3cc_--operator().c)
 * Callees:
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x18002D2C0 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CalculateOptimalRowSpacing@@YAHHH@Z @ 0x18009C4D0 (-CalculateOptimalRowSpacing@@YAHHH@Z.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x18009E23C (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18009E54C (-UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x1800A1A7C (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800A1D00 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A3F40 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A51A0 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z @ 0x18040976C (-FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z.c)
 */

__int64 __fastcall CListViewHost::UpdateIconSpacing(HWND *this)
{
  unsigned int PhysicalIconSizeAdjustedForDPI; // r15d
  int v3; // esi
  bool v4; // zf
  unsigned int v5; // r14d
  int SystemMetrics; // ebx
  CListViewHost *v7; // rcx
  bool v8; // r13
  _QWORD *v9; // rbx
  struct tagLVWORKAREAWITHDPI *v10; // r12
  int v11; // r9d
  int v12; // ecx
  LONG cx; // ebx
  LONG cy; // esi
  HWND v15; // rcx
  HWND v16; // rax
  void *v17; // rcx
  int updated; // eax
  unsigned int v19; // ebx
  int OptimalSpacing; // eax
  struct tagSIZE v22; // [rsp+30h] [rbp-40h] BYREF
  struct tagSIZE v23; // [rsp+38h] [rbp-38h]
  unsigned __int64 v24; // [rsp+40h] [rbp-30h] BYREF
  void **p_lpMem; // [rsp+48h] [rbp-28h]
  struct tagLVWORKAREAWITHDPI *v26; // [rsp+50h] [rbp-20h] BYREF
  char v27; // [rsp+58h] [rbp-18h]
  void *lpMem; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( (unsigned int)LogicalViewModeFromViewMode((enum FOLDERVIEWMODE)*((_DWORD *)this + 247)) == 3 )
  {
    PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI((CListViewHost *)this, 96);
    v23 = 0LL;
    v3 = MulDiv(9, PhysicalIconSizeAdjustedForDPI - 16, 240) + PhysicalIconSizeAdjustedForDPI + 6;
    v4 = ((_DWORD)this[123] & 0x20000) == 0;
    v5 = v3;
    v23.cx = v3;
    v23.cy = v3;
    if ( v4 )
    {
      LODWORD(lpMem) = GetSystemMetrics(38);
      SystemMetrics = GetSystemMetrics(39);
      v22.cx = SystemMetrics - GetSystemMetrics(12);
      SHPhysicalToLogicalDPI(0LL, (int *)&lpMem, (int *)&v22);
      if ( v3 <= (unsigned int)lpMem )
        v3 = (int)lpMem;
      v5 += v22.cx;
      v23.cy = v5;
      v23.cx = v3;
    }
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)this) )
    {
      v24 = 0LL;
      lpMem = 0LL;
      v26 = 0LL;
      p_lpMem = &lpMem;
      v27 = 1;
      v8 = (int)CListViewHost::GetWorkAreasWithDPI(v7, &v24, &v26) >= 0;
      if ( v27 )
      {
        v9 = p_lpMem;
        v10 = v26;
        if ( v26 != *p_lpMem )
        {
          CZeroInitNew::operator delete(*p_lpMem);
          *v9 = v10;
        }
      }
      if ( v8 )
      {
        v22 = 0LL;
        if ( v24 == 1 )
        {
          v11 = 96 * (*((_DWORD *)lpMem + 3) - *((_DWORD *)lpMem + 1)) / *((_DWORD *)lpMem + 4);
          v12 = 96 * (*((_DWORD *)lpMem + 2) - *(_DWORD *)lpMem) / *((_DWORD *)lpMem + 4) / v3;
          if ( v12 <= 0 )
            v12 = 1;
          cx = v3 + 96 * (*((_DWORD *)lpMem + 2) - *(_DWORD *)lpMem) / *((_DWORD *)lpMem + 4) % v3 / v12;
          v22.cx = cx;
          cy = CalculateOptimalRowSpacing(v11, v23.cy);
          v22.cy = cy;
        }
        else
        {
          OptimalSpacing = FindOptimalSpacing((const struct tagLVWORKAREAWITHDPI *)lpMem, v24, v23, &v22);
          v19 = OptimalSpacing;
          if ( OptimalSpacing < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              3605LL,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)OptimalSpacing);
            CZeroInitNew::operator delete(lpMem);
            return v19;
          }
          cy = v22.cy;
          cx = v22.cx;
        }
        v15 = this[103];
        v23 = v22;
        SHComputeDPI(v15, (int *)&v22, 0LL);
        (*(void (__fastcall **)(HWND, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this[108] + 320LL))(
          this[108],
          (unsigned int)(v22.cx * cx / 96),
          (unsigned int)(v22.cx * cy / 96),
          0LL,
          0LL);
        v5 = v23.cy;
        v3 = v23.cx;
      }
      v16 = this[48];
      *((_DWORD *)this + 100) = *((_DWORD *)this + 214);
      v17 = lpMem;
      this[49] = v16;
      *((_DWORD *)this + 96) = v3;
      *((_DWORD *)this + 97) = v5;
      *((_DWORD *)this + 101) = PhysicalIconSizeAdjustedForDPI;
      CZeroInitNew::operator delete(v17);
    }
    else
    {
      (*(void (__fastcall **)(HWND, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this[108] + 320LL))(
        this[108],
        (unsigned int)v3,
        v5,
        0LL,
        0LL);
    }
  }
  updated = CListViewHost::UpdateImagesPerWorkArea((CListViewHost *)this);
  v19 = updated;
  if ( updated >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3624LL,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)updated);
  return v19;
}
