/*
 * XREFs of ?IsUNCItem@@YAHPEAUIShellItem@@@Z @ 0x1804FC6F4
 * Callers:
 *     ShouldAllowLibraryEditing @ 0x180003060 (ShouldAllowLibraryEditing.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x180278C14 (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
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
