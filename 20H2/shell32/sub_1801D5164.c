/*
 * XREFs of sub_1801D5164 @ 0x1801D5164
 * Callers:
 *     sub_1801D9660 @ 0x1801D9660 (sub_1801D9660.c)
 * Callees:
 *     sub_1801D7288 @ 0x1801D7288 (sub_1801D7288.c)
 */

__int64 __fastcall sub_1801D5164(__int64 a1, HWND a2, int a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  HWND Parent; // rax
  HWND DlgItem; // rax

  if ( a3 == 78 )
  {
    if ( *(_DWORD *)(a5 + 16) != -208 )
    {
      result = 0LL;
      if ( *(_DWORD *)(a5 + 16) != -200 )
        return result;
      Parent = GetParent(a2);
      DlgItem = GetDlgItem(Parent, 2);
      EnableWindow(DlgItem, 0);
      PostMessageW(*(HWND *)a5, 0x470u, 0LL, 4LL);
    }
  }
  else
  {
    result = 0LL;
    if ( a3 != 272 )
      return result;
    sub_1801D7288(a1, a2, 0LL);
  }
  return 1LL;
}
