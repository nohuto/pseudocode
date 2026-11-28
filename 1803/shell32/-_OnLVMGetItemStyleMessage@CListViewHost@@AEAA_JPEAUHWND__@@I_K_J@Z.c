/*
 * XREFs of ?_OnLVMGetItemStyleMessage@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180080360
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180081840 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x180069330 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x180080DBC (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     DefSubclassProc @ 0x180081FD4 (DefSubclassProc.c)
 */

LRESULT __fastcall CListViewHost::_OnLVMGetItemStyleMessage(
        CListViewHost *this,
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        _DWORD *lParam)
{
  signed int v9; // ebx
  _DWORD *v10; // rax
  int v11; // ecx
  signed int v12; // edx
  signed int v13; // r8d
  int v14; // ecx
  LRESULT v15; // rbx

  if ( uMsg == 4140 )
  {
    v9 = wParam;
  }
  else
  {
    if ( uMsg != 4171 || (*lParam & 0x1020B) == 0 )
      goto LABEL_13;
    v9 = lParam[1];
  }
  if ( v9 != -1 )
  {
    v10 = (_DWORD *)*((_QWORD *)this + 20);
    v11 = v10 ? *v10 : 0;
    v12 = *((_DWORD *)this + 42);
    v13 = v11 + v12 - 1;
    v14 = v10 ? *v10 : 0;
    if ( (!v14 || v12 > v9 || v9 > v13) && CListViewHost::_GetItem(this, v9, (struct IItem **)this + 131) >= 0 )
      *((_DWORD *)this + 266) = v9;
  }
LABEL_13:
  v15 = DefSubclassProc(hWnd, uMsg, wParam, (LPARAM)lParam);
  if ( this != (CListViewHost *)-1048LL )
  {
    *((_DWORD *)this + 266) = -1;
    CListViewHost::s_ClearViewItemEntry((_QWORD *)this + 131, 0LL);
  }
  return v15;
}
