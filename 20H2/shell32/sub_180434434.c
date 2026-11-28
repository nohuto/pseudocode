/*
 * XREFs of sub_180434434 @ 0x180434434
 * Callers:
 *     sub_180437030 @ 0x180437030 (sub_180437030.c)
 * Callees:
 *     sub_1800BABF0 @ 0x1800BABF0 (sub_1800BABF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     DragQueryFileAorW @ 0x1801B6E30 (DragQueryFileAorW.c)
 *     sub_18043682C @ 0x18043682C (sub_18043682C.c)
 */

__int64 __fastcall sub_180434434(HGLOBAL hMem, __int64 a2, _QWORD *a3)
{
  __int64 FileAorW; // rdi
  HLOCAL v7; // rax
  int v8; // ebx
  __int64 v9; // r15
  __int64 v10; // r8
  LPITEMIDLIST v12; // [rsp+30h] [rbp-258h] BYREF
  WCHAR pszName[264]; // [rsp+40h] [rbp-248h] BYREF

  *a3 = 0LL;
  LODWORD(FileAorW) = 0;
  if ( hMem )
  {
    FileAorW = (int)DragQueryFileAorW(hMem, -1, 0LL, 0, 0, 0);
    v7 = LocalAlloc(0x40u, 8 * FileAorW);
    *a3 = v7;
    if ( v7 )
    {
      v8 = FileAorW - 1;
      if ( (int)FileAorW - 1 >= 0 )
      {
        v9 = 8LL * v8;
        do
        {
          DragQueryFileAorW(hMem, v8, pszName, 0x104u, 0, 0);
          sub_18043682C(a2, pszName);
          sub_1800BABF0(pszName, 0LL, v10, &v12);
          --v8;
          *(_QWORD *)(v9 + *a3) = v12;
          v9 -= 8LL;
        }
        while ( v8 >= 0 );
      }
    }
  }
  return (unsigned int)FileAorW;
}
