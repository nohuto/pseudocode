/*
 * XREFs of ?CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180433A54
 * Callers:
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x180436650 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 * Callees:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800AF4C0 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     DragQueryFileAorW @ 0x1801B5ED0 (DragQueryFileAorW.c)
 *     ?_MapName@@YAXPEAXPEAGH@Z @ 0x180435E4C (-_MapName@@YAXPEAXPEAGH@Z.c)
 */

__int64 __fastcall CreateMoveCopyList(HDROP hMem, HDSA hdsa, struct _ITEMIDLIST_ABSOLUTE ***a3)
{
  unsigned int FileAorW; // edi
  struct _ITEMIDLIST_ABSOLUTE **v7; // rax
  int v8; // ebx
  __int64 v9; // r15
  int v10; // r8d
  __int64 v11; // r8
  struct _ITEMIDLIST_ABSOLUTE *v13; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int16 v14[264]; // [rsp+40h] [rbp-248h] BYREF

  *a3 = 0LL;
  FileAorW = 0;
  if ( hMem )
  {
    FileAorW = DragQueryFileAorW(hMem, -1, 0LL, 0, 0, 0);
    v7 = (struct _ITEMIDLIST_ABSOLUTE **)LocalAlloc(0x40u, 8LL * (int)FileAorW);
    *a3 = v7;
    if ( v7 )
    {
      v8 = FileAorW - 1;
      if ( (int)(FileAorW - 1) >= 0 )
      {
        v9 = v8;
        do
        {
          DragQueryFileAorW(hMem, v8, (char *)v14, 0x104u, 0, 0);
          _MapName(hdsa, v14, v10);
          SHSimpleIDListFromFindDataAndFlags(v14, 0LL, v11, (LPITEMIDLIST *)&v13);
          --v8;
          (*a3)[v9--] = v13;
        }
        while ( v8 >= 0 );
      }
    }
  }
  return FileAorW;
}
