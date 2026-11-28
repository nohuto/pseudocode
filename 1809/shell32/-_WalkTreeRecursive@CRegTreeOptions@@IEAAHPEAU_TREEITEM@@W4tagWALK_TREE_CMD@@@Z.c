/*
 * XREFs of ?_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x1803706D8
 * Callers:
 *     ?WalkTree@CRegTreeOptions@@UEAAJW4tagWALK_TREE_CMD@@@Z @ 0x18036F1E0 (-WalkTree@CRegTreeOptions@@UEAAJW4tagWALK_TREE_CMD@@@Z.c)
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x1803706D8 (-_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?ToggleItem@CRegTreeOptions@@UEAAJPEAU_TREEITEM@@@Z @ 0x18036ED20 (-ToggleItem@CRegTreeOptions@@UEAAJPEAU_TREEITEM@@@Z.c)
 *     ?_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z @ 0x18036F334 (-_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z.c)
 *     ?_SaveCheckStatus@CRegTreeOptions@@IEAAJPEAXH@Z @ 0x1803705C8 (-_SaveCheckStatus@CRegTreeOptions@@IEAAJPEAXH@Z.c)
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x1803706D8 (-_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z.c)
 */

__int64 __fastcall CRegTreeOptions::_WalkTreeRecursive(HWND *a1, struct _TREEITEM *a2, unsigned int a3)
{
  LRESULT v6; // rax
  int v7; // ebx
  LPARAM v8; // r14
  HWND v9; // rcx
  void *v10; // rdx
  int v11; // r14d
  void *v12; // rdi
  _DWORD *v13; // rsi
  int v14; // r8d
  int v16; // [rsp+20h] [rbp-50h] BYREF
  LPARAM lParam[4]; // [rsp+28h] [rbp-48h] BYREF
  int v18; // [rsp+4Ch] [rbp-24h]
  void *lpMem; // [rsp+58h] [rbp-18h]

  v6 = SendMessageW(a1[4], 0x110Au, 4uLL, (LPARAM)a2);
  v7 = 0;
  while ( 1 )
  {
    v8 = v6;
    if ( !v6 )
      break;
    CRegTreeOptions::_WalkTreeRecursive(a1, v6, a3);
    v6 = SendMessageW(a1[4], 0x110Au, 1uLL, v8);
  }
  memset_0(lParam, 0, 0x38uLL);
  v9 = a1[4];
  LODWORD(lParam[0]) = 54;
  lParam[1] = (LPARAM)a2;
  SendMessageW(v9, 0x113Eu, 0LL, (LPARAM)lParam);
  if ( !a3 )
  {
    v13 = lpMem;
    if ( !*((_DWORD *)lpMem + 3) )
      return 1LL;
    if ( (v18 & 0xFFFFFFFD) != 0 )
    {
      if ( v18 != 1 )
      {
LABEL_23:
        v13[3] = 0;
        return 1LL;
      }
      v14 = 0;
    }
    else
    {
      v14 = 1;
    }
    CRegTreeOptions::_SaveCheckStatus((CRegTreeOptions *)a1, *(void **)lpMem, v14);
    goto LABEL_23;
  }
  if ( a3 != 1 )
  {
    if ( a3 - 2 > 1 )
      return 1LL;
    v10 = *(void **)lpMem;
    if ( v18 )
    {
      if ( v18 == 1 )
      {
LABEL_11:
        v11 = 0;
        goto LABEL_13;
      }
      if ( v18 != 2 )
      {
        if ( v18 != 3 )
          return 1LL;
        goto LABEL_11;
      }
    }
    v11 = 1;
LABEL_13:
    v16 = 0;
    LOBYTE(v7) = a3 == 2;
    CRegTreeOptions::_GetCheckStatus((CRegTreeOptions *)a1, v10, &v16, v7);
    if ( v11 != v16 )
      CRegTreeOptions::ToggleItem(a1, a2);
    return 1LL;
  }
  v12 = lpMem;
  if ( lpMem )
  {
    SHRegCloseUSKey(*(HUSKEY *)lpMem);
    CZeroInitNew::operator delete(v12);
  }
  return 1LL;
}
