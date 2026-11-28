/*
 * XREFs of sub_1804BCA70 @ 0x1804BCA70
 * Callers:
 *     sub_1804BD0F8 @ 0x1804BD0F8 (sub_1804BD0F8.c)
 * Callees:
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     sub_1804BAE20 @ 0x1804BAE20 (sub_1804BAE20.c)
 *     sub_1804BC830 @ 0x1804BC830 (sub_1804BC830.c)
 */

LRESULT __fastcall sub_1804BCA70(HWND hWnd, __int64 a2, UINT a3, HWND a4, HGLOBAL hMem)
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

  v5 = dword_1806DBD48;
  v7 = qword_1806DBD38;
  lParam = (LPARAM)hMem;
  if ( (dword_1806DBD48 & 0x100) != 0 && hMem )
  {
    v11 = GlobalSize(hMem);
    v12 = GlobalAlloc(0x2002u, v11);
    v13 = v12;
    if ( v12 )
    {
      v14 = GlobalLock(v12);
      v15 = GlobalLock(hMem);
      memmove(v14, v15, v11);
      GlobalUnlock(hMem);
      GlobalUnlock(v13);
      GlobalFree(hMem);
      lParam = (LPARAM)v13;
    }
    v5 = dword_1806DBD48;
  }
  if ( !v7 )
  {
    if ( (v5 & 0x200) != 0 || (dword_1806DBD48 = sub_1804BAE20(a4), (dword_1806DBD48 & 0x200) != 0) )
    {
      v16 = GlobalAddAtomW(L"Progman");
      v17 = GlobalAddAtomW(L"Progman");
      SendMessageW(hWnd, 0x3E0u, (WPARAM)a4, v16 | ((unsigned __int64)v17 << 16));
      GlobalDeleteAtom(v16);
      GlobalDeleteAtom(v17);
      v7 = qword_1806DBD38;
    }
  }
  return sub_1804BC830(hWnd, v7, a3, (WPARAM)a4, lParam, 0);
}
