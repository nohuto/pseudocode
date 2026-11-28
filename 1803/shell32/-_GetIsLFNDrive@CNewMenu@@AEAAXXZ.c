/*
 * XREFs of ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x18042E5E4
 * Callers:
 *     ?_IsLFNDrive@CNewMenu@@AEAAHXZ @ 0x18042F9E4 (-_IsLFNDrive@CNewMenu@@AEAAHXZ.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1800CC550 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     SHGetTargetFolderIDList @ 0x180471D58 (SHGetTargetFolderIDList.c)
 */

void __fastcall CNewMenu::_GetIsLFNDrive(CNewMenu *this)
{
  const ITEMIDLIST *v2; // rcx
  ITEMIDLIST *pidl; // [rsp+20h] [rbp-238h]
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = (const ITEMIDLIST *)*((_QWORD *)this + 8);
  pszPath[0] = 0;
  if ( (int)SHGetTargetFolderIDList(v2) >= 0 )
  {
    SHGetPathFromIDListEx(pidl, pszPath, 0x104u, 0);
    CoTaskMemFree(pidl);
  }
  *((_DWORD *)this + 29) = 1;
}
