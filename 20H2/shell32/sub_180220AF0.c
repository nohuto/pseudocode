/*
 * XREFs of sub_180220AF0 @ 0x180220AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180220BB0 @ 0x180220BB0 (sub_180220BB0.c)
 *     sub_180220DBC @ 0x180220DBC (sub_180220DBC.c)
 */

__int64 __fastcall sub_180220AF0(HWND hDlg, int a2, __int16 a3, __int64 a4)
{
  int v5; // edx
  int v6; // edx
  HWND DlgItem; // rax
  int v9; // ebx
  HWND v10; // rax

  v5 = a2 - 78;
  if ( v5 )
  {
    v6 = v5 - 194;
    if ( !v6 )
      return (int)sub_180220BB0(hDlg);
    if ( v6 == 1 )
    {
      if ( a3 == 1 )
      {
        sub_180220DBC(hDlg);
      }
      else if ( a3 == 2 )
      {
        EndDialog(hDlg, 0LL);
      }
    }
  }
  else if ( *(_DWORD *)(a4 + 16) == -101 )
  {
    DlgItem = GetDlgItem(hDlg, 101);
    v9 = SendMessageW(DlgItem, 0x1032u, 0LL, 0LL);
    v10 = GetDlgItem(hDlg, 1);
    EnableWindow(v10, v9);
  }
  return 0LL;
}
