/*
 * XREFs of ?_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E237C
 * Callers:
 *     ?_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E27F8 (-_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E32D4 (-_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180027848 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     SHParseDisplayName @ 0x18003A4C0 (SHParseDisplayName.c)
 *     PathComparePaths @ 0x180091520 (PathComparePaths.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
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
  LPBC ppbc; // [rsp+30h] [rbp-268h] BYREF
  PWSTR ppszPath; // [rsp+38h] [rbp-260h] BYREF
  _QWORD v15[2]; // [rsp+40h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-248h] BYREF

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
            if ( v7 >= 0 )
            {
              ppbc = 0LL;
              if ( CreateBindCtx(0, &ppbc) >= 0 )
              {
                v15[0] = 16LL;
                v15[1] = 4096LL;
                if ( ((int (__fastcall *)(LPBC, _QWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v15) >= 0 )
                {
                  v7 = SHParseDisplayName(pszPath, ppbc, a3, 0, 0LL);
                  ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
                }
                else
                {
                  SafeRelease<IBindCtx>((CThreadBindCtx **)&ppbc);
                }
              }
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
