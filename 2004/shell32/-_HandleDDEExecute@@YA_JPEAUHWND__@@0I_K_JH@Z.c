/*
 * XREFs of ?_HandleDDEExecute@@YA_JPEAUHWND__@@0I_K_JH@Z @ 0x1804BC090
 * Callers:
 *     DDEHandleMsgs @ 0x1804BC718 (DDEHandleMsgs.c)
 * Callees:
 *     memmove_0 @ 0x18012BF33 (memmove_0.c)
 *     ?GetDDEAppFlagsFromWindow@@YAKPEAUHWND__@@@Z @ 0x1804BA440 (-GetDDEAppFlagsFromWindow@@YAKPEAUHWND__@@@Z.c)
 *     ?_ForwardDDEMsgs@@YA_JPEAUHWND__@@0I_K_JH@Z @ 0x1804BBE50 (-_ForwardDDEMsgs@@YA_JPEAUHWND__@@0I_K_JH@Z.c)
 */

LRESULT __fastcall _HandleDDEExecute(HWND hWnd, HWND a2, UINT a3, HWND a4, HGLOBAL hMem)
{
  __int16 v5; // ax
  HWND v7; // rdi
  LPARAM lParam; // rsi
  SIZE_T v11; // r15
  HGLOBAL v12; // rax
  void *v13; // r14
  void *v14; // rbx
  const void *v15; // rax
  __int64 v16; // rdi
  ATOM v17; // bx

  v5 = g_dwAppFlags;
  v7 = g_hwndDDEML;
  lParam = (LPARAM)hMem;
  if ( (g_dwAppFlags & 0x100) != 0 && hMem )
  {
    v11 = GlobalSize(hMem);
    v12 = GlobalAlloc(0x2002u, v11);
    v13 = v12;
    if ( v12 )
    {
      v14 = GlobalLock(v12);
      v15 = GlobalLock(hMem);
      memmove_0(v14, v15, v11);
      GlobalUnlock(hMem);
      GlobalUnlock(v13);
      GlobalFree(hMem);
      lParam = (LPARAM)v13;
    }
    v5 = g_dwAppFlags;
  }
  if ( !v7 )
  {
    if ( (v5 & 0x200) != 0 || (g_dwAppFlags = GetDDEAppFlagsFromWindow(a4), (g_dwAppFlags & 0x200) != 0) )
    {
      v16 = GlobalAddAtomW(L"Progman");
      v17 = GlobalAddAtomW(L"Progman");
      SendMessageW(hWnd, 0x3E0u, (WPARAM)a4, v16 | ((unsigned __int64)v17 << 16));
      GlobalDeleteAtom(v16);
      GlobalDeleteAtom(v17);
      v7 = g_hwndDDEML;
    }
  }
  return _ForwardDDEMsgs(hWnd, v7, a3, (WPARAM)a4, lParam, 0);
}
