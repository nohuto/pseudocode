/*
 * XREFs of sub_1804845A0 @ 0x1804845A0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804845A0(__int64 a1, _DWORD *a2, char a3)
{
  int v6; // ebx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-248h] BYREF
  void *ppv; // [rsp+38h] [rbp-240h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-238h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-228h] BYREF

  memset(a2, 0, 0x50uLL);
  v6 = SHGetIDListFromObject((IUnknown *)(a1 - 8), &ppidl);
  if ( v6 >= 0 )
  {
    v6 = SHBindToFolderIDListParentEx(0LL, ppidl, 0LL, &stru_1805F47A8, &ppv, &ppidlLast);
    if ( v6 >= 0 )
    {
      v6 = SHELL32_757((__int64)ppv, (__int64)ppidlLast, 32769LL, psz, 0x104u);
      if ( v6 >= 0 )
      {
        a2[12] = 0;
        if ( (a3 & 1) == 0 )
          v6 = SHStrDupW(psz, (LPWSTR *)a2);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v6;
}
