/*
 * XREFs of ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1803CEB44
 * Callers:
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x1803CE980 (-Execute@COpenDefaultLocationCommand@@UEAAJXZ.c)
 * Callees:
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@@XZ @ 0x18001F5DC (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@@XZ.c)
 *     SHCreateItemFromParsingName @ 0x180049CB0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

HRESULT __fastcall COpenDefaultLocationCommand::_GetNavTarget(
        COpenDefaultLocationCommand *this,
        struct IShellItem **a2)
{
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  int v11; // eax
  int v12; // eax
  int v13; // eax
  WCHAR *v15; // rcx
  WCHAR pszPath[48]; // [rsp+20h] [rbp-128h] BYREF
  _OWORD v17[10]; // [rsp+80h] [rbp-C8h] BYREF
  int v18; // [rsp+120h] [rbp-28h]

  wcscpy(pszPath, L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}");
  v3 = *(_OWORD *)L"FE0-3AEA-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v17[0] = *(_OWORD *)L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v4 = *(_OWORD *)L"-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v17[1] = v3;
  v5 = *(_OWORD *)L"D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v17[2] = v4;
  v6 = *(_OWORD *)L"B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v17[3] = v5;
  v7 = *(_OWORD *)L"\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v17[4] = v6;
  v8 = *(_OWORD *)L"E290-123F-4565-9164-39C4925E467B}";
  v17[5] = v7;
  v9 = *(_OWORD *)L"164-39C4925E467B}";
  v17[6] = v8;
  v17[7] = *(_OWORD *)L"F-4565-9164-39C4925E467B}";
  v10 = *(_OWORD *)L"925E467B}";
  v11 = *(_DWORD *)L"}";
  v17[8] = v9;
  v17[9] = v10;
  v18 = v11;
  v12 = GetFileExplorerDefaultNavigationTarget() - 1;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      if ( v13 != 1 )
        return -2147467259;
      v15 = (WCHAR *)v17;
    }
    else
    {
      v15 = (WCHAR *)L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}";
    }
  }
  else
  {
    v15 = pszPath;
  }
  return SHCreateItemFromParsingName(v15, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
}
