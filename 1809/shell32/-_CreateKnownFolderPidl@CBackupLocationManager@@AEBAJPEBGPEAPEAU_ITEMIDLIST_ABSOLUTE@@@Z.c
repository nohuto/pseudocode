/*
 * XREFs of ?_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18044FFD4
 * Callers:
 *     ?_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180450444 (-_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180450758 (-_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180042810 (SHParseDisplayName.c)
 *     PathComparePaths @ 0x18004D8B0 (PathComparePaths.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     BindCtx_SetMode_4 @ 0x18044C37C (BindCtx_SetMode_4.c)
 */

HRESULT __fastcall CBackupLocationManager::_CreateKnownFolderPidl(
        PCWSTR *this,
        const unsigned __int16 *a2,
        LPITEMIDLIST *a3)
{
  HRESULT result; // eax
  HRESULT v7; // ebx
  __int64 v8; // rdx
  WCHAR *v9; // rcx
  WCHAR v10; // ax
  WCHAR *v11; // rax
  const WCHAR *FileNameW; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  PWSTR ppszPath; // [rsp+30h] [rbp-258h] BYREF
  IBindCtx *pbc; // [rsp+38h] [rbp-250h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-248h] BYREF

  *a3 = 0LL;
  ppszPath = 0LL;
  result = SHGetKnownFolderPath(&FOLDERID_UserPinned, 0x8000u, 0LL, &ppszPath);
  if ( result >= 0 )
  {
    if ( (PathComparePaths(ppszPath, a2) & 8) != 0 )
    {
      v8 = 260LL;
      v9 = pszPath;
      do
      {
        if ( v8 == -2147483386 )
          break;
        v10 = *(WCHAR *)((char *)v9 + (char *)L"::{1f3427c8-5c10-4210-aa03-2ee45287d668}\\" - (char *)pszPath);
        if ( !v10 )
          break;
        *v9++ = v10;
        --v8;
      }
      while ( v8 );
      v11 = v9 - 1;
      v7 = -2147024774;
      if ( v8 )
      {
        v11 = v9;
        v7 = 0;
      }
      *v11 = 0;
      if ( v8 )
      {
        v7 = PathCchAppend(pszPath, 0x104uLL, *this);
        if ( v7 >= 0 )
        {
          FileNameW = PathFindFileNameW(a2);
          if ( FileNameW )
          {
            v7 = PathCchAppend(pszPath, 0x104uLL, FileNameW);
            if ( v7 >= 0 && (int)BindCtx_SetMode_4(v14, v13, &pbc) >= 0 )
            {
              v7 = SHParseDisplayName(pszPath, pbc, a3, 0, 0LL);
              ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
            }
          }
          else
          {
            v7 = -2147467259;
          }
        }
      }
    }
    else
    {
      v7 = -2147467259;
    }
    CoTaskMemFree(ppszPath);
    return v7;
  }
  return result;
}
