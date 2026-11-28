/*
 * XREFs of ?IsUNCItem@@YAHPEAUIShellItem@@@Z @ 0x1804D529C
 * Callers:
 *     ShouldAllowLibraryEditing @ 0x18001F1C4 (ShouldAllowLibraryEditing.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x180251C94 (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 */

__int64 __fastcall IsUNCItem(struct IShellItem *a1)
{
  unsigned int IsUNCW; // ebx
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  IsUNCW = 0;
  if ( (int)GetIdentityItemName(a1, 0x80058000, (unsigned __int16 **)&pszPath) >= 0 )
  {
    IsUNCW = PathIsUNCW(pszPath);
    CoTaskMemFree((LPVOID)pszPath);
  }
  return IsUNCW;
}
