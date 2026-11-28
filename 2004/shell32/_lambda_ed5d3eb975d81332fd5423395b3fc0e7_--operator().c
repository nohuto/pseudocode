/*
 * XREFs of _lambda_ed5d3eb975d81332fd5423395b3fc0e7_::operator() @ 0x18011DB24
 * Callers:
 *     ?AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z @ 0x1801E3D14 (-AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z.c)
 * Callees:
 *     ?LoadAndSetFileExplorerAppMode@@YA?AW4PreferredAppMode@@_N@Z @ 0x18008A69C (-LoadAndSetFileExplorerAppMode@@YA-AW4PreferredAppMode@@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_N@Z @ 0x1800D70B0 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_N@Z.c)
 */

__int64 __fastcall lambda_ed5d3eb975d81332fd5423395b3fc0e7_::operator()(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // edi
  __int64 result; // rax
  int v8; // eax
  int v9; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = SetDarkModeForWindows::AllowDarkModeForWindow(
         **(SetDarkModeForWindows ***)a1,
         *(HWND *)(*(_QWORD *)(a1 + 8) + 632LL),
         *(_BYTE *)(*(_QWORD *)(a1 + 8) + 1472LL) == 0);
  v6 = v2;
  if ( v2 >= 0 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 1472LL) )
      v8 = SetPreferredAppMode(0LL);
    else
      v8 = LoadAndSetFileExplorerAppMode(v4, v3, v5);
    v9 = v8;
    result = 0LL;
    ***(_DWORD ***)(a1 + 16) = v9;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D4,
      (__int64)"shell\\shell32\\defview.cpp",
      (const char *)(unsigned int)v2);
    return v6;
  }
  return result;
}
