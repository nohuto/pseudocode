/*
 * XREFs of ?_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x18037585C
 * Callers:
 *     ?WalkTree@CRegTreeOptions@@UEAAJW4tagWALK_TREE_CMD@@@Z @ 0x180374390 (-WalkTree@CRegTreeOptions@@UEAAJW4tagWALK_TREE_CMD@@@Z.c)
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x18037585C (-_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ??$ToggleFriendlyDateOption@_N@FolderOptionsTelemetry@@SAX$$QEA_N@Z @ 0x1801BFFA8 (--$ToggleFriendlyDateOption@_N@FolderOptionsTelemetry@@SAX$$QEA_N@Z.c)
 *     ?ToggleItem@CRegTreeOptions@@UEAAJPEAU_TREEITEM@@@Z @ 0x180373E60 (-ToggleItem@CRegTreeOptions@@UEAAJPEAU_TREEITEM@@@Z.c)
 *     ?_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z @ 0x1803744E4 (-_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z.c)
 *     ?_SaveCheckStatus@CRegTreeOptions@@IEAAJPEAXH@Z @ 0x18037574C (-_SaveCheckStatus@CRegTreeOptions@@IEAAJPEAXH@Z.c)
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x18037585C (-_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z.c)
 */

__int64 __fastcall CRegTreeOptions::_WalkTreeRecursive(HWND *a1, struct _TREEITEM *a2, unsigned int a3)
{
  LRESULT v6; // rax
  int v7; // ebx
  LPARAM v8; // r14
  HWND v9; // rcx
  void *v10; // rdx
  int v11; // r14d
  _QWORD *v12; // rdi
  void *v13; // rcx
  void *v14; // rdi
  int v15; // r8d
  const wchar_t *v16; // rcx
  bool v18[4]; // [rsp+20h] [rbp-50h] BYREF
  int v19; // [rsp+24h] [rbp-4Ch] BYREF
  LPARAM lParam[4]; // [rsp+28h] [rbp-48h] BYREF
  int v21; // [rsp+4Ch] [rbp-24h]
  void *v22; // [rsp+58h] [rbp-18h]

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
    v14 = v22;
    if ( !*((_DWORD *)v22 + 3) )
      return 1LL;
    if ( (v21 & 0xFFFFFFFD) != 0 )
    {
      if ( v21 != 1 )
      {
LABEL_25:
        v16 = (const wchar_t *)*((_QWORD *)v14 + 2);
        *((_DWORD *)v14 + 3) = 0;
        if ( v16 && wcsstr(v16, L"FriendlyDates") )
        {
          v18[0] = (v21 & 0xFFFFFFFD) == 0;
          FolderOptionsTelemetry::ToggleFriendlyDateOption<bool>((__int64)v18);
        }
        return 1LL;
      }
      v15 = 0;
    }
    else
    {
      v15 = 1;
    }
    CRegTreeOptions::_SaveCheckStatus((CRegTreeOptions *)a1, *(void **)v22, v15);
    goto LABEL_25;
  }
  if ( a3 != 1 )
  {
    if ( a3 - 2 > 1 )
      return 1LL;
    v10 = *(void **)v22;
    if ( v21 )
    {
      if ( v21 == 1 )
      {
LABEL_11:
        v11 = 0;
        goto LABEL_13;
      }
      if ( v21 != 2 )
      {
        if ( v21 != 3 )
          return 1LL;
        goto LABEL_11;
      }
    }
    v11 = 1;
LABEL_13:
    v19 = 0;
    LOBYTE(v7) = a3 == 2;
    CRegTreeOptions::_GetCheckStatus((CRegTreeOptions *)a1, v10, &v19, v7);
    if ( v11 != v19 )
      CRegTreeOptions::ToggleItem(a1, a2);
    return 1LL;
  }
  v12 = v22;
  if ( v22 )
  {
    SHRegCloseUSKey(*(HUSKEY *)v22);
    v13 = (void *)v12[2];
    if ( v13 )
      CoTaskMemFree(v13);
    operator delete(v12);
  }
  return 1LL;
}
