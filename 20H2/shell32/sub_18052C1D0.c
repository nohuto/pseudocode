/*
 * XREFs of sub_18052C1D0 @ 0x18052C1D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     SHBrowseForFolderW @ 0x18028BC30 (SHBrowseForFolderW.c)
 *     sub_18052D5F0 @ 0x18052D5F0 (sub_18052D5F0.c)
 *     sub_18052DA2C @ 0x18052DA2C (sub_18052DA2C.c)
 *     sub_18052F34C @ 0x18052F34C (sub_18052F34C.c)
 *     sub_1805660F0 @ 0x1805660F0 (sub_1805660F0.c)
 */

__int64 __fastcall sub_18052C1D0(__int64 a1, int a2, const WCHAR *a3, int a4, __int64 a5, IUnknown **a6)
{
  HWND v8; // rbx
  int v11; // ebx
  LPITEMIDLIST v12; // rax
  LPITEMIDLIST v13; // rbp
  struct _browseinfoW bi; // [rsp+30h] [rbp-88h] BYREF

  v8 = (HWND)a2;
  if ( !a6 )
    return 2147942487LL;
  *a6 = 0LL;
  if ( *(_DWORD *)(a1 + 16) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    memset(&bi, 0, sizeof(bi));
    bi.lpszTitle = a3;
    if ( (_DWORD)v8 )
      bi.hwndOwner = v8;
    else
      bi.hwndOwner = (HWND)sub_18052D5F0(a1);
    bi.ulFlags = a4 | 0x440;
    sub_1805660F0(a5, &bi.pidlRoot);
    v12 = SHBrowseForFolderW(&bi);
    v13 = v12;
    if ( v12 )
    {
      v11 = sub_18052DA2C(0LL, v12, 0LL, &stru_180610580, a6);
      if ( v11 >= 0 )
      {
        IUnknown_SetSite(*a6, *(IUnknown **)(a1 + 72));
        if ( *(_DWORD *)(a1 + 16) )
          v11 = sub_18052F34C(a6);
      }
      CoTaskMemFree(v13);
    }
    else
    {
      v11 = 1;
    }
    CoTaskMemFree((LPVOID)bi.pidlRoot);
  }
  return (unsigned int)v11;
}
