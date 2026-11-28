/*
 * XREFs of ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18006F1AC
 * Callers:
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x180051C0C (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x180066030 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x180076828 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x180076CB0 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800787B0 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     _lambda_5230707b76cdbb1a2ff3080cfbca8ccb_::operator() @ 0x180407FF8 (_lambda_5230707b76cdbb1a2ff3080cfbca8ccb_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x18006336C (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180065C20 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800664E0 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?CalculateOptimalRowSpacing@@YAHHH@Z @ 0x18006F15C (-CalculateOptimalRowSpacing@@YAHHH@Z.c)
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18006F484 (-UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x18006F604 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180070604 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800706CC (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z @ 0x180408E30 (-FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z.c)
 */

__int64 __fastcall CListViewHost::UpdateIconSpacing(enum FOLDERVIEWMODE *this)
{
  unsigned int PhysicalIconSizeAdjustedForDPI; // r15d
  LONG v3; // r14d
  bool v4; // zf
  unsigned int v5; // ebx
  LONG v6; // esi
  int SystemMetrics; // ebx
  CListViewHost *v8; // rcx
  bool v9; // r14
  void *v10; // rdx
  int v11; // r9d
  int v12; // ecx
  LONG cx; // ebx
  LONG cy; // esi
  HWND v15; // rcx
  __int64 v16; // rax
  void *v17; // rcx
  int updated; // eax
  unsigned int v19; // ebx
  int OptimalSpacing; // eax
  void *v22; // rcx
  struct tagSIZE v23; // [rsp+30h] [rbp-40h] BYREF
  struct tagSIZE v24; // [rsp+38h] [rbp-38h]
  unsigned __int64 v25; // [rsp+40h] [rbp-30h] BYREF
  void **p_lpMem; // [rsp+48h] [rbp-28h]
  struct tagLVWORKAREAWITHDPI *v27; // [rsp+50h] [rbp-20h] BYREF
  char v28; // [rsp+58h] [rbp-18h]
  void *lpMem; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( LogicalViewModeFromViewMode(this[247]) == FLVM_ICONS )
  {
    v24 = 0LL;
    PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI((CListViewHost *)this, 96);
    v3 = MulDiv(9, PhysicalIconSizeAdjustedForDPI - 16, 240) + PhysicalIconSizeAdjustedForDPI + 6;
    v4 = (this[246] & 0x20000) == 0;
    v5 = v3;
    v24.cy = v3;
    v6 = v3;
    v24.cx = v3;
    if ( v4 )
    {
      LODWORD(lpMem) = GetSystemMetrics(38);
      SystemMetrics = GetSystemMetrics(39);
      v23.cx = SystemMetrics - GetSystemMetrics(12);
      SHPhysicalToLogicalDPI(0LL, (int *)&lpMem, (int *)&v23);
      if ( v3 <= (int)lpMem )
        v6 = (int)lpMem;
      v5 = v3 + v23.cx;
      v24.cy = v3 + v23.cx;
      v24.cx = v6;
    }
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)this) )
    {
      v25 = 0LL;
      lpMem = 0LL;
      v27 = 0LL;
      p_lpMem = &lpMem;
      v28 = 1;
      v9 = (int)CListViewHost::GetWorkAreasWithDPI(v8, &v25, &v27) >= 0;
      if ( v28 )
      {
        v10 = *p_lpMem;
        *p_lpMem = v27;
        if ( v10 )
          CZeroInitNew::operator delete(v10);
      }
      if ( v9 )
      {
        v23 = 0LL;
        if ( v25 == 1 )
        {
          v11 = 96 * (*((_DWORD *)lpMem + 3) - *((_DWORD *)lpMem + 1)) / *((_DWORD *)lpMem + 4);
          v12 = 96 * (*((_DWORD *)lpMem + 2) - *(_DWORD *)lpMem) / *((_DWORD *)lpMem + 4) / v6;
          if ( v12 <= 0 )
            v12 = 1;
          cx = v6 + 96 * (*((_DWORD *)lpMem + 2) - *(_DWORD *)lpMem) / *((_DWORD *)lpMem + 4) % v6 / v12;
          v23.cx = cx;
          cy = CalculateOptimalRowSpacing(v11, v24.cy);
          v23.cy = cy;
        }
        else
        {
          OptimalSpacing = FindOptimalSpacing((const struct tagLVWORKAREAWITHDPI *)lpMem, v25, v24, &v23);
          v19 = OptimalSpacing;
          if ( OptimalSpacing < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xE16,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)OptimalSpacing);
            v22 = lpMem;
            lpMem = 0LL;
            if ( v22 )
              CZeroInitNew::operator delete(v22);
            return v19;
          }
          cy = v23.cy;
          cx = v23.cx;
        }
        v15 = (HWND)*((_QWORD *)this + 103);
        v24 = v23;
        SHComputeDPI(v15, (int *)&v23, 0LL);
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 108) + 320LL))(
          *((_QWORD *)this + 108),
          (unsigned int)(v23.cx * cx / 96),
          (unsigned int)(v23.cx * cy / 96),
          0LL,
          0LL);
        v5 = v24.cy;
        v6 = v24.cx;
      }
      v16 = *((_QWORD *)this + 48);
      this[100] = this[214];
      v17 = lpMem;
      lpMem = 0LL;
      *((_QWORD *)this + 49) = v16;
      *((_DWORD *)this + 96) = v6;
      *((_DWORD *)this + 97) = v5;
      *((_DWORD *)this + 101) = PhysicalIconSizeAdjustedForDPI;
      if ( v17 )
        CZeroInitNew::operator delete(v17);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 108) + 320LL))(
        *((_QWORD *)this + 108),
        (unsigned int)v6,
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
    (void *)0xE29,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)updated);
  return v19;
}
