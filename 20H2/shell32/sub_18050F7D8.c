/*
 * XREFs of sub_18050F7D8 @ 0x18050F7D8
 * Callers:
 *     sub_18050F720 @ 0x18050F720 (sub_18050F720.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1804281A0 @ 0x1804281A0 (sub_1804281A0.c)
 */

char __fastcall sub_18050F7D8(__int64 a1, IUnknown *a2, HWND a3)
{
  IUnknown *punk; // [rsp+30h] [rbp+8h] BYREF
  HWND phwnd; // [rsp+40h] [rbp+18h] BYREF

  phwnd = a3;
  punk = 0LL;
  if ( IUnknown_QueryService(a2, &SID_STopLevelBrowser, &stru_1805FEE50, (void **)&punk) >= 0
    && IUnknown_GetWindow(punk, &phwnd) >= 0
    && (unsigned int)sub_1804281A0(phwnd, L"ShellTabWindowClass") )
  {
    PostMessageW(phwnd, 0x40Au, 0LL, 0LL);
    PostMessageW(phwnd, 0x111u, 0xA220uLL, 0LL);
  }
  sub_1800E2310((__int64 *)&punk);
  return 1;
}
