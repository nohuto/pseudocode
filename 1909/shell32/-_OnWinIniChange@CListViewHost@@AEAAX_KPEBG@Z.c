/*
 * XREFs of ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x180051C0C
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180064D00 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x18005398C (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x180066CB8 (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x180066D34 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18006F1AC (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?_UpdateUnderlines@CListViewHost@@AEAAXXZ @ 0x1800CACC4 (-_UpdateUnderlines@CListViewHost@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9d84f49b4867cf6337e69fe7a4c7c627___ @ 0x1804072D8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_9d84f49b4867cf6337e69fe7a4c7c627__.c)
 */

void __fastcall CListViewHost::_OnWinIniChange(CListViewHost *this, __int64 a2, const unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // eax
  unsigned int v8; // esi
  int v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 == 31 )
  {
LABEL_12:
    CListViewHost::_UpdateUnderlines(this);
    CListViewHost::_UpdateSelectionMode(this);
    goto LABEL_10;
  }
  if ( !a2 )
  {
    if ( !a3
      || StrCmpICW(a3, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IconUnderline")
      && StrCmpICW(a3, L"ShellState") )
    {
      goto LABEL_6;
    }
    goto LABEL_12;
  }
LABEL_10:
  if ( ((a2 - 42) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    v7 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9d84f49b4867cf6337e69fe7a4c7c627___(this);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE6C,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v7);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4AE,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)v8,
        v9);
    }
  }
LABEL_6:
  v6 = *((_DWORD *)this + 246);
  if ( (v6 & 0x20) != 0 && (a2 == 13 || a2 == 24) && (v6 & 4) != 0 )
  {
    LOWORD(v9) = 0;
    v10 = 0LL;
    BatchPositionChangesHelper::SetListViewHost(
      (BatchPositionChangesHelper *)&v9,
      (CListViewHost *)((char *)this + 136),
      0);
    CListViewHost::UpdateIconSpacing(this);
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v9);
  }
}
