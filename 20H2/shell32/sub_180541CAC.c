/*
 * XREFs of sub_180541CAC @ 0x180541CAC
 * Callers:
 *     sub_1805408AC @ 0x1805408AC (sub_1805408AC.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800F5B38 @ 0x1800F5B38 (sub_1800F5B38.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180540A3C @ 0x180540A3C (sub_180540A3C.c)
 */

__int64 __fastcall sub_180541CAC(IUnknown *punk, int *a2, unsigned int a3)
{
  unsigned int v5; // ebx
  ITEMIDLIST *v6; // rsi
  struct IUnknownVtbl *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // r15d
  HWND Parent; // rax
  BOOL v12; // r14d
  struct IUnknownVtbl *lpVtbl; // r8
  __int64 v14; // r8
  __int64 v15; // r9
  HWND phwnd; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv[2]; // [rsp+50h] [rbp-B0h] BYREF
  LPARAM v20[70]; // [rsp+60h] [rbp-A0h] BYREF

  v5 = 0;
  v6 = (ITEMIDLIST *)sub_180540A3C((__int64)punk, a3, 0LL);
  if ( v6 )
  {
    v7 = (struct IUnknownVtbl *)((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[12].Release)(punk);
    punk[45].lpVtbl = v7;
    SetWindowPos((HWND)v7, 0LL, *a2, a2[1], 0, 0, 0x15u);
    ppv[0] = 0LL;
    ppvOut = 0LL;
    IUnknown_GetSite(punk, &iid, ppv);
    IUnknown_QueryService((IUnknown *)ppv[0], &SID_STopLevelBrowser, &iid, &ppvOut);
    v10 = IUnknown_EnableModeless(ppvOut, 0LL, v8, v9);
    phwnd = 0LL;
    IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd);
    Parent = phwnd;
    v12 = 0;
    if ( phwnd )
    {
      while ( (GetWindowLongW(Parent, -16) & 0x40000000) != 0 )
      {
        Parent = GetParent(phwnd);
        phwnd = Parent;
        if ( !Parent )
          goto LABEL_7;
      }
      Parent = phwnd;
LABEL_7:
      if ( Parent )
        LOBYTE(v12) = !EnableWindow(Parent, 0);
    }
    lpVtbl = punk[45].lpVtbl;
    v20[2] = (LPARAM)punk[27].lpVtbl;
    v20[3] = (LPARAM)v6;
    if ( (unsigned int)sub_1800F5B38(hInstance, (LPCWSTR)0x2000, (HWND)lpVtbl, (DLGPROC)sub_180542640, (LPARAM)v20) == 1 )
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl[5].Release)(punk);
    if ( phwnd )
      EnableWindow(phwnd, v12);
    if ( v10 >= 0 )
      IUnknown_EnableModeless(ppvOut, 1LL, v14, v15);
    sub_180071A98((__int64 *)&ppvOut);
    sub_180071A98((__int64 *)ppv);
    CoTaskMemFree(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
