/*
 * XREFs of sub_180478C94 @ 0x180478C94
 * Callers:
 *     sub_180479414 @ 0x180479414 (sub_180479414.c)
 *     sub_180479860 @ 0x180479860 (sub_180479860.c)
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804722C4 @ 0x1804722C4 (sub_1804722C4.c)
 */

__int64 __fastcall sub_180478C94(PCWSTR *a1, const WCHAR *a2, LPITEMIDLIST *a3)
{
  HRESULT v6; // ebx
  __int64 v7; // rdx
  WCHAR *v8; // rcx
  WCHAR v9; // ax
  WCHAR *v10; // rax
  const WCHAR *FileNameW; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  PWSTR ppszPath; // [rsp+30h] [rbp-D0h] BYREF
  IBindCtx *pbc; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a3 = 0LL;
  ppszPath = 0LL;
  v6 = SHGetKnownFolderPath_0(&stru_1806106B0, 0x8000u, 0LL, &ppszPath);
  if ( v6 >= 0 )
  {
    if ( (SHELL32_850(ppszPath, a2) & 8) == 0 )
      goto LABEL_12;
    v7 = 260LL;
    v8 = pszPath;
    do
    {
      if ( v7 == -2147483386 )
        break;
      v9 = *(WCHAR *)((char *)v8 + (char *)L"::{1f3427c8-5c10-4210-aa03-2ee45287d668}\\" - (char *)pszPath);
      if ( !v9 )
        break;
      *v8++ = v9;
      --v7;
    }
    while ( v7 );
    v10 = v8 - 1;
    if ( v7 )
      v10 = v8;
    *v10 = 0;
    v6 = v7 == 0 ? 0x8007007A : 0;
    if ( !v7 )
      goto LABEL_16;
    v6 = PathCchAppend(pszPath, 0x104uLL, *a1);
    if ( v6 < 0 )
      goto LABEL_16;
    FileNameW = PathFindFileNameW(a2);
    if ( FileNameW )
    {
      v6 = PathCchAppend(pszPath, 0x104uLL, FileNameW);
      if ( v6 >= 0 && (int)sub_1804722C4(v13, v12, &pbc) >= 0 )
      {
        v6 = SHParseDisplayName(pszPath, pbc, a3, 0, 0LL);
        ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
      }
    }
    else
    {
LABEL_12:
      v6 = -2147467259;
    }
LABEL_16:
    CoTaskMemFree(ppszPath);
  }
  return (unsigned int)v6;
}
