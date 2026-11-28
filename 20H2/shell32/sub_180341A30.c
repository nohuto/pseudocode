/*
 * XREFs of sub_180341A30 @ 0x180341A30
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_873 @ 0x18008BAC0 (SHELL32_873.c)
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180345E10 @ 0x180345E10 (sub_180345E10.c)
 *     sub_1804829C0 @ 0x1804829C0 (sub_1804829C0.c)
 */

__int64 __fastcall sub_180341A30(__int64 a1, int a2, unsigned int a3, _DWORD *a4)
{
  __int64 v4; // rsi
  int v7; // ebx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  IShellFolder *psfParent; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a4 = -1;
  v4 = a1 - 88;
  v7 = sub_180345E10((int)a1 - 88, a2, (unsigned int)&stru_1805F47A8, (unsigned int)&psfParent, (__int64)&pv);
  if ( v7 >= 0 )
  {
    if ( (a3 & 0x20) == 0 && (unsigned int)sub_1804829C0(v4, psfParent, pv) )
    {
      v7 = SHELL32_757((__int64)psfParent, (__int64)pv, 1LL, pszPath, 0x104u);
      if ( v7 < 0 )
        goto LABEL_9;
      if ( PathFileExistsW(pszPath) )
      {
LABEL_8:
        v7 = SHELL32_873(psfParent, (LPCITEMIDLIST)pv, a3, a4);
        goto LABEL_9;
      }
      v7 = -2147024894;
    }
    if ( v7 >= 0 )
      goto LABEL_8;
LABEL_9:
    CoTaskMemFree(pv);
    ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
  }
  return (unsigned int)v7;
}
