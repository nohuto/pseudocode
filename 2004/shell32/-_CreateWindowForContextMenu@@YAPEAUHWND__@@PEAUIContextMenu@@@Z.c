/*
 * XREFs of ?_CreateWindowForContextMenu@@YAPEAUHWND__@@PEAUIContextMenu@@@Z @ 0x1803C6AC0
 * Callers:
 *     ?SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z @ 0x1803C5E60 (-SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z.c)
 *     ?ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z @ 0x1803C60CC (-ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z.c)
 * Callees:
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18003B3A8 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     SHFusionCreateWindowEx @ 0x1800CAB90 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

HWND __fastcall _CreateWindowForContextMenu(struct IContextMenu *a1)
{
  unsigned __int16 *v2; // rcx
  int v3; // eax
  WNDCLASSW WndClass; // [rsp+60h] [rbp-68h] BYREF

  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.cbWndExtra = 8;
  WndClass.lpfnWndProc = (WNDPROC)_TrackContextMenuWndProc;
  WndClass.hInstance = g_hinst;
  WndClass.lpszClassName = L"TrackContextMenuClass";
  RegisterClassW(&WndClass);
  v3 = IsBiDiLocalizedSystemEx(v2);
  return SHFusionCreateWindowEx(
           v3 != 0 ? 0x400000 : 0,
           L"TrackContextMenuClass",
           &pszStart,
           0x80000000,
           0,
           0,
           0,
           0,
           0LL,
           0LL,
           0LL,
           a1);
}
