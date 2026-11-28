/*
 * XREFs of ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800CCCE0
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180056FF4 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x180086CA8 (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateUnderlines@CListViewHost@@AEAAXXZ @ 0x1800972CC (-_UpdateUnderlines@CListViewHost@@AEAAXXZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18009E274 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x1800A0AC4 (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800A0B40 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_b0ad864c2d20c781fe765b1ed3218d9e___ @ 0x180407C78 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_b0ad864c2d20c781fe765b1ed3218d9e__.c)
 */

void __fastcall CListViewHost::_OnWinIniChange(CListViewHost *this, __int64 a2, const unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // eax
  unsigned int v8; // esi
  __int16 v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 == 31 )
  {
LABEL_11:
    CListViewHost::_UpdateUnderlines(this);
    CListViewHost::_UpdateSelectionMode(this);
    goto LABEL_3;
  }
  if ( !a2 )
  {
    if ( !a3
      || StrCmpICW(a3, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IconUnderline")
      && StrCmpICW(a3, L"ShellState") )
    {
      goto LABEL_4;
    }
    goto LABEL_11;
  }
LABEL_3:
  if ( ((a2 - 42) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    v7 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_b0ad864c2d20c781fe765b1ed3218d9e___(this);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3691LL,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v7);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4AE,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)v8);
    }
  }
LABEL_4:
  v6 = *((_DWORD *)this + 246);
  if ( (v6 & 0x20) != 0 && (a2 == 13 || a2 == 24) && (v6 & 4) != 0 )
  {
    v9 = 0;
    v10 = 0LL;
    BatchPositionChangesHelper::SetListViewHost(
      (BatchPositionChangesHelper *)&v9,
      (CListViewHost *)((char *)this + 136),
      0);
    CListViewHost::UpdateIconSpacing((HWND *)this);
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v9);
  }
}
